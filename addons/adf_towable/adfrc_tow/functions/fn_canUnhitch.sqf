/*
    adfrc_tow_fnc_canUnhitch
    Action condition: driving a tug that has a trailer, or on foot looking at a hitched
    trailer or towing tug within 10 m.
*/
private _veh = vehicle player;
if (_veh != player) exitWith {
    private _trl = _veh getVariable ["adfrc_tow_trailer", objNull];
    driver _veh == player && {!isNull _trl} && {!(_trl getVariable ["adfrc_tow_releasing", false])}
};
private _obj = cursorObject;
if (player distance _obj > 10) exitWith { false };
private _trl = if (isNull (_obj getVariable ["adfrc_tow_tug", objNull])) then { _obj getVariable ["adfrc_tow_trailer", objNull] } else { _obj };
!isNull _trl && {!(_trl getVariable ["adfrc_tow_releasing", false])}
