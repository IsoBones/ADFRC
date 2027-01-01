/*
    adfrc_tow_fnc_normModel
    Normalises a model path so config "model" values and getModelInfo paths compare equal:
    lower case, no leading backslash, always ends in .p3d.
        ["\A3\soft_f\Offroad_01\Offroad_01_unarmed_F"] call adfrc_tow_fnc_normModel
        -> "a3\soft_f\offroad_01\offroad_01_unarmed_f.p3d"
*/
params [["_p", ""]];
_p = toLowerANSI _p;
if ((_p select [0, 1]) == "\") then { _p = _p select [1]; };
if (count _p > 0 && {(_p select [(count _p) - 4]) != ".p3d"}) then { _p = _p + ".p3d"; };
_p
