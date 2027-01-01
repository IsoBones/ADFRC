/*
    adfrc_tow_fnc_deckTarget
    For the "Load onto trailer" action: the crate, container or empty vehicle the player is looking
    at (on foot) and the nearest ADFRC trailer with a load deck that has room for it.
    Not vehicles on a low loader: those drive on over the front and get tied down (adfrc_tow_fnc_tieTarget).
    Returns [object, trailer] or []. Throttled to twice a second.
*/
if (vehicle player != player) exitWith { [] };
if (diag_tickTime < (missionNamespace getVariable ["adfrc_tow_nextDeckScan", 0])) exitWith { adfrc_tow_deckResult };
adfrc_tow_nextDeckScan = diag_tickTime + 0.5;
adfrc_tow_deckResult = [];

private _obj = cursorObject;
if (isNull _obj || {_obj isKindOf "CAManBase"} || {!(_obj isKindOf "AllVehicles" || {_obj isKindOf "ThingX"})}) exitWith { adfrc_tow_deckResult };
if (player distance _obj > 10 || {!alive _obj} || {(crew _obj) findIf { alive _x } > -1}) exitWith { adfrc_tow_deckResult };
if (count ([_obj] call adfrc_tow_fnc_getTrailer) > 0) exitWith { adfrc_tow_deckResult };   // trailers have their own action
if (!isNull isVehicleCargo _obj || {!isNull attachedTo _obj} || {!isNull ropeAttachedTo _obj}
    || {!isNull (_obj getVariable ["adfrc_tow_tug", objNull])} || {!isNull (_obj getVariable ["adfrc_tow_trailer", objNull])}) exitWith { adfrc_tow_deckResult };

private _near = nearestObjects [_obj, ["LandVehicle", "adfrc_trailer_base"], 20];
private _drives = _obj isKindOf "LandVehicle";
{
    if (_x != _obj && {alive _x}) then {
        private _d = [_x] call adfrc_tow_fnc_getTrailer;
        if (count _d > 0 && {(_x canVehicleCargo _obj) select 0}) then {
            private _low = (_d getOrDefault ["neck", ""]) != "";
            if !(_low && _drives) then { adfrc_tow_deckResult = [_obj, _x]; };
        };
    };
    if (adfrc_tow_deckResult isNotEqualTo []) exitWith {};
} forEach _near;
adfrc_tow_deckResult
