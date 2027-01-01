/*
    adfrc_tow_fnc_zeusPlace (init of the adfrc_trailer_*_zeus classes)
    Zeus doesn't list the trailers themselves: they're vehicles without a crew. What it lists is an invisible stand-in for
    each one, and as soon as that is placed the server puts the real trailer there and the stand-in goes away.
*/
params ["_helper"];
if (is3DEN || {!local _helper}) exitWith {};
// a moment later, so it has the position and heading it was placed with
[{
    if (isNull _this) exitWith {};
    private _class = getText (configOf _this >> "adfrc_tow_trailer");
    private _pos = getPosASL _this;
    private _dir = getDir _this;
    deleteVehicle _this;
    ["adfrc_tow_zeusPlaced", [_class, _pos, _dir]] call CBA_fnc_serverEvent;
}, _helper, 0.1] call CBA_fnc_waitAndExecute;
