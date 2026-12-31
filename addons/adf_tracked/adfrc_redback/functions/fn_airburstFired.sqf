/*
    adfrc_redback_fnc_airburstFired

    FiredBIS XEH on the Redback. Bursts the 30mm AB round just short of the range
    set in the gunner's sight (lased or manual). With no usable range the round is
    left alone and detonates on impact.
    Runs only where the projectile is local (the shooter's machine).

    Params: FiredBIS arguments [vehicle, weapon, muzzle, mode, ammo, magazine, projectile, gunner]
    Returns: nothing
*/
params ["_vehicle", "_weapon", "_muzzle", "", "_ammo", "", "_projectile", ["_gunner", objNull]];

if (_ammo != "ADFRC_30mm_airburst") exitWith {};
if (isNull _projectile || {!local _projectile}) exitWith {};

if (isNull _gunner) then {_gunner = gunner _vehicle};

private _range = 0;

if (_gunner isEqualTo player) then {
	// Range shown in the sight: 198 = CA_Distance (rangefinder), 168 = CA_Zeroing
	{
		private _display = _x;
		if (!isNull _display) then {
			{
				if (_range <= 0) then {
					_range = parseNumber (ctrlText (_display displayCtrl _x));
				};
			} forEach [198, 168];
		};
	} forEach (uiNamespace getVariable ["IGUI_displays", []]);

	if (_range <= 0) then {
		_range = (_gunner currentZeroing [_weapon, _muzzle]) param [0, 0];
	};
} else {
	// AI gunner: distance to whatever it is engaging
	private _target = getAttackTarget _gunner;
	if (!isNull _target) then {_range = _vehicle distance _target};
};

// Inside 50 m the round stays unarmed; past 4000 m the reading is not usable
if (_range < 50 || {_range > 4000}) exitWith {};

[
	{
		params ["_projectile", "_start", "_burst"];
		// The half-frame lead stops a fast round overshooting between frames
		isNull _projectile || {
			(_start vectorDistance (getPosASL _projectile))
			+ (vectorMagnitude (velocity _projectile)) * diag_deltaTime * 0.5 >= _burst
		}
	},
	{
		params ["_projectile"];
		if (!isNull _projectile) then {triggerAmmo _projectile};
	},
	[_projectile, getPosASL _projectile, _range - 10]
] call CBA_fnc_waitUntilAndExecute;
