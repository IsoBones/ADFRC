/*
    adfrc_tow_fnc_serverUnhitch (server)
        [_trl, _now]
    Ends a tow. The legs go down while the tug still holds the nose up, then the trailer drops off the
    joint and stands on them. _now (jackknife) skips the wait: it comes straight off, legs down after.
*/
params ["_trl", ["_now", false]];
if (!isServer || {isNull _trl}) exitWith {};

private _tug = _trl getVariable ["adfrc_tow_tug", objNull];

if (!_now && {!isNull _tug} && {alive _tug} && {alive _trl} && {!(_trl getVariable ["adfrc_tow_releasing", false])}) exitWith {
    _trl setVariable ["adfrc_tow_releasing", true, true];
    private _long = 0;
    private _sources = configOf _trl >> "AnimationSources";
    {
        _x params ["_src", "", ["_released", 0]];
        if (_released isEqualType 0) then {
            _long = _long max (abs (_released - (_trl animationSourcePhase _src)) * getNumber (_sources >> _src >> "animPeriod"));
            _trl animateSource [_src, _released];
        };
    } forEach (([_trl] call adfrc_tow_fnc_getTrailer) getOrDefault ["stow", []]);
    ["crank", _trl, _long max ([_trl, true, true] call adfrc_tow_fnc_legs)] call adfrc_tow_fnc_sound;
    [{ if (_this getVariable ["adfrc_tow_releasing", false]) then { [_this] call adfrc_tow_fnc_serverUnhitch; }; }, _trl, 3.5] call CBA_fnc_waitAndExecute;
};
_trl setVariable ["adfrc_tow_releasing", nil, true];

private _jip = _trl getVariable ["adfrc_tow_jip", ""];
if (_jip != "") then { [_jip] call CBA_fnc_removeGlobalEventJIP; };
_trl setVariable ["adfrc_tow_jip", nil];
_trl setVariable ["adfrc_tow_tug", nil, true];
if (!isNull _tug) then {
    _tug setVariable ["adfrc_tow_trailer", nil, true];
    if (alive _tug && {alive _trl}) then { ["uncouple", _trl] call adfrc_tow_fnc_sound; };
};

["adfrc_tow_unhitched", [_tug, _trl]] call CBA_fnc_globalEvent;
["adfrc_tow_park", [_trl], _trl] call CBA_fnc_targetEvent;
