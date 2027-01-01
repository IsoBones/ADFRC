/*
    adfrc_tow_fnc_neckOff (server)
        [_tug, _caller]
    Takes the low loader's gooseneck off, in the order the real ones do it: air out of the suspension so the
    back comes down, front of the deck down onto the ground, neck lets go and stays on the tug. Once the
    tug has driven clear the ramps fold out over the front (adfrc_tow_fnc_serverMonitor), and vehicles
    drive on where the neck was. The ramps must not go out before that: the tug's wheels are over them.
    The deck hides its own neck, and a matching neck object rides on the tug (attached, no collision).
*/
params ["_tug", "_caller", ["_go", false]];
if (!isServer || {isNull _tug}) exitWith {};
private _say = { ["adfrc_tow_ui", _this, _caller] call CBA_fnc_targetEvent; };
private _trl = _tug getVariable ["adfrc_tow_trailer", objNull];
if (isNull _trl || {!_go && {_trl getVariable ["adfrc_tow_busy", false]}} || {_trl getVariable ["adfrc_tow_releasing", false]}) exitWith {};
private _class = ([_trl] call adfrc_tow_fnc_getTrailer) getOrDefault ["neck", ""];
if (_class == "") exitWith {};
if (((vectorDir _tug) vectorDotProduct (vectorDir _trl)) < 0.94) exitWith { ["Straighten up first"] call _say; };

if (!_go) exitWith {
    _trl setVariable ["adfrc_tow_busy", true, true];
    ["adfrc_tow_air", [_trl, 1, 2.5, "hitch"], _trl] call CBA_fnc_targetEvent;
    ["Disconnecting gooseneck", 5.5] call _say;
    [{
        params ["_tug", "_caller", "_trl"];
        if (isNull _trl) exitWith {};
        _trl setVariable ["adfrc_tow_busy", nil, true];
        if (isNull (_trl getVariable ["adfrc_tow_tug", objNull])) exitWith { ["adfrc_tow_deckRestore", [_trl], _trl] call CBA_fnc_targetEvent; };
        if (abs speed _tug > 3) exitWith {
            ["adfrc_tow_air", [_trl, 0, 3, "hitch"], _trl] call CBA_fnc_targetEvent;
            ["adfrc_tow_ui", ["Cancelled, truck moved"], _caller] call CBA_fnc_targetEvent;
        };
        [_tug, _caller, true] call adfrc_tow_fnc_neckOff;
        // didn't come off after all: air back up
        if !(_trl getVariable ["adfrc_tow_neckOff", false]) then { ["adfrc_tow_air", [_trl, 0, 3, "hitch"], _trl] call CBA_fnc_targetEvent; };
    }, [_tug, _caller, _trl], 3] call CBA_fnc_waitAndExecute;
};

private _hitches = [_tug] call adfrc_tow_fnc_getTug;
private _i = _hitches findIf { (_x select 0) == "fifthwheel" };
if (_i < 0) exitWith {};
private _h = (_hitches select _i) select 1;

// neck object in exactly the pose the trailer's own neck has now
private _neck = createVehicle [_class, [0, 0, 1000], [], 0, "CAN_COLLIDE"];
_neck allowDamage false;
private _k = _neck selectionPosition ["neck_coupler", "Memory"];
private _f = _tug vectorWorldToModel (vectorDir _trl);
private _u = _tug vectorWorldToModel (vectorUp _trl);
private _r = _f vectorCrossProduct _u;
_neck attachTo [_tug, _h vectorDiff (((_r vectorMultiply (_k select 0)) vectorAdd (_f vectorMultiply (_k select 1))) vectorAdd (_u vectorMultiply (_k select 2)))];
_neck setVectorDirAndUp [_f, _u];
_tug setVariable ["adfrc_tow_neck", _neck, true];
_trl setVariable ["adfrc_tow_neckOff", true, true];
_trl setVariable ["adfrc_tow_busy", true, true];
adfrc_tow_necks pushBack [_tug, _neck, _trl];

// end the tow
private _jip = _trl getVariable ["adfrc_tow_jip", ""];
if (_jip != "") then { [_jip] call CBA_fnc_removeGlobalEventJIP; };
_trl setVariable ["adfrc_tow_jip", nil];
_trl setVariable ["adfrc_tow_tug", nil, true];
_tug setVariable ["adfrc_tow_trailer", nil, true];
["adfrc_tow_unhitched", [_tug, _trl]] call CBA_fnc_globalEvent;
["uncouple", _trl] call adfrc_tow_fnc_sound;
["hydraulics", _trl, 2.5] call adfrc_tow_fnc_sound;
["adfrc_tow_deckDown", [_trl], _trl] call CBA_fnc_targetEvent;
[{ ["adfrc_tow_ui", ["Clear to pull forward"], _this] call CBA_fnc_targetEvent; }, _caller, 2.6] call CBA_fnc_waitAndExecute;
