// Runs the Hawkei's map and status screens while the player is sitting in one. See functions\fn_screens.sqf
["vehicle", {
    params ["", "_vehicle"];
    [_vehicle] call adfrc_hawkei_fnc_screens;
}, true] call CBA_fnc_addPlayerEventHandler;
