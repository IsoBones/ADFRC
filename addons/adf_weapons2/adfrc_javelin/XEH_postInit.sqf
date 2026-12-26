["CAManBase", "Reloaded", {
    params ["_unit", "_weapon"];
    if (_weapon != "adfrc_javelin" || {!local _unit}) exitWith {};
    if (_unit getVariable ["adfrc_javelin_refilling", false]) exitWith {};
    if !(_unit getVariable ["adfrc_javelin_spent", false]) exitWith {};
    _unit setVariable ["adfrc_javelin_spent", nil];
    [_unit] call adfrc_javelin_fnc_dropSpent;
}] call CBA_fnc_addClassEventHandler;
