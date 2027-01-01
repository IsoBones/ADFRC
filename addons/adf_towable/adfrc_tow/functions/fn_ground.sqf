/*
    adfrc_tow_fnc_ground
    Height (ASL) of whatever a wheel or foot would stand on at a world position: terrain, road
    surface, bridge, slab. Looks from 1 m above the point to 2 m below, ignoring the trailer.
*/
params ["_p", "_trl"];
private _z = getTerrainHeightASL _p;
private _hits = lineIntersectsSurfaces [_p vectorAdd [0, 0, 1], _p vectorAdd [0, 0, -2], _trl, objNull, true, 1, "GEOM", "FIRE"];
if (_hits isNotEqualTo []) then { _z = _z max (((_hits select 0) select 0) select 2); };
_z
