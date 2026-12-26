/*
 * Author: ADF Re-Cut
 * Put the fired launch tube on the ground beside the unit (when it is reloaded or the launcher is put away).
 *
 * Arguments:
 * 0: Unit <OBJECT>
 *
 * Return Value:
 * None
 */
params ["_unit"];

private _from = _unit modelToWorldWorld [0.45, -0.3, 1];
private _hits = lineIntersectsSurfaces [_from, _from vectorAdd [0, 0, -6], _unit, objNull, true, 1];
private _z = if (_hits isEqualTo []) then {getTerrainHeightASL _from} else {(_hits select 0 select 0) select 2};
[[_from select 0, _from select 1, _z + 0.08], getDir _unit + 80 + random 20] remoteExecCall ["adfrc_javelin_fnc_spawnSpent", 2];
