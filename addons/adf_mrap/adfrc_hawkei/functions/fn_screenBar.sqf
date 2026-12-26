/*
 * Author: ADF Re-Cut
 * Draw the bar along the bottom of the crew screens: time, date, grid, heading and how many alarms are active.
 *
 * Arguments:
 * 0: Vehicle <OBJECT>
 * 1: Screen <DISPLAY>
 * 2: Readings <HASHMAP>
 *
 * Return Value:
 * None
 */
params ["_vehicle", "_display", "_data"];

private _controls = _display getVariable ["adfrc_hawkei_bar", []];
if (_controls isEqualTo []) then {
    _controls = [
        [4, 120], [128, 150], [282, 210], [496, 130], [630, 130], [769, 79], [853, 79], [937, 79]
    ] apply {
        _x params ["_left", "_width"];
        [_display, "ADFRC_Hawkei_ScreenTextCentre", [_left, 611, _width, 27]] call adfrc_hawkei_fnc_screenControl
    };
    _display setVariable ["adfrc_hawkei_bar", _controls];
};
_controls params ["_time", "_date", "_grid", "_heading", "_mils", "_warnings", "_cautions", "_advisories"];

private _bearing = getDirVisual _vehicle;
date params ["_year", "_month", "_day"];
_time ctrlSetText ([dayTime, "HH:MM:SS"] call BIS_fnc_timeToString);
_date ctrlSetText format [
    "%1 %2 %3",
    [_day, 2] call CBA_fnc_formatNumber,
    ["JAN", "FEB", "MAR", "APR", "MAY", "JUN", "JUL", "AUG", "SEP", "OCT", "NOV", "DEC"] select (_month - 1),
    [_year mod 100, 2] call CBA_fnc_formatNumber
];
_grid ctrlSetText format ["GR %1", mapGridPosition _vehicle];
_heading ctrlSetText format ["HDG %1", [(round _bearing) mod 360, 3] call CBA_fnc_formatNumber];
_mils ctrlSetText format ["%1 mil", [(round (_bearing * 160 / 9)) mod 6400, 4] call CBA_fnc_formatNumber];

private _alarms = _data get "alarms";
{
    _x params ["_control", "_class", "_letter", "_colour"];
    private _count = {_x select 0 == _class} count _alarms;
    _control ctrlSetText format ["%1 %2", _letter, _count];
    _control ctrlSetBackgroundColor ([[0, 0, 0, 0], _colour] select (_count > 0));
    _control ctrlSetTextColor ([[0.5, 0.55, 0.51, 1], [0.03, 0.04, 0.04, 1]] select (_count > 0));
} forEach [
    [_warnings, 2, "W", [0.87, 0.23, 0.16, 1]],
    [_cautions, 1, "C", [0.91, 0.66, 0.16, 1]],
    [_advisories, 0, "A", [0.72, 0.76, 0.71, 1]]
];
