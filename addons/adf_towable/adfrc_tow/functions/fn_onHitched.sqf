/*
    adfrc_tow_fnc_onHitched (all machines, JIP)
    Registers the tow locally. The machine that owns both makes the joint (adfrc_tow_fnc_joint).
*/
params ["_tug", "_trl", ["_idx", 0]];
if (isNull _tug || {isNull _trl}) exitWith {};

{ { deleteVehicle _x; } forEach (_x getOrDefault ["lights", []]); } forEach (adfrc_tow_tows select { (_x get "trl") == _trl });
adfrc_tow_tows = adfrc_tow_tows select { (_x get "trl") != _trl };
adfrc_tow_tows pushBack createHashMapFromArray [["tug", _tug], ["trl", _trl], ["idx", _idx], ["since", time]];
