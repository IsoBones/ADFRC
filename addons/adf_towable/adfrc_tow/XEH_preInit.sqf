// ADF Re-Cut towing preInit: caches, registry model maps, events.
// Settings (ADFRC_tow_*) are registered in ADF_Core\scripts\initSettings.sqf.

// coupling types; tug memory points are adfrc_hitch_<type>, trailer ones adfrc_coupler_<type>
adfrc_tow_types = ["towball", "pintle", "fifthwheel"];

// Fallbacks if the towing CBA settings are missing (ADF_Core built without them). Without this
// a nil hitch range silently stops every hitch. CBA registers settings in ADF_Core's preInit,
// which runs first, so these only kick in when a setting doesn't exist at all.
{
    _x params ["_var", "_default"];
    if (isNil _var) then {
        missionNamespace setVariable [_var, _default];
        diag_log format ["[ADFRC tow] WARNING: CBA setting %1 is missing (is ADF_Core up to date?), using default %2", _var, _default];
    };
} forEach [
    ["ADFRC_tow_jackknifePop", true],
    ["ADFRC_tow_damageWhileTowed", false],
    ["ADFRC_tow_maxSpeed", 0],
    ["ADFRC_tow_hitchRange", 1]
];

adfrc_tow_tugCache = createHashMap;
adfrc_tow_trlCache = createHashMap;
adfrc_tow_tugSrc = createHashMap;
adfrc_tow_trlSrc = createHashMap;

// registry entries that name a model (model = "...") instead of a class
adfrc_tow_modelMapTugs = createHashMap;
adfrc_tow_modelMapTrailers = createHashMap;
{
    _x params ["_role", "_map"];
    {
        if (isText (_x >> "model")) then { _map set [[getText (_x >> "model")] call adfrc_tow_fnc_normModel, _x]; };
    } forEach ("true" configClasses (configFile >> "adfrc_towing" >> _role));
} forEach [["tugs", adfrc_tow_modelMapTugs], ["trailers", adfrc_tow_modelMapTrailers]];

adfrc_tow_tows = [];
adfrc_tow_cargoResult = [];
adfrc_tow_deckResult = [];
adfrc_tow_neckResult = "";
adfrc_tow_neckDeck = objNull;
adfrc_tow_neckHelp = "";
adfrc_tow_tieResult = [];
adfrc_tow_necks = [];                      // server: [tug, neck, deck] for each gooseneck off its deck
adfrc_tow_nextScan = 0;
adfrc_tow_scanResult = [];
adfrc_tow_devTug = objNull;
adfrc_tow_devTrl = objNull;

// per-model calibration overrides; only the local dev PBO (adf_towable_dev) fills this
adfrc_tow_devOverrides = createHashMap;

["adfrc_tow_hitched", { _this call adfrc_tow_fnc_onHitched; }] call CBA_fnc_addEventHandler;
["adfrc_tow_unhitched", { _this call adfrc_tow_fnc_onUnhitched; }] call CBA_fnc_addEventHandler;

// settle on the legs, on the machine that owns the trailer
["adfrc_tow_park", { _this call adfrc_tow_fnc_park; }] call CBA_fnc_addEventHandler;

// sounds: name -> [where, runs as long as the action does, [[file, volume, pitch, delay, start, length], ...]]
// where: "coupler", "axle", "support", "" (middle), or a memory point. name_semi is used for fifth wheel trailers.
// start / length pick a part of the file (s). The files are free recordings, see sounds\CREDITS.txt
private _own = "adf_towable\adfrc_tow\sounds\";
adfrc_tow_sounds = createHashMapFromArray [
    ["couple", ["coupler", false, [[_own + "hook_on.ogg", 1.5, 1]]]],
    ["couple_semi", ["coupler", false, [[_own + "fifth_lock.ogg", 2, 1], [_own + "air_brake.ogg", 1.5, 1, 1.2]]]],
    ["uncouple", ["coupler", false, [[_own + "hook_off.ogg", 1.5, 1]]]],
    ["uncouple_semi", ["coupler", false, [[_own + "air_brake.ogg", 1.5, 1], [_own + "fifth_release.ogg", 2, 1, 0.5]]]],
    ["crank", ["support", true, [[_own + "ratchet.ogg", 1, 1]]]],
    ["crank_semi", ["support", true, [[_own + "ratchet.ogg", 1.2, 0.85]]]],
    ["crank_ram", ["support", true, [[_own + "hydraulic.ogg", 1.8, 0.85]]]],
    ["air_out", ["axle", false, [[_own + "air_dump.ogg", 2, 1]]]],
    ["air_in", ["axle", false, [[_own + "air_fill.ogg", 1.8, 1]]]],
    ["hydraulics", ["coupler", true, [[_own + "hydraulic.ogg", 1.8, 1]]]],
    ["deck_down", ["deck_front", false, [[_own + "deck_ground.ogg", 2, 1]]]],
    ["tie", ["", false, [[_own + "tie_down.ogg", 1.2, 1]]]],
    ["untie", ["", false, [[_own + "tie_release.ogg", 1.2, 1]]]]
];
["adfrc_tow_sound", { _this call adfrc_tow_fnc_soundPlay; }] call CBA_fnc_addEventHandler;

// the strip low on the screen: [text, seconds]. Seconds gives it a filling bar
["adfrc_tow_ui", { _this call adfrc_tow_fnc_ui; }] call CBA_fnc_addEventHandler;
// no collision for a trailer while a script is moving it, on every machine. Comes back by itself after _time seconds
["adfrc_tow_ghost", {
    params ["_trl", "_time"];
    if (isNull _trl) exitWith {};
    _trl setPhysicsCollisionFlag false;
    [{ if (!isNull _this) then { _this setPhysicsCollisionFlag true; }; }, _trl, _time] call CBA_fnc_waitAndExecute;
}] call CBA_fnc_addEventHandler;
["adfrc_tow_level", { _this call adfrc_tow_fnc_level; }] call CBA_fnc_addEventHandler;

// air suspension, on the machine that owns the trailer. _part: 0 = towing height, 1 = all the air out
["adfrc_tow_air", {
    params ["_trl", "_part", "_time", "_front"];
    if (isNull _trl) exitWith {};
    private _ride = ([_trl] call adfrc_tow_fnc_getTrailer) getOrDefault ["airRide", []];
    [_trl, _part * (_ride param [0, 0]), _time, _front] call adfrc_tow_fnc_airRide;
}] call CBA_fnc_addEventHandler;

// low loader deck, on the machine that owns it. Down: hide the neck and set the front on the ground. The ramps
// wait for the tug to get clear (adfrc_tow_fnc_serverMonitor)
["adfrc_tow_deckDown", {
    params ["_trl"];
    if (isNull _trl) exitWith {};
    _trl animateSource ["adfrc_neck", 1, true];
    // how far the front edge is off the ground, scaled out to the coupler (the wheels are the pivot)
    private _d = [_trl] call adfrc_tow_fnc_getTrailer;
    private _kM = _d get "kingpin";
    private _ay = (_d get "axle") select 1;
    private _fM = _trl selectionPosition ["deck_front", "Memory"];
    private _front = _trl modelToWorldWorld _fM;
    private _gap = (((_front select 2) - ([_front, _trl] call adfrc_tow_fnc_ground) - 0.02) max 0) min 0.7;   // gravity does the last 2 cm
    private _drop = _gap * ((_kM select 1) - _ay) / ((_fM select 1) - _ay);
    [_trl, { _this select 1 }, 2.5, {
        params ["_trl"];
        ["adfrc_tow_air", [_trl, 1, 0, "deck"]] call CBA_fnc_localEvent;
        ["deck_down", _trl] call adfrc_tow_fnc_sound;
        _trl setVariable ["adfrc_tow_busy", nil, true];
    }, [_trl, (_trl modelToWorldWorld _kM) vectorDiff [0, 0, _drop]]] call adfrc_tow_fnc_deckMove;
}] call CBA_fnc_addEventHandler;

// up: ramps in if they're out, then lift the front to the fifth wheel and hold it there until the joint has it.
// Runs on the tug's owner once the deck is local there too
["adfrc_tow_deckUp", {
    params ["_tug", "_deck"];
    [{ local (_this select 1) || {isNull (_this select 1)} }, {
        params ["_tug", "_deck"];
        if (isNull _deck) exitWith {};
        private _hitch = {
            params ["_tug"];
            if (isNull _tug) exitWith { [] };
            private _h = ([_tug] call adfrc_tow_fnc_getTug) select { (_x select 0) == "fifthwheel" };
            if (_h isEqualTo []) exitWith { [] };
            _tug modelToWorldWorld ((_h select 0) select 1)
        };
        private _wait = [0.2, 3] select ((_deck animationSourcePhase "adfrc_ramp") > 0.02);
        // takes longer if the deck has to be pulled along to the neck as well
        private _to = [_tug] call _hitch;
        private _far = if (_to isEqualTo []) then { 0 } else { _to distance2D (_deck modelToWorldWorld (([_deck] call adfrc_tow_fnc_getTrailer) get "kingpin")) };
        private _time = 3 + 1.5 * _far;
        if (hasInterface && {driver _tug == player}) then { ["Connecting gooseneck", _wait + _time] call adfrc_tow_fnc_ui; };
        _deck animateSource ["adfrc_ramp", 0];
        [{
            params ["_tug", "_deck", "_hitch", "_time"];
            if (isNull _deck) exitWith {};
            ["hydraulics", _deck, _time] call adfrc_tow_fnc_sound;
            [_deck, _hitch, _time, {
                params ["_tug", "_deck"];
                _deck animateSource ["adfrc_neck", 0, true];
                ["adfrc_tow_neckDone", [_tug, _deck]] call CBA_fnc_serverEvent;
            }, [_tug, _deck], {
                params ["", "_deck"];
                (adfrc_tow_tows findIf { (_x get "trl") isEqualTo _deck && {_x getOrDefault ["jointed", false]} }) > -1
            }] call adfrc_tow_fnc_deckMove;
        }, [_tug, _deck, _hitch, _time], _wait] call CBA_fnc_waitAndExecute;
    }, [_tug, _deck], 10, {
        params ["", "_deck"];
        diag_log format ["[ADFRC tow] ERROR: gooseneck not connected, the server never handed over %1", _deck];
        if (!isNull _deck) then { _deck setVariable ["adfrc_tow_busy", nil, true]; };
    }] call CBA_fnc_waitUntilAndExecute;
}] call CBA_fnc_addEventHandler;

// the tug carrying the neck is gone: the deck gets its neck back and stands on its foot again
["adfrc_tow_deckRestore", {
    params ["_deck"];
    if (isNull _deck) exitWith {};
    _deck animateSource ["adfrc_neck", 0, true];
    _deck animateSource ["adfrc_ramp", 0];
    [_deck] call adfrc_tow_fnc_park;
}] call CBA_fnc_addEventHandler;

// vehicle-in-vehicle load / unload runs where the carrier is local
["adfrc_tow_cargo", {
    params ["_carrier", "_trl", "_load"];
    if (isNull _carrier || {isNull _trl}) exitWith {};
    private _ok = if (_load) then { _carrier setVehicleCargo _trl } else { objNull setVehicleCargo _trl };
    if (!_ok) then { diag_log format ["[ADFRC tow] WARNING: couldn't %1 %2 (carrier %3)", ["unload", "load"] select _load, typeOf _trl, typeOf _carrier]; };
}] call CBA_fnc_addEventHandler;

if (isServer) then {
    // a trailer placed in Zeus, see adfrc_tow_fnc_zeusPlace
    ["adfrc_tow_zeusPlaced", {
        params ["_class", "_pos", "_dir"];
        private _trl = createVehicle [_class, ASLToAGL _pos, [], 0, "CAN_COLLIDE"];
        _trl setDir _dir;
        _trl setPosASL (_pos vectorAdd [0, 0, 0.1]);
        if ((_pos select 2) - getTerrainHeightASL _pos < 0.3) then { _trl setVectorUp surfaceNormal _pos; };
        { _x addCuratorEditableObjects [[_trl], false]; } forEach allCurators;
    }] call CBA_fnc_addEventHandler;
    ["adfrc_tow_cargoRequest", {
        params ["_carrier", "_trl", "_load"];
        if (isNull _carrier || {isNull _trl}) exitWith {};
        if (_load && {!isNull (_trl getVariable ["adfrc_tow_tug", objNull])}) exitWith {};   // hitched trailers stay on the road
        ["adfrc_tow_cargo", [_carrier, _trl, _load], _carrier] call CBA_fnc_targetEvent;
    }] call CBA_fnc_addEventHandler;
    ["adfrc_tow_tie", { _this call adfrc_tow_fnc_tie; }] call CBA_fnc_addEventHandler;
    ["adfrc_tow_neckOff", { _this call adfrc_tow_fnc_neckOff; }] call CBA_fnc_addEventHandler;
    ["adfrc_tow_neckOn", { _this call adfrc_tow_fnc_neckOn; }] call CBA_fnc_addEventHandler;
    ["adfrc_tow_neckDone", {
        params ["_tug", "_deck"];
        private _neck = if (isNull _tug) then { objNull } else { _tug getVariable ["adfrc_tow_neck", objNull] };
        adfrc_tow_necks = adfrc_tow_necks select { (_x select 1) != _neck };
        if (!isNull _neck) then { deleteVehicle _neck; };
        if (!isNull _tug) then { _tug setVariable ["adfrc_tow_neck", nil, true]; };
        if (isNull _deck) exitWith {};
        _deck setVariable ["adfrc_tow_neckOff", nil, true];
        _deck setVariable ["adfrc_tow_rampOut", nil];
        _deck setVariable ["adfrc_tow_busy", nil, true];
        private _i = if (isNull _tug) then { -1 } else { ([_tug] call adfrc_tow_fnc_getTug) findIf { (_x select 0) == "fifthwheel" } };
        if (_i > -1) then { [_tug, _deck, _i] call adfrc_tow_fnc_serverHitch; } else { ["adfrc_tow_deckRestore", [_deck], _deck] call CBA_fnc_targetEvent; };
    }] call CBA_fnc_addEventHandler;
    ["adfrc_tow_hitchRequest", { _this call adfrc_tow_fnc_serverHitch; }] call CBA_fnc_addEventHandler;
    ["adfrc_tow_unhitchRequest", { _this call adfrc_tow_fnc_serverUnhitch; }] call CBA_fnc_addEventHandler;
};
