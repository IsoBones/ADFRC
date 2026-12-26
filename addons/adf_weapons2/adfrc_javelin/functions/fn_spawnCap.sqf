/*
 * Author: ADF Re-Cut
 * Server: throw the Javelin's rear cap off the back of the tube. Removed after ADFRC_javelin_spentTubeTime
 * seconds like the spent tube (0 = keep).
 *
 * Arguments:
 * 0: Position ASL of the tube's rear end <ARRAY>
 * 1: Tube direction (missile direction at launch) <ARRAY>
 * 2: Velocity <ARRAY>
 * 3: Gunner <OBJECT>
 *
 * Return Value:
 * None
 */
params ["_posASL", "_dir", "_velocity", "_gunner"];

if (!isServer) exitWith {};

private _cap = createVehicle ["adfrc_javelin_rearcap", [0, 0, 0], [], 0, "CAN_COLLIDE"];
_cap disableCollisionWith _gunner;
_cap setPosASL _posASL;
private _axis = _dir vectorMultiply -1;
private _up = vectorNormalized ([0, 0, 1] vectorDiff (_axis vectorMultiply (_axis select 2)));
_cap setVectorDirAndUp [_up vectorCrossProduct _axis, _up];
_cap setVelocity _velocity;

private _time = missionNamespace getVariable ["ADFRC_javelin_spentTubeTime", 300];
if (_time > 0) then {
    [{deleteVehicle _this}, _cap, _time] call CBA_fnc_waitAndExecute;
};
