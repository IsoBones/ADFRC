/*
    adfrc_tow_fnc_frame (every frame, all machines)
    Runs each tow's joint and lamps, and forgets tows whose trailer is gone.
*/
if (adfrc_tow_tows findIf { isNull (_x get "trl") } > -1) then {
    { { deleteVehicle _x; } forEach (_x getOrDefault ["lights", []]); } forEach (adfrc_tow_tows select { isNull (_x get "trl") });
    adfrc_tow_tows = adfrc_tow_tows select { !isNull (_x get "trl") };
};
{
    [_x] call adfrc_tow_fnc_joint;
    [_x] call adfrc_tow_fnc_lamps;
} forEach adfrc_tow_tows;
