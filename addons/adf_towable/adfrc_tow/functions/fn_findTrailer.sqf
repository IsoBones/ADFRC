/*
    adfrc_tow_fnc_findTrailer
    Nearest free, compatible trailer whose kingpin is within hitch range of one of the tug's
    hitch points. Returns [trailer, hitchIndex] or [].
*/
params ["_tug"];

private _hitches = [_tug] call adfrc_tow_fnc_getTug;
if (_hitches isEqualTo []) exitWith { [] };

private _best = [];
private _bestDist = ADFRC_tow_hitchRange;
{
    private _trl = _x;
    if (_trl != _tug && {alive _trl} && {isNull (_trl getVariable ["adfrc_tow_tug", objNull])}
        && {isNull attachedTo _trl} && {isNull isVehicleCargo _trl} && {isNull ropeAttachedTo _trl}
        && {!(_trl getVariable ["adfrc_tow_neckOff", false])} && {!(_trl getVariable ["adfrc_tow_busy", false])}) then {
        private _d = [_trl] call adfrc_tow_fnc_getTrailer;
        if (count _d > 0) then {
            private _kW = _trl modelToWorldWorld (_d get "kingpin");
            {
                _x params ["_kind", "_pos"];
                if (_kind == (_d get "coupler")) then {
                    private _dist = (_tug modelToWorldWorld _pos) distance _kW;
                    if (_dist < _bestDist) then {
                        _bestDist = _dist;
                        _best = [_trl, _forEachIndex];
                    };
                };
            } forEach _hitches;
        };
    };
} forEach (nearestObjects [_tug, ["LandVehicle", "ThingX"], 30]);

_best
