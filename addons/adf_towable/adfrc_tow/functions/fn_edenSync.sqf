/*
    adfrc_tow_fnc_edenSync (server, once at mission start)
    Trailers set up in Eden to start hitched get hitched:
      - the ADFRC trailers' "Start hitched" attribute (adfrc_tow_startHitched): the nearest tug
        within 15 m with a free hitch of the trailer's coupler type
      - any trailer synced to a tug in Eden: that tug
    Place the trailer roughly behind the tug: its nose goes onto the hitch, the axles stay about where they are.
    Anything that can't be hitched is left alone and logged.
*/
if (!isServer) exitWith {};
private _try = {
    params ["_trl", "_tugs", "_coupler"];
    private _done = false;
    {
        private _tug = _x;
        private _idx = ([_tug] call adfrc_tow_fnc_getTug) findIf { (_x select 0) == _coupler };
        if (!_done && {_idx > -1} && {isNull (_tug getVariable ["adfrc_tow_trailer", objNull])}) then {
            [_tug, _trl, _idx] call adfrc_tow_fnc_serverHitch;
            _done = true;
        };
    } forEach _tugs;
    _done
};
{
    private _trl = _x;
    private _d = [_trl] call adfrc_tow_fnc_getTrailer;
    if (count _d > 0 && {isNull (_trl getVariable ["adfrc_tow_tug", objNull])}) then {
        private _coupler = _d get "coupler";
        private _synced = (synchronizedObjects _trl) select { _x != _trl && {_x isKindOf "LandVehicle"} };
        private _want = _trl getVariable ["adfrc_tow_startHitched", false];
        if (_synced isNotEqualTo [] || _want) then {
            private _tugs = +_synced;
            if (_want) then {
                private _near = (nearestObjects [_trl, ["LandVehicle"], 15]) select { _x != _trl && {alive _x} && {!(_x in _tugs)} };
                _tugs append _near;
            };
            if !([_trl, _tugs, _coupler] call _try) then {
                diag_log format ["[ADFRC tow] WARNING: start hitched: no free %1 hitch near %2 (%3), left unhitched", _coupler, typeOf _trl, getPosATL _trl];
            };
        };
    };
} forEach (entities [["LandVehicle", "ThingX"], [], false, true]);
