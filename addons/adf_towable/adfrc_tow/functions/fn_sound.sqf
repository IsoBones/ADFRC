/*
    adfrc_tow_fnc_sound
        [_name, _trl, _time] call adfrc_tow_fnc_sound;
    Plays one of the towing sounds at a trailer for everyone nearby. Call it on one machine only.
    _time: seconds the action takes, for the ones that run as long as it does (crank = legs and jockey winding, hydraulics).
    What each name plays is in adfrc_tow_sounds (XEH_preInit).
*/
params ["_name", "_trl", ["_time", 0]];
if (isNull _trl) exitWith {};
["adfrc_tow_sound", [_name, _trl, _time]] call CBA_fnc_globalEvent;
