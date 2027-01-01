/*
    adfrc_tow_fnc_canLevel
    Action condition: on foot, looking at an unhitched trailer within 9 m that has something to
    level itself with.
*/
if (vehicle player != player) exitWith { false };
private _trl = cursorObject;
if (isNull _trl || {player distance _trl > 9} || {!alive _trl}) exitWith { false };
if (([_trl] call adfrc_tow_fnc_getTrailer) getOrDefault ["supports", []] isEqualTo []) exitWith { false };
isNull (_trl getVariable ["adfrc_tow_tug", objNull]) && {isNull isVehicleCargo _trl} && {isNull ropeAttachedTo _trl}
&& {!(_trl getVariable ["adfrc_tow_neckOff", false])} && {!(_trl getVariable ["adfrc_tow_busy", false])}
