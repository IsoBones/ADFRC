/*
 * Author: ADF Re-Cut
 * Draw the centre screen: a north-up map that stays on the vehicle, with its heading, range rings and the player's own waypoint.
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

private _controls = _display getVariable ["adfrc_hawkei_controls", []];
if (_controls isEqualTo []) then {
    [_display, "RscPicture", [0, 0, 1024, 1024], "\adf_mrap\adfrc_hawkei\data\textures\screens\nav_co.paa", [1, 1, 1, 1]] call adfrc_hawkei_fnc_screenControl;

    private _map = _display ctrlCreate ["ADFRC_Hawkei_ScreenMap", -1];
    _map ctrlAddEventHandler ["Draw", {
        params ["_map"];
        private _vehicle = _map getVariable ["adfrc_hawkei_vehicle", objNull];
        if (isNull _vehicle) exitWith {};
        private _position = getPosWorldVisual _vehicle;
        private _blue = [0.06, 0.16, 0.47, 1];
        {
            _map drawEllipse [_position, _x, _x, 0, [0.06, 0.16, 0.47, 0.5], ""];
        } forEach [250, 500];
        private _waypoint = customWaypointPosition;
        if (_waypoint isNotEqualTo []) then {
            _map drawLine [_position, _waypoint, [0.55, 0.05, 0.4, 1]];
        };
        _map drawIcon ["\adf_mrap\adfrc_hawkei\data\textures\screens\position_ca.paa", [1, 1, 1, 1], _position, 40, 40, getDirVisual _vehicle];
    }];

    _controls = [_map] + ([194, 394, 598, 802] apply {
        [_display, "ADFRC_Hawkei_ScreenTextRight", [_x, 568, 108, 28]] call adfrc_hawkei_fnc_screenControl
    });
    _display setVariable ["adfrc_hawkei_controls", _controls];
};
_controls params ["_map", "_speed", "_height", "_bearing", "_range"];

private _position = getPosWorldVisual _vehicle;
_map setVariable ["adfrc_hawkei_vehicle", _vehicle];
_map ctrlMapAnimAdd [0, 0.04, _position];
ctrlMapAnimCommit _map;

_speed ctrlSetText format ["%1 km/h", abs round (_data get "speed")];
_height ctrlSetText format ["%1 m", round (_position select 2)];
private _waypoint = customWaypointPosition;
if (_waypoint isEqualTo []) then {
    _bearing ctrlSetText "---";
    _range ctrlSetText "---";
} else {
    _bearing ctrlSetText ([(round (_vehicle getDir _waypoint)) mod 360, 3] call CBA_fnc_formatNumber);
    _range ctrlSetText format ["%1 km", ((_vehicle distance2D _waypoint) / 1000) toFixed 1];
};

[_vehicle, _display, _data] call adfrc_hawkei_fnc_screenBar;
displayUpdate _display;
