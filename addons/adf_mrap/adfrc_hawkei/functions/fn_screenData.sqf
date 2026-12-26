/*
 * Author: ADF Re-Cut
 * Collect everything the crew screens show, and keep the list of active alarms with the time each one started.
 *
 * Arguments:
 * 0: Vehicle <OBJECT>
 *
 * Return Value:
 * Readings <HASHMAP>
 */
params ["_vehicle"];

private _data = _vehicle getVariable ["adfrc_hawkei_data", createHashMap];
private _engineOn = isEngineOn _vehicle;
private _speed = speed _vehicle;
private _fuel = fuel _vehicle;
private _rpm = [0, _vehicle getSoundController "rpm"] select _engineOn;

private _gear = "N";
if (_speed > 1) then {_gear = format ["D%1", 1 max round (_vehicle getSoundController "gear")]};
if (_speed < -1) then {_gear = "R"};
if (!_engineOn && {abs _speed < 1}) then {_gear = "P"};

private _right = (vectorDirVisual _vehicle) vectorCrossProduct (vectorUpVisual _vehicle);
private _roll = -asin (((_right select 2) max -1) min 1);
private _air = ambientTemperature select 0;

_data set ["speed", _speed];
_data set ["fuel", _fuel];
_data set ["rpm", _rpm];
_data set ["gear", _gear];
_data set ["pitch", asin ((((vectorDirVisual _vehicle) select 2) max -1) min 1)];
_data set ["roll", _roll];
_data set ["coolant", linearConversion [0, 1, (getVehicleTIPars _vehicle) param [0, 0], _air, 88 max _air, true]];
_data set ["oil", linearConversion [0, 2000, _rpm, 0, 4.5, true]];
_data set ["battery", ([25.2, 28.1] select _engineOn) - ([0, 0.3] select isLightOn _vehicle)];
_data set ["trip", (_data getOrDefault ["trip", 0]) + abs _speed * (time - (_data getOrDefault ["time", time])) / 3600];
_data set ["time", time];

// Alarms: 2 is a warning, 1 a caution, 0 an advisory. The short text is for the driver's LCD, two lines of ten letters at most
private _found = [];
private _check = {
    params ["_value", "_caution", "_warning", "_system", "_cautionText", "_cautionShort", "_warningText", "_warningShort"];
    if (_value > _warning) exitWith {_found pushBack [2, _system, _warningText, _warningShort]};
    if (_value > _caution) then {_found pushBack [1, _system, _cautionText, _cautionShort]};
};
[_vehicle getHitPointDamage "HitEngine", 0.25, 0.66, "Engine", "Engine damaged", "ENGINE|DAMAGED", "Engine failure", "ENGINE|FAILURE"] call _check;
[_vehicle getHitPointDamage "HitBody", 0.25, 0.66, "Hull", "Hull damaged", "HULL|DAMAGED", "Hull badly damaged", "HULL BADLY|DAMAGED"] call _check;
[1 - _fuel, 0.75, 0.9, "Fuel", "Fuel low", "FUEL|LOW", "Fuel critical", "FUEL|CRITICAL"] call _check;
[abs _roll, 25, 35, "Mobility", "Side slope high", "SIDE SLOPE|HIGH", "Rollover risk", "ROLLOVER|RISK"] call _check;
{
    _x params ["_hitPoint", "_name"];
    [
        _vehicle getHitPointDamage _hitPoint, 0.25, 0.66, "Tyres",
        format ["%1 pressure low", _name], format ["%1|TYRE LOW", toUpperANSI _name],
        format ["%1 tyre flat", _name], format ["%1|TYRE FLAT", toUpperANSI _name]
    ] call _check;
} forEach [["HitLFWheel", "Left front"], ["HitRFWheel", "Right front"], ["HitLF2Wheel", "Left rear"], ["HitRF2Wheel", "Right rear"]];
{
    _x params ["_door", "_name"];
    if (_vehicle doorPhase _door > 0.05) then {
        _found pushBack [[1, 2] select (abs _speed > 5), "Doors", format ["%1 door open", _name], format ["%1|DOOR OPEN", toUpperANSI _name]];
    };
} forEach [["Door_LF", "Left front"], ["Door_RF", "Right front"], ["Door_LB", "Left rear"], ["Door_RB", "Right rear"]];
if (_vehicle animationSourcePhase "mainhatch" > 0.05) then {_found pushBack [1, "Hatch", "Roof hatch open", "ROOF HATCH|OPEN"]};
if (isLightOn _vehicle) then {_found pushBack [0, "Lights", "Headlights on", ""]};

private _started = _data getOrDefault ["started", createHashMap];
private _names = _found apply {_x select 2};
{
    if !(_x in _names) then {_started deleteAt _x};
} forEach keys _started;
private _alarms = _found apply {
    _x params ["_class", "_system", "_text", "_short"];
    private _start = _started getOrDefault [_text, []];
    if (_start isEqualTo []) then {
        _start = [time, [dayTime, "HH:MM:SS"] call BIS_fnc_timeToString];
        _started set [_text, _start];
    };
    [_class, _start select 0, _start select 1, _system, _text, _short]
};
_alarms sort false;
_data set ["started", _started];
_data set ["alarms", _alarms];
_vehicle setVariable ["adfrc_hawkei_data", _data];
_data
