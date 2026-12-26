/*
 * Author: ADF Re-Cut
 * Start the crew screens for the Hawkei the player is in, and stop the ones they left.
 * Everything here is local to the player: nothing goes over the network and nothing runs outside a Hawkei.
 *
 * Arguments:
 * 0: Vehicle the player is now in <OBJECT>
 *
 * Return Value:
 * None
 */
params [["_vehicle", objNull, [objNull]]];

if (!hasInterface) exitWith {};

private _off = "#(rgb,8,8,3)color(0.01,0.012,0.014,1)";
private _screens = ["screen_map", "screen_status", "screen_cluster"];

(missionNamespace getVariable ["adfrc_hawkei_screens", [-1, objNull]]) params ["_handle", "_last"];
if (_handle >= 0) then {
    [_handle] call CBA_fnc_removePerFrameHandler;
    if (!isNull _last) then {
        {_last setObjectTexture [_x, _off]} forEach _screens;
    };
    missionNamespace setVariable ["adfrc_hawkei_screens", nil];
};

if (isNull _vehicle || {!(_vehicle isKindOf "ADFRC_Hawkei_Base_F")}) exitWith {};

{
    _x params ["_screen", "_size"];
    _vehicle setObjectTexture [_screen, format ["#(rgb,%2,%2,1)ui(""RscDisplayEmpty"",""adfrc_hawkei_%1"",""ca"")", _screen, _size]];
} forEach [["screen_map", 1024], ["screen_status", 1024], ["screen_cluster", 256]];

// The game only makes the displays once the textures are on screen, so keep asking until they turn up
_handle = [{
    (_this select 0) params ["_vehicle"];

    if (!alive _vehicle) exitWith {[objNull] call adfrc_hawkei_fnc_screens};
    if (cameraView != "INTERNAL") exitWith {};

    private _data = [_vehicle] call adfrc_hawkei_fnc_screenData;
    {
        _x params ["_name", "_function"];
        private _display = findDisplay _name;
        if (!isNull _display) then {[_vehicle, _display, _data] call _function};
    } forEach [
        ["adfrc_hawkei_screen_map", adfrc_hawkei_fnc_screenMap],
        ["adfrc_hawkei_screen_status", adfrc_hawkei_fnc_screenStatus],
        ["adfrc_hawkei_screen_cluster", adfrc_hawkei_fnc_screenReadout]
    ];
}, 0.1, [_vehicle]] call CBA_fnc_addPerFrameHandler;

missionNamespace setVariable ["adfrc_hawkei_screens", [_handle, _vehicle]];
