/*
 * Author: ADF Re-Cut
 * Server: place a spent Javelin tube and remove it after ADFRC_javelin_spentTubeTime seconds (0 = keep).
 *
 * Arguments:
 * 0: Position ASL <ARRAY>
 * 1: Direction <NUMBER>
 *
 * Return Value:
 * None
 */
params ["_posASL", "_dir"];

if (!isServer) exitWith {};

private _tube = createSimpleObject ["ADF_Weapons2\adfrc_javelin\adfrc_javelin_spent.p3d", _posASL];
_tube setDir _dir;
_tube setPosWorld _posASL;

private _time = missionNamespace getVariable ["ADFRC_javelin_spentTubeTime", 300];
if (_time > 0) then {
    [{deleteVehicle _this}, _tube, _time] call CBA_fnc_waitAndExecute;
};
