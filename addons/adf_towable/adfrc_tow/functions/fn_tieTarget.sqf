/*
    adfrc_tow_fnc_tieTarget
    For "Secure on deck" / "Release from deck": the vehicle the player is driving, or is looking at on
    foot within 12 m. Returns
        [vehicle, trailer, false]   standing loose on a trailer's deck
        [vehicle, trailer, true]    tied down to one
        []                          neither
    Throttled to twice a second.
*/
if (diag_tickTime < (missionNamespace getVariable ["adfrc_tow_nextTieScan", 0])) exitWith { adfrc_tow_tieResult };
adfrc_tow_nextTieScan = diag_tickTime + 0.5;
adfrc_tow_tieResult = [];

private _veh = vehicle player;
if (_veh == player) then {
    _veh = cursorObject;
    if (!isNull _veh && {player distance _veh > 12}) then { _veh = objNull; };
} else {
    if (driver _veh != player) then { _veh = objNull; };
};
if (isNull _veh || {!alive _veh} || {!(_veh isKindOf "LandVehicle" || {_veh isKindOf "Air"} || {_veh isKindOf "Ship"})}) exitWith { [] };

private _to = _veh getVariable ["adfrc_tow_tiedTo", objNull];
if (!isNull _to) exitWith { adfrc_tow_tieResult = [_veh, _to, true]; adfrc_tow_tieResult };
if (!isNull attachedTo _veh || {!isNull isVehicleCargo _veh} || {!isNull ropeAttachedTo _veh} || {abs speed _veh > 3}
    || {!isNull (_veh getVariable ["adfrc_tow_trailer", objNull])}) exitWith { [] };
private _near = nearestObjects [_veh, ["adfrc_trailer_base"], 15];
private _i = _near findIf { alive _x && {[_x, _veh] call adfrc_tow_fnc_onDeck} };
if (_i > -1) then { adfrc_tow_tieResult = [_veh, _near select _i, false]; };
adfrc_tow_tieResult
