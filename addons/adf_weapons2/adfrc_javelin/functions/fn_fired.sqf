/*
 * Author: ADF Re-Cut
 * Fired EH of adfrc_javelin: the rear cap blows off (made on the server). The fired tube stays on the CLU
 * with no rear cap (model.cfg) until the gunner reloads; XEH_postInit then puts it on the ground. If the
 * engine took the empty missile out of the launcher, an empty one is put back so the tube stays visible.
 *
 * Arguments:
 * 0: Unit <OBJECT>
 * 6: Projectile <OBJECT>
 *
 * Return Value:
 * None
 */
params ["_unit", "", "", "", "", "", "_projectile"];

if (!local _unit) exitWith {};

private _dir = vectorDir _projectile;
private _rear = (getPosASL _projectile) vectorAdd (_dir vectorMultiply -1.35);
private _velocity = (_dir vectorMultiply -(8 + random 3)) vectorAdd [0, 0, 0.5 + random 1];
[_rear, _dir, _velocity, _unit] remoteExecCall ["adfrc_javelin_fnc_spawnCap", 2];

_unit setVariable ["adfrc_javelin_spent", true];

[{
    params ["_unit"];
    if (!alive _unit || {secondaryWeapon _unit != "adfrc_javelin"}) exitWith {};
    if (secondaryWeaponMagazine _unit isNotEqualTo []) exitWith {};
    _unit setVariable ["adfrc_javelin_refilling", true];
    _unit addWeaponItem ["adfrc_javelin", "adfrc_javelin_mag", true];
    _unit setAmmo ["adfrc_javelin", 0];
    [{_this setVariable ["adfrc_javelin_refilling", nil]}, _unit, 0.5] call CBA_fnc_waitAndExecute;
}, [_unit], 0.1] call CBA_fnc_waitAndExecute;
