/*
 * Author: ADF Re-Cut
 * Draw the small LCD between the driver's gauges: gear, heading, fuel, coolant temperature, trip, time and outside temperature.
 * A caution or warning takes over the bottom of it, worst first, and serious ones flash.
 * Called from fn_screens.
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

// Positions are in the LCD's own dots, 97 across and 128 down
private _dark = [0.078, 0.106, 0.098, 1];
private _light = [0.455, 0.494, 0.361, 1];
private _folder = "\adf_mrap\adfrc_hawkei\data\textures\screens\lcd\";

private _controls = _display getVariable ["adfrc_hawkei_controls", []];
if (_controls isEqualTo []) then {
    private _picture = {
        params ["_left", "_top", "_size", ["_file", ""], ["_colour", _dark]];
        [_display, "RscPicture", [_left, _top, _size, _size] apply {_x * 8}, _file, _colour] call adfrc_hawkei_fnc_screenControl
    };
    private _bar = {
        params ["_top"];
        [0, 1, 2, 3, 4, 5, 6, 7, 8, 9] apply {
            private _block = [_display, "ADFRC_Hawkei_ScreenText", [20 + 7 * _x, _top, 6, 9] apply {_x * 8}] call adfrc_hawkei_fnc_screenControl;
            _block ctrlSetBackgroundColor _dark;
            _block
        }
    };

    [0, 0, 128, _folder + "background_co.paa", [1, 1, 1, 1]] call _picture;
    _controls = [
        [54, 75] apply {[_x, 3, 32] call _picture},
        [58, 67, 76] apply {[_x, 38, 16] call _picture},
        [58] call _bar,
        [73] call _bar,
        [30, 39, 48, 57, 71] apply {[_x, 91, 16] call _picture},
        [3, 9, 19, 25] apply {[_x, 113, 8] call _picture},
        [61, 67, 73] apply {[_x, 113, 8] call _picture},
        [0, 0, 128, "", [1, 1, 1, 1]] call _picture,
        [101, 114] apply {
            private _top = _x;
            [0, 1, 2, 3, 4, 5, 6, 7, 8, 9] apply {[9 * _x, _top, 16, "", _light] call _picture}
        }
    ];
    _display setVariable ["adfrc_hawkei_controls", _controls];
};
_controls params ["_gear", "_heading", "_fuelBar", "_coolantBar", "_trip", "_time", "_outside", "_banner", "_lines"];

private _write = {
    params ["_slots", "_text", "_set"];
    private _characters = toLowerANSI _text splitString "";
    private _spare = count _slots - count _characters;
    {
        private _character = " ";
        if (_forEachIndex >= _spare) then {_character = _characters select (_forEachIndex - _spare)};
        if (_character == "-") then {_character = "minus"};
        _x ctrlSetText (["", format ["%1%2_%3_ca.paa", _folder, _set, _character]] select (_character != " "));
    } forEach _slots;
};
private _fill = {
    params ["_blocks", "_fraction"];
    {_x ctrlShow (_fraction * 10 > _forEachIndex + 0.25)} forEach _blocks;
};

[_gear, _data get "gear", "large"] call _write;
[_heading, [(round getDirVisual _vehicle) mod 360, 3] call CBA_fnc_formatNumber, "medium"] call _write;
[_fuelBar, _data get "fuel"] call _fill;
[_coolantBar, ((_data get "coolant") + 20) / 160] call _fill;

private _alarms = (_data get "alarms") select {_x select 0 > 0};
if (_alarms isNotEqualTo []) then {
    private _worst = _alarms select 0 select 0;
    _alarms = _alarms select {_x select 0 == _worst};
};
private _alarm = _alarms param [floor (time / 2.5) mod (1 max count _alarms), []];
private _show = _alarm isNotEqualTo [];

{
    {_x ctrlShow !_show} forEach _x;
} forEach [_trip, _time, _outside];
{
    {_x ctrlShow _show} forEach _x;
} forEach [[_banner], _lines select 0, _lines select 1];

if (_show) then {
    private _serious = _alarm select 0 == 2;
    _banner ctrlSetText (_folder + (["caution_ca.paa", "warning_ca.paa"] select _serious));
    private _lit = !_serious || {time mod 1 < 0.7};
    {
        private _top = [101, 114] select _forEachIndex;
        private _slots = _lines select _forEachIndex;
        private _characters = toLowerANSI _x splitString "";
        private _left = floor ((97 - 9 * count _characters) / 2);
        {
            private _character = _characters param [_forEachIndex, " "];
            _x ctrlSetPosition ([_left + 9 * _forEachIndex, _top] apply {_x / 128});
            _x ctrlSetText (["", format ["%1medium_%2_ca.paa", _folder, _character]] select (_lit && {_character != " "}));
            _x ctrlCommit 0;
        } forEach _slots;
    } forEach ((_alarm select 5) splitString "|");
} else {
    [_trip, ((_data get "trip") toFixed 1) splitString "." joinString "", "medium"] call _write;
    [_time, [dayTime, "HH:MM"] call BIS_fnc_timeToString splitString ":" joinString "", "small"] call _write;
    [_outside, str round (ambientTemperature select 0), "small"] call _write;
};

displayUpdate _display;
