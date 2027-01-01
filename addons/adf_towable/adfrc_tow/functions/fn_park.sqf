/*
    adfrc_tow_fnc_park
    Settles an unhitched vehicle trailer on its legs and jockey wheel. Called from the trailer's init
    on every machine and after a release; only the owner acts. Physics stays on the whole time.
    The legs are part of the PhysX shape and carry the nose. A leg only extends until its foot meets
    the ground, so if the nose has sagged (a freshly placed trailer), it's set level first.
*/
params ["_trl"];
if (isNull _trl || {!local _trl}) exitWith {};
[_trl, 0, 1.5, "leg"] call adfrc_tow_fnc_airRide;
[{
    private _trl = _this;
    if !([_trl] call adfrc_tow_fnc_parkFree) exitWith {};
    private _d = [_trl] call adfrc_tow_fnc_getTrailer;
    if (count _d == 0) exitWith {};
    private _k = _trl modelToWorldWorld (_d get "kingpin");
    private _level = (getTerrainHeightASL _k) + ((_d get "kingpin") select 2) - ((_d get "axle") select 2);
    private _low = _level - (_k select 2);
    // more than half a metre out means it's standing on something other than terrain: leave it be
    if (_low > 0.03 && {_low < 0.5}) then { [_trl, [_k select 0, _k select 1, _level]] call adfrc_tow_fnc_align; };
    [_trl, true] call adfrc_tow_fnc_legs;
}, _trl, 2] call CBA_fnc_waitAndExecute;
