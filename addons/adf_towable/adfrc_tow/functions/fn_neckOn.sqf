/*
    adfrc_tow_fnc_neckOn (server)
        [_tug, _deck, _caller]
    Puts the gooseneck back: ramps up, the tug's owner takes the deck and lifts its front to the neck
    on the fifth wheel (adfrc_tow_deckUp), then adfrc_tow_neckDone swaps the necks and hitches it.
*/
params ["_tug", "_deck", "_caller"];
if (!isServer || {isNull _tug} || {isNull _deck}) exitWith {};
if (isNull (_tug getVariable ["adfrc_tow_neck", objNull]) || {!(_deck getVariable ["adfrc_tow_neckOff", false])}
    || {_deck getVariable ["adfrc_tow_busy", false]}) exitWith {};
private _loose = (nearestObjects [_deck, ["LandVehicle", "Air", "Ship"], 15]) findIf { _x != _tug && {isNull attachedTo _x} && {[_deck, _x] call adfrc_tow_fnc_onDeck} };
if (_loose > -1) exitWith { ["adfrc_tow_ui", ["Secure the load first"], _caller] call CBA_fnc_targetEvent; };
_deck setVariable ["adfrc_tow_busy", true, true];
if (isMultiplayer && {owner _deck != owner _tug}) then { _deck setOwner (owner _tug); };
["adfrc_tow_deckUp", [_tug, _deck], _tug] call CBA_fnc_targetEvent;
