/*
    adfrc_tow_fnc_addActions
    Hitch / unhitch and trailer load / unload actions on the player. Re-added on respawn
    from postInit.
*/
player addAction [
    "<t color='#88ff88'>Hitch trailer</t>",
    {
        private _tug = vehicle player;
        private _res = [_tug] call adfrc_tow_fnc_findTrailer;
        if (_res isEqualTo []) exitWith { ["No trailer in range"] call adfrc_tow_fnc_ui; };
        _res params ["_trl", "_idx"];
        ["adfrc_tow_hitchRequest", [_tug, _trl, _idx]] call CBA_fnc_serverEvent;
    },
    nil, 6, true, true, "", "call adfrc_tow_fnc_canHitch"
];

player addAction [
    "<t color='#ffaa00'>Unhitch trailer</t>",
    {
        private _veh = vehicle player;
        private _trl = objNull;
        if (_veh != player) then {
            _trl = _veh getVariable ["adfrc_tow_trailer", objNull];
        } else {
            private _obj = cursorObject;
            _trl = if (isNull (_obj getVariable ["adfrc_tow_tug", objNull])) then { _obj getVariable ["adfrc_tow_trailer", objNull] } else { _obj };
        };
        if (isNull _trl) exitWith {};
        ["adfrc_tow_unhitchRequest", [_trl]] call CBA_fnc_serverEvent;
        ["Unhitching", 3.5] call adfrc_tow_fnc_ui;
    },
    nil, 6, false, true, "", "call adfrc_tow_fnc_canUnhitch"
];

// vehicle-in-vehicle: put a trailer on the back of a flatbed (or into anything with a cargo bay)
player addAction [
    "<t color='#88ccff'>Load trailer into vehicle</t>",
    {
        private _res = call adfrc_tow_fnc_cargoTarget;
        if (_res isEqualTo []) exitWith { ["Nothing nearby has room"] call adfrc_tow_fnc_ui; };
        _res params ["_trl", "_carrier"];
        ["adfrc_tow_cargoRequest", [_carrier, _trl, true]] call CBA_fnc_serverEvent;
    },
    nil, 5, true, true, "", "(call adfrc_tow_fnc_cargoTarget) isNotEqualTo []"
];

player addAction [
    "<t color='#88ccff'>Unload trailer</t>",
    {
        private _trl = cursorObject;
        private _carrier = isVehicleCargo _trl;
        if (!isNull _carrier) then { ["adfrc_tow_cargoRequest", [_carrier, _trl, false]] call CBA_fnc_serverEvent; };
    },
    nil, 5, true, true, "",
    "vehicle player == player && {player distance cursorObject < 8} && {!isNull isVehicleCargo cursorObject} && {count ([cursorObject] call adfrc_tow_fnc_getTrailer) > 0}"
];

// load deck: crates, containers and empty vehicles onto a trailer (drivers get the game's own load action)
player addAction [
    "<t color='#88ccff'>Load onto trailer</t>",
    {
        private _res = [] call adfrc_tow_fnc_deckTarget;
        if (_res isEqualTo []) exitWith { ["No trailer nearby has room"] call adfrc_tow_fnc_ui; };
        _res params ["_obj", "_deck"];
        ["adfrc_tow_cargoRequest", [_deck, _obj, true]] call CBA_fnc_serverEvent;
    },
    nil, 5, true, true, "", "([] call adfrc_tow_fnc_deckTarget) isNotEqualTo []"
];

// tie-down: anything standing on a trailer's deck, from its driver's seat or looking at it on foot
player addAction [
    "<t color='#88ff88'>Secure on deck</t>",
    {
        private _res = [] call adfrc_tow_fnc_tieTarget;
        if (_res isEqualTo []) exitWith {};
        ["adfrc_tow_tie", [_res select 0, _res select 1, true]] call CBA_fnc_serverEvent;
        adfrc_tow_nextTieScan = diag_tickTime + 1;
        adfrc_tow_tieResult = [];
    },
    nil, 6, true, true, "", "private _r = [] call adfrc_tow_fnc_tieTarget; _r isNotEqualTo [] && {!(_r select 2)}"
];

player addAction [
    "<t color='#ffaa00'>Release from deck</t>",
    {
        private _res = [] call adfrc_tow_fnc_tieTarget;
        if (_res isEqualTo []) exitWith {};
        ["adfrc_tow_tie", [_res select 0, _res select 1, false]] call CBA_fnc_serverEvent;
        adfrc_tow_nextTieScan = diag_tickTime + 1;
        adfrc_tow_tieResult = [];
    },
    nil, 5, false, true, "", "private _r = [] call adfrc_tow_fnc_tieTarget; _r isNotEqualTo [] && {_r select 2}"
];

player addAction [
    "<t color='#88ccff'>Unload from trailer</t>",
    {
        private _obj = cursorObject;
        private _deck = isVehicleCargo _obj;
        if (isNull _deck) exitWith {};
        // a low loader unloads over the front, where the gooseneck and tug would be
        private _d = [_deck] call adfrc_tow_fnc_getTrailer;
        if ((_d getOrDefault ["neck", ""]) != "" && {!(_deck getVariable ["adfrc_tow_neckOff", false])}) exitWith { ["Disconnect the gooseneck first"] call adfrc_tow_fnc_ui; };
        ["adfrc_tow_cargoRequest", [_deck, _obj, false]] call CBA_fnc_serverEvent;
    },
    nil, 5, true, true, "",
    "vehicle player == player && {player distance cursorObject < 10} && {!isNull isVehicleCargo cursorObject} && {count ([cursorObject] call adfrc_tow_fnc_getTrailer) == 0} && {count ([isVehicleCargo cursorObject] call adfrc_tow_fnc_getTrailer) > 0}"
];

player addAction [
    "<t color='#ffcc66'>Attempt levelling</t>",
    { ["adfrc_tow_level", [cursorObject, player], cursorObject] call CBA_fnc_targetEvent; },
    nil, 4, false, true, "", "[] call adfrc_tow_fnc_canLevel"
];

// after levelling the nose can be too low (or high) to back a tug under: put it back at hitch height
player addAction [
    "<t color='#ffcc66'>Reset level</t>",
    { ["adfrc_tow_level", [cursorObject, player, true], cursorObject] call CBA_fnc_targetEvent; },
    nil, 4.1, false, true, "", "([] call adfrc_tow_fnc_canLevel) && {cursorObject getVariable ['adfrc_tow_levelled', false]}"
];

// low loader: gooseneck off / on, from the tug's driver seat
player addAction [
    "<t color='#ffaa00'>Disconnect gooseneck</t>",
    { ["adfrc_tow_neckOff", [vehicle player, player]] call CBA_fnc_serverEvent; },
    nil, 5.5, false, true, "", "([] call adfrc_tow_fnc_neckCheck) == 'off'"
];

player addAction [
    "<t color='#88ff88'>Reconnect gooseneck</t>",
    {
        if (([] call adfrc_tow_fnc_neckCheck) != "on") exitWith {};
        if (adfrc_tow_neckHelp != "") exitWith { [adfrc_tow_neckHelp] call adfrc_tow_fnc_ui; };
        ["adfrc_tow_neckOn", [vehicle player, adfrc_tow_neckDeck, player]] call CBA_fnc_serverEvent;
    },
    nil, 6, true, true, "", "([] call adfrc_tow_fnc_neckCheck) == 'on'"
];
