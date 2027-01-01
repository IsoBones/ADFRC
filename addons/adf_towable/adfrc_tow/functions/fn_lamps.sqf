/*
    adfrc_tow_fnc_lamps (every frame, on the machine that owns the trailer)
    Runs a towed trailer's tail, brake and reversing lamps off the tug:
        tail     the tug's lights are on
        brake    the driver is braking, it's slowing down hard (AI, handbrake), or it's stopped with the engine on
        reverse  the tug is going backwards under power
    The lamps are animation sources adfrc_lamp_tail / _brake / _reverse on the trailer: 0 = lit, 1 = off. They only
    go out over the network when one changes. Each machine adds the light they throw, see adfrc_tow_fnc_lights.
*/
params ["_s"];
private _tug = _s get "tug";
private _trl = _s get "trl";
if (isNull _tug || {isNull _trl} || {!local _trl}) exitWith { _s deleteAt "lamps"; };
if !(([_trl] call adfrc_tow_fnc_getTrailer) getOrDefault ["lamps", false]) exitWith {};

private _v = if (local _tug) then { (velocityModelSpace _tug) select 1 } else { 0 };
private _on = alive _tug && {isEngineOn _tug};
(_s getOrDefault ["lampState", [abs _v, time, 0, 0, false]]) params ["_was", "_then", "_slowing", "_until", "_rev"];
if (time > _then) then {
    private _dt = time - _then;
    _slowing = _slowing + ((_was - abs _v) / _dt - _slowing) * ((_dt / 0.2) min 1);     // m/s2, smoothed over 0.2 s
};
_rev = _on && {_v < ([-0.3, -0.1] select _rev)};
private _brake = _on && {abs _v < 0.15 || {_slowing > 2.5 && {abs _v > 0.5}}};
if (!_brake && {_on} && {hasInterface} && {driver _tug == player}) then {
    _brake = if (_v > 0) then { inputAction "CarBack" > 0 } else { _rev && {(inputAction "CarForward") max (inputAction "CarFastForward") > 0} };
};
if (_brake) then { _until = time + 0.25; };                                     // no flicker
_s set ["lampState", [abs _v, time, _slowing, _until, _rev]];

private _want = [alive _tug && {isLightOn _tug}, time < _until, _rev];
private _sent = _s getOrDefault ["lamps", []];
if (_want isEqualTo _sent && {time < (_s getOrDefault ["lampCheck", 0])}) exitWith {};
_s set ["lamps", _want];
_s set ["lampCheck", time + 1];                                                 // once a second, make sure they took
{
    private _phase = [1, 0] select (_want select _forEachIndex);
    if (abs ((_trl animationSourcePhase _x) - _phase) > 0.01) then { _trl animateSource [_x, _phase, true]; };
} forEach ["adfrc_lamp_tail", "adfrc_lamp_brake", "adfrc_lamp_reverse"];
