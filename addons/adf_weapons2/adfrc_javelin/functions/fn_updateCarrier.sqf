/*
 * Author: ADF Re-Cut
 * The Javelin carrier backpack only shows its tube while it holds a missile.
 *
 * Arguments:
 * 0: Unit <OBJECT>
 *
 * Return Value:
 * None
 */
params ["_unit"];

if (!local _unit) exitWith {};
private _pack = backpackContainer _unit;
if (isNull _pack || {!(_pack isKindOf "adfrc_javelin_carrier")}) exitWith {};

private _texture = ["", "\ADF_Weapons2\adfrc_javelin\data\adfrc_javelin_co.paa"] select ("adfrc_javelin_mag" in magazineCargo _pack);
if ((getObjectTextures _pack) param [0, ""] != _texture) then {
    _pack setObjectTextureGlobal [0, _texture];
};
