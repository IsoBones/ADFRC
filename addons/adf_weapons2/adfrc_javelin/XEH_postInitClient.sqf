["loadout", {
    params ["_unit"];
    [_unit] call adfrc_javelin_fnc_updateCarrier;
}, true] call CBA_fnc_addPlayerEventHandler;
