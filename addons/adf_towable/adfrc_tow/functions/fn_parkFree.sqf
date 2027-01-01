/*
    adfrc_tow_fnc_parkFree
    True if a trailer is standing on its own here: local, alive, not hitched, carried, slung or
    attached, not busy moving, and (low loader) with its gooseneck on.
*/
params ["_trl"];
!isNull _trl && {local _trl} && {alive _trl}
&& {isNull (_trl getVariable ["adfrc_tow_tug", objNull])} && {isNull isVehicleCargo _trl}
&& {isNull ropeAttachedTo _trl} && {isNull attachedTo _trl}
&& {!(_trl getVariable ["adfrc_tow_neckOff", false])} && {!(_trl getVariable ["adfrc_tow_busy", false])}
