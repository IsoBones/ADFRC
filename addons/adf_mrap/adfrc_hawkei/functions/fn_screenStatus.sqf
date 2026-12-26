/*
 * Author: ADF Re-Cut
 * Draw the front passenger's screen: engine and vehicle readings, tyres, doors, crew and the alarm list.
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

private _white = [0.82, 0.85, 0.8, 1];
private _green = [0.38, 0.7, 0.35, 1];
private _amber = [0.91, 0.66, 0.16, 1];
private _red = [0.87, 0.23, 0.16, 1];
private _barLeft = 247;
private _barWidth = 133;

private _controls = _display getVariable ["adfrc_hawkei_controls", []];
if (_controls isEqualTo []) then {
    private _folder = "\adf_mrap\adfrc_hawkei\data\textures\screens\";
    private _picture = {
        params ["_left", "_top", "_size", "_file"];
        [_display, "RscPicture", [_left, _top, _size, _size], _folder + _file, [1, 1, 1, 1]] call adfrc_hawkei_fnc_screenControl
    };
    private _text = {
        params ["_position", ["_class", "ADFRC_Hawkei_ScreenText"], ["_height", 19]];
        [_display, _class, _position, "", _white, _height] call adfrc_hawkei_fnc_screenControl
    };

    // The sheet is twice the size of the screen, and the model shows the top 0.6643 of it
    [0, 0, 1024, "vehicle_co.paa"] call _picture;

    _controls = [
        [84, 116, 148, 180, 212] apply {
            [
                [_display, "ADFRC_Hawkei_ScreenText", [_barLeft, _x - 5, 0, 10]] call adfrc_hawkei_fnc_screenControl,
                [[384, _x - 14, 118, 28], "ADFRC_Hawkei_ScreenTextRight"] call _text
            ]
        },
        [278, 306, 334, 362, 390] apply {[[300, _x - 14, 202, 28], "ADFRC_Hawkei_ScreenTextRight"] call _text},
        [516, 43, 394, "hull_ca.paa"] call _picture,
        [
            [616, 81.8, 70.8, [540, 136, 74, 28], "Right"],
            [739.4, 81.8, 70.8, [812, 136, 74, 28], ""],
            [616, 305.6, 70.8, [540, 326, 74, 28], "Right"],
            [739.4, 305.6, 70.8, [812, 326, 74, 28], ""]
        ] apply {
            _x params ["_left", "_top", "_size", "_label", "_side"];
            [[_left, _top, _size, "wheel_ca.paa"] call _picture, [_label, "ADFRC_Hawkei_ScreenText" + _side, 17] call _text]
        },
        [
            [594.8, 152.3, 60, "door_lf_ca.paa"],
            [771.9, 152.3, 60, "door_rf_ca.paa"],
            [596.5, 264.2, 58.5, "door_lb_ca.paa"],
            [771.7, 264.2, 58.5, "door_rb_ca.paa"],
            [686.4, 233.2, 53.7, "hatch_ca.paa"]
        ] apply {_x call _picture},
        [[743.4, 238.2], [684.6, 240.6], [743.4, 297.9], [684.6, 297.9], [713, 269.8]] apply {
            [(_x select 0) - 8, (_x select 1) - 8, 16, "person_ca.paa"] call _picture
        },
        [[740, 42, 166, 28], "ADFRC_Hawkei_ScreenTextRight", 16] call _text,
        [494, 520, 546, 572] apply {
            private _top = _x - 13;
            [[116, 92], [210, 106], [318, 122], [442, 464]] apply {[[_x select 0, _top, _x select 1, 26], nil, 18] call _text}
        }
    ];
    _display setVariable ["adfrc_hawkei_controls", _controls];
};
_controls params ["_bars", "_readings", "_hull", "_wheels", "_doors", "_seats", "_crewText", "_lines"];

private _state = {
    params ["_value", "_caution", "_warning"];
    if (_value > _warning) exitWith {_red};
    if (_value > _caution) exitWith {_amber};
    _green
};

private _engineOn = isEngineOn _vehicle;
private _fuel = _data get "fuel";
private _oil = _data get "oil";
private _battery = _data get "battery";
{
    _x params ["_fraction", "_text", "_colour"];
    (_bars select _forEachIndex) params ["_bar", "_value"];
    _bar ctrlSetPosition ([_barLeft, [79, 111, 143, 175, 207] select _forEachIndex, _barWidth * ((_fraction max 0) min 1), 10] apply {_x / 1024});
    _bar ctrlSetBackgroundColor _colour;
    _bar ctrlCommit 0;
    _value ctrlSetText _text;
    _value ctrlSetTextColor ([_colour, _white] select (_colour isEqualTo _green));
} forEach [
    [(_data get "rpm") / 4000, format ["%1 rpm", 10 * round ((_data get "rpm") / 10)], [(_data get "rpm") / 4000, 0.8, 0.875] call _state],
    [((_data get "coolant") + 20) / 160, format ["%1 °C", round (_data get "coolant")], [((_data get "coolant") + 20) / 160, 0.8, 0.88] call _state],
    [_oil / 8, format ["%1 bar", _oil toFixed 1], [_green, [-_oil / 8, -0.15, -0.08] call _state] select _engineOn],
    [(_battery - 20) / 10, format ["%1 V", _battery toFixed 1], [(20 - _battery) / 10, -0.42, -0.34] call _state],
    [_fuel, format ["%1 L", round (_fuel * getNumber (configOf _vehicle >> "fuelCapacity"))], [-_fuel, -0.25, -0.1] call _state]
];

private _signed = {
    params ["_angle"];
    format ["%1%2°", ["", "+"] select (round _angle > 0), round _angle]
};
{
    (_readings select _forEachIndex) ctrlSetText _x;
} forEach [
    format ["%1 km/h", abs round (_data get "speed")],
    _data get "gear",
    format ["%1 km", (_data get "trip") toFixed 1],
    [_data get "pitch"] call _signed,
    [_data get "roll"] call _signed
];

private _hullDamage = _vehicle getHitPointDamage "HitBody";
_hull ctrlShow (_hullDamage > 0.25);
_hull ctrlSetTextColor ([_hullDamage, 0.25, 0.66] call _state);
{
    (_wheels select _forEachIndex) params ["_wheel", "_label"];
    private _damage = _vehicle getHitPointDamage _x;
    private _colour = [_damage, 0.25, 0.66] call _state;
    _wheel ctrlSetTextColor _colour;
    _label ctrlSetTextColor _colour;
    _label ctrlSetText (["OK", ["LOW", "FLAT"] select (_damage > 0.66)] select (_damage > 0.25));
} forEach ["HitLFWheel", "HitRFWheel", "HitLF2Wheel", "HitRF2Wheel"];
{
    private _open = [_vehicle doorPhase _x, _vehicle animationSourcePhase _x] select (_x == "mainhatch");
    (_doors select _forEachIndex) ctrlShow (_open > 0.05);
    (_doors select _forEachIndex) ctrlSetTextColor _amber;
} forEach ["Door_LF", "Door_RF", "Door_LB", "Door_RB", "mainhatch"];

// On the RWS version the turret gunner has the rear left seat and the last cargo slot is the rear middle
private _hasRws = _vehicle isKindOf "ADFRC_Hawkei_RWS_M2_F";
private _taken = [false, false, false, false, false];
{
    _x params ["_unit", "_role", "_cargoIndex"];
    if (alive _unit) then {
        private _seat = switch (toLowerANSI _role) do {
            case "driver": {0};
            case "cargo": {[_cargoIndex + 1, [1, 2, 4] param [_cargoIndex, -1]] select _hasRws};
            default {[4, 3] select _hasRws};
        };
        if (_seat in [0, 1, 2, 3, 4]) then {_taken set [_seat, true]};
    };
} forEach fullCrew _vehicle;
{
    (_seats select _forEachIndex) ctrlSetTextColor ([[0.31, 0.36, 0.33, 1], [0.36, 0.59, 0.77, 1]] select _x);
} forEach _taken;
_crewText ctrlSetText format ["Crew %1 of 5", {_x} count _taken];

private _alarms = _data get "alarms";
{
    private _line = _x;
    (_alarms param [_forEachIndex, [0, 0, "", "", ""]]) params ["_class", "", "_start", "_system", "_text"];
    private _className = [["ADVISORY", "CAUTION", "WARNING"] select _class, ""] select (_text == "");
    {(_line select _forEachIndex) ctrlSetText _x} forEach [_start, _className, _system, _text];
    (_line select 1) ctrlSetTextColor ([_white, _amber, _red] select _class);
} forEach _lines;

[_vehicle, _display, _data] call adfrc_hawkei_fnc_screenBar;
displayUpdate _display;
