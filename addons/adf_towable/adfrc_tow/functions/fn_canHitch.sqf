/*
    adfrc_tow_fnc_canHitch
    Action condition: player drives a registered tug with nothing hitched and a compatible
    trailer in range. The trailer scan is throttled to twice a second.
*/
private _veh = vehicle player;
if (_veh == player || {driver _veh != player}) exitWith { false };
if (!isNull (_veh getVariable ["adfrc_tow_trailer", objNull])) exitWith { false };
if (!isNull (_veh getVariable ["adfrc_tow_neck", objNull])) exitWith { false };   // carrying a gooseneck: only that low loader goes on
if (([_veh] call adfrc_tow_fnc_getTug) isEqualTo []) exitWith { false };

if (diag_tickTime > adfrc_tow_nextScan) then {
    adfrc_tow_nextScan = diag_tickTime + 0.5;
    adfrc_tow_scanResult = [_veh] call adfrc_tow_fnc_findTrailer;
};
adfrc_tow_scanResult isNotEqualTo []
