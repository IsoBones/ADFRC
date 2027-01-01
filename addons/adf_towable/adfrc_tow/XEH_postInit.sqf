// ADF Re-Cut towing postInit: joints and lamps, server monitor, Eden sync, tail lights, player actions

[{ call adfrc_tow_fnc_frame; }, 0] call CBA_fnc_addPerFrameHandler;

if (isServer) then {
    [{ call adfrc_tow_fnc_serverMonitor; }, 0.5] call CBA_fnc_addPerFrameHandler;
    // trailers synced to a tug in Eden start hitched; a short delay lets every mission object finish init
    [{ [] call adfrc_tow_fnc_edenSync; }, [], 1] call CBA_fnc_waitAndExecute;
};

if (hasInterface) then {
    [{ call adfrc_tow_fnc_lights; }, 0.1] call CBA_fnc_addPerFrameHandler;
    [{ !isNull player }, {
        call adfrc_tow_fnc_addActions;
        player addEventHandler ["Respawn", { call adfrc_tow_fnc_addActions; }];
    }] call CBA_fnc_waitUntilAndExecute;
};
