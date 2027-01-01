/*
    adfrc_tow_fnc_serverHitch (server)
    Validates a hitch request, hands the trailer to the tug's owner and broadcasts the tow (JIP-safe).
*/
params ["_tug", "_trl", ["_idx", 0]];
if (!isServer) exitWith {};
if (isNull _tug || {isNull _trl} || {!alive _tug} || {!alive _trl}) exitWith {};
if (!isNull (_trl getVariable ["adfrc_tow_tug", objNull])) exitWith {};
if (!isNull (_tug getVariable ["adfrc_tow_trailer", objNull])) exitWith {};
if (_trl getVariable ["adfrc_tow_neckOff", false] || {_trl getVariable ["adfrc_tow_busy", false]}) exitWith {};
if (!isNull (_tug getVariable ["adfrc_tow_neck", objNull])) exitWith {};
if (crew _trl isNotEqualTo []) exitWith {};       // a crew would keep hold of its ownership

_trl enableSimulationGlobal true;
_trl setVariable ["adfrc_tow_levelled", nil, true];
// legs and jockey are raised by the new owner (adfrc_tow_fnc_stow), not here: see the note there
_trl setVariable ["adfrc_tow_tug", _tug, true];
_tug setVariable ["adfrc_tow_trailer", _trl, true];

if (isMultiplayer && {owner _trl != owner _tug}) then { _trl setOwner (owner _tug); };

private _jip = ["adfrc_tow_hitched", [_tug, _trl, _idx]] call CBA_fnc_globalEventJIP;
[_jip, _trl] call CBA_fnc_removeGlobalEventJIP;
_trl setVariable ["adfrc_tow_jip", _jip];
