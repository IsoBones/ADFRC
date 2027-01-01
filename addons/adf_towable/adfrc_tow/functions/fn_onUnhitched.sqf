/*
    adfrc_tow_fnc_onUnhitched (all machines)
    Drops the local tow state and the joint, and puts the lamps out.
*/
params ["_tug", "_trl"];
if (isNull _trl) exitWith {};

{
    { deleteVehicle _x; } forEach (_x getOrDefault ["lights", []]);
    if ((_x getOrDefault ["jointed", false]) && {!isNull (_x get "tug")}) then {
        detachChild (_x get "tug");
        _trl disableBrakes false;
    };
} forEach (adfrc_tow_tows select { (_x get "trl") == _trl });
adfrc_tow_tows = adfrc_tow_tows select { (_x get "trl") != _trl };
_trl allowDamage true;
if (local _trl) then {
    _trl setVelocity [0, 0, 0];
    if (([_trl] call adfrc_tow_fnc_getTrailer) getOrDefault ["lamps", false]) then {
        { _trl animateSource [_x, 1, true]; } forEach ["adfrc_lamp_tail", "adfrc_lamp_brake", "adfrc_lamp_reverse"];
    };
};
