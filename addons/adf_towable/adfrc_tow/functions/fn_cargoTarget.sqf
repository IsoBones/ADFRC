/*
    adfrc_tow_fnc_cargoTarget
    For the "Load trailer" action: the trailer the player is looking at (on foot, within 6 m,
    not hitched, slung or already loaded) and the nearest vehicle within 15 m that has room for
    it as vehicle-in-vehicle cargo. Returns [trailer, carrier] or []. Throttled to twice a second.
*/
if (vehicle player != player) exitWith { [] };
if (diag_tickTime < (missionNamespace getVariable ["adfrc_tow_nextCargoScan", 0])) exitWith { adfrc_tow_cargoResult };
adfrc_tow_nextCargoScan = diag_tickTime + 0.5;
adfrc_tow_cargoResult = [];

private _trl = cursorObject;
if (isNull _trl || {player distance _trl > 6} || {!alive _trl}) exitWith { adfrc_tow_cargoResult };
if (count ([_trl] call adfrc_tow_fnc_getTrailer) == 0) exitWith { adfrc_tow_cargoResult };
if (!isNull (_trl getVariable ["adfrc_tow_tug", objNull]) || {!isNull isVehicleCargo _trl}
    || {!isNull ropeAttachedTo _trl} || {!isNull attachedTo _trl}) exitWith { adfrc_tow_cargoResult };

private _near = nearestObjects [_trl, ["Car", "Tank", "Air", "Ship", "adfrc_trailer_base"], 15];
private _i = _near findIf { _x != _trl && {alive _x} && {(_x canVehicleCargo _trl) select 0} };
if (_i > -1) then { adfrc_tow_cargoResult = [_trl, _near select _i]; };
adfrc_tow_cargoResult
