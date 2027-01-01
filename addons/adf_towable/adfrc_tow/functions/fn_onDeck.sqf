/*
    adfrc_tow_fnc_onDeck
        [_deck, _obj] call adfrc_tow_fnc_onDeck     -> bool
    Is something standing on a trailer's load deck? Goes by the middle of the object, so a long or wide
    load may hang over. The deck is the model's deck_1 / deck_2 points, else the vehicle-in-vehicle bay.
*/
params ["_deck", "_obj"];
if (isNull _deck || {isNull _obj} || {_obj isEqualTo _deck}) exitWith { false };
private _mem = (_deck selectionNames "Memory") apply { toLowerANSI _x };
private _pts = [["vvt_cargo_1", "vvt_cargo_2"], ["deck_1", "deck_2"]] select ("deck_1" in _mem);
if !((_pts select 0) in _mem) exitWith { false };
private _a = _deck selectionPosition [_pts select 0, "Memory"];
private _b = _deck selectionPosition [_pts select 1, "Memory"];
private _p = _deck worldToModel (ASLToAGL getPosWorld _obj);
(_p select 0) > ((_a select 0) min (_b select 0)) && {(_p select 0) < ((_a select 0) max (_b select 0))}
&& {(_p select 1) > ((_a select 1) min (_b select 1))} && {(_p select 1) < ((_a select 1) max (_b select 1))}
&& {(_p select 2) > ((_a select 2) min (_b select 2))} && {(_p select 2) < ((_a select 2) min (_b select 2)) + 6}
