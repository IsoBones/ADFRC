/*
    adfrc_tow_fnc_neckCheck
    What the player's tug can do with a low loader gooseneck right now:
        "off"  towing a low loader, stopped: the neck can come off
        "on"   carrying a neck, stopped, with its deck close behind. adfrc_tow_neckHelp then says how to
               line up, or is "" once the neck is within 1.5 m and roughly straight
        ""     nothing
    Throttled to twice a second. The deck found for "on" is in adfrc_tow_neckDeck.
*/
private _tug = vehicle player;
if (_tug == player || {driver _tug != player}) exitWith { "" };
if (diag_tickTime < (missionNamespace getVariable ["adfrc_tow_nextNeckScan", 0])) exitWith { adfrc_tow_neckResult };
adfrc_tow_nextNeckScan = diag_tickTime + 0.5;
adfrc_tow_neckResult = "";
adfrc_tow_neckDeck = objNull;
adfrc_tow_neckHelp = "";
if (abs speed _tug > 3) exitWith { "" };

private _neck = _tug getVariable ["adfrc_tow_neck", objNull];
if (isNull _neck) then {
    private _trl = _tug getVariable ["adfrc_tow_trailer", objNull];
    if (!isNull _trl && {!(_trl getVariable ["adfrc_tow_busy", false])}
        && {(([_trl] call adfrc_tow_fnc_getTrailer) getOrDefault ["neck", ""]) != ""}) then { adfrc_tow_neckResult = "off"; };
} else {
    private _hook = _neck modelToWorldWorld (_neck selectionPosition ["neck_hook", "Memory"]);
    private _i = 6;
    {
        if ((_x getVariable ["adfrc_tow_neckOff", false]) && {!(_x getVariable ["adfrc_tow_busy", false])}
            && {(([_x] call adfrc_tow_fnc_getTrailer) getOrDefault ["neck", ""]) == typeOf _neck}) then {
            private _dist = _hook distance2D (_x modelToWorldWorld (_x selectionPosition ["neck_hook", "Memory"]));
            if (_dist < _i && {((vectorDir _x) vectorDotProduct (vectorDir _neck)) > 0.5}) then {
                _i = _dist;
                adfrc_tow_neckDeck = _x;
                adfrc_tow_neckResult = "on";
            };
        };
    } forEach (nearestObjects [_neck, ["ThingX"], 30]);
    if (!isNull adfrc_tow_neckDeck) then {
        // where the deck's hook is, seen from the neck: right, forward
        private _deck = adfrc_tow_neckDeck;
        private _off = _neck vectorWorldToModel ((_deck modelToWorldWorld (_deck selectionPosition ["neck_hook", "Memory"])) vectorDiff _hook);
        private _turn = acos ((((vectorDir _deck) vectorDotProduct (vectorDir _neck)) max -1) min 1);
        if (_i > 1.5 || {_turn > 20}) then {
            private _bits = [];
            if (abs (_off select 1) > 0.5) then { _bits pushBack format ["%1 m %2", (abs (_off select 1)) toFixed 1, ["back", "forward"] select ((_off select 1) > 0)]; };
            if (abs (_off select 0) > 0.5) then { _bits pushBack format ["%1 m %2", (abs (_off select 0)) toFixed 1, ["left", "right"] select ((_off select 0) > 0)]; };
            if (_turn > 20) then { _bits pushBack format ["turn %1%2", _turn toFixed 0, toString [176]]; };
            adfrc_tow_neckHelp = _bits joinString ", ";
        };
    };
};
adfrc_tow_neckResult
