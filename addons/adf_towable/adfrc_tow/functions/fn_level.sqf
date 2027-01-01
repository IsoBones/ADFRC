/*
    adfrc_tow_fnc_level (where the trailer is local)
        [_trl, _caller] call adfrc_tow_fnc_level;          "Attempt levelling"
        [_trl, _caller, true] call adfrc_tow_fnc_level;    "Reset level"
    "Reset level" puts the trailer back how it stands when it's first parked: wheels on the ground and
    the coupler at its built height above the ground below it, so a tug can back under it again.
    "Attempt levelling": gets an unhitched vehicle trailer as close to level as its supports allow,
    then tells the caller how close it got.

    supports (registry) lists what it can stand on: {source, {memory point prefixes}}. Each prefix has
    a raised foot (_up, phase 0) and a fully lowered foot (_down, phase 1).
      - Fore and aft: the trailer tips about its axles until the front support runs out of travel.
      - Side to side: only with separate left and right supports (the 800 and 1500 kg trailers' corner legs). The low
        side is lifted off its wheels, so that side's leg has to reach the ground.
      - Air suspension (the low loader): the back can also come down, which helps when it's standing nose low.
    It tries every mix of the two from "leave it" to "dead level" and takes the flattest one where
    every support that has to carry weight can reach. Then it tips the trailer over 3.5 s and physics
    takes over again. What it reports is measured after it settles.
    The supports are timed to start and finish with the tipping, and the trailer has no collision until
    it's done: a foot that got to the ground early would have physics shoving the trailer back out
    between frames, which showed as stutter.
*/
params ["_trl", "_caller", ["_reset", false]];
private _say = { params ["_to", "_text", ["_time", 0]]; ["adfrc_tow_ui", [_text, _time], _to] call CBA_fnc_targetEvent; };
if !([_trl] call adfrc_tow_fnc_parkFree) exitWith { [_caller, "Can't level right now"] call _say; };
private _d = [_trl] call adfrc_tow_fnc_getTrailer;
private _supports = _d getOrDefault ["supports", []];
if (_supports isEqualTo []) exitWith { [_caller, "Can't level this trailer"] call _say; };

// ---- where it is now
private _aM = _d get "axle";
private _A = _trl modelToWorldWorld _aM;
private _f0 = vectorDir _trl;
private _hd = vectorNormalized [_f0 select 0, _f0 select 1, 0];
private _p0 = asin ((_f0 select 2) max -1 min 1);
private _r0 = asin ((((_f0 vectorCrossProduct (vectorUp _trl)) select 2) / ((cos _p0) max 0.1)) max -1 min 1);

// right / forward / up of the trailer at a pitch and roll (degrees: nose up, right side up)
private _axes = {
    params ["_p", "_r"];
    private _f = [(_hd select 0) * cos _p, (_hd select 1) * cos _p, sin _p];
    private _s = [_hd select 1, -(_hd select 0), 0];
    private _n = _s vectorCrossProduct _f;
    private _right = (_s vectorMultiply cos _r) vectorAdd (_n vectorMultiply sin _r);
    [_right, _f, _right vectorCrossProduct _f]
};
// height of a model point above the axle point at given axes
private _rise = {
    params ["_m", "_ax"];
    ((_m select 0) - (_aM select 0)) * ((_ax select 0) select 2) + ((_m select 1) - (_aM select 1)) * ((_ax select 1) select 2)
    + ((_m select 2) - (_aM select 2)) * ((_ax select 2) select 2)
};

// ---- what it stands on: wheels by side, and each support's feet with the ground under them
private _wheels = [[], []];
{
    if ((_x find "wheel_") == 0 && {(_x find "_bound") > -1}) then {
        private _m = _trl selectionPosition [_x, "Memory"];
        (_wheels select ((_m select 0) > 0)) pushBack [_m, [_trl modelToWorldWorld _m, _trl] call adfrc_tow_fnc_ground];
    };
} forEach (_trl selectionNames "Memory");
if (_wheels findIf { _x isEqualTo [] } > -1) exitWith { [_caller, "Can't level this trailer"] call _say; };
private _feet = _supports apply {
    _x params ["_src", "_prefixes"];
    [_src, _prefixes apply {
        private _up = _trl selectionPosition [_x + "_up", "Memory"];
        private _dn = _trl selectionPosition [_x + "_down", "Memory"];
        [_up, _dn, [_trl modelToWorldWorld _up, _trl] call adfrc_tow_fnc_ground]
    }]
};
// one foot out on the left and another on the right, wound separately: it can lift a side
private _sideOf = { params ["_s"]; if (count (_s select 1) > 1) exitWith { 0 }; private _x0 = (((_s select 1) select 0) select 0) select 0; if (abs _x0 < 0.4) exitWith { 0 }; [-1, 1] select (_x0 > 0) };
private _sides = _feet apply { [_x] call _sideOf };
private _canRoll = 1 in _sides && {-1 in _sides};

// ---- would it stand at this pitch and roll with the air let down _dr metres? [ok, axle height, support phases]
private _try = {
    params ["_p", "_r", ["_dr", 0]];
    private _ax = [_p, _r] call _axes;
    private _uz = (_ax select 2) select 2;
    private _need = _wheels apply {
        private _sum = 0;
        { _sum = _sum + (_x select 1) - ([(_x select 0) vectorAdd [0, 0, _dr], _ax] call _rise); } forEach _x;
        _sum / count _x
    };
    private _z = (_need select 0) max (_need select 1);           // sits on whichever side is higher
    private _hung = _need apply { _z - _x > 0.03 };               // [left, right] wheels lifted off
    private _ok = true;
    private _phases = [];
    {
        _x params ["_src", "_list"];
        private _side = _sides select _forEachIndex;
        private _phase = 1e9;                                         // linked feet stop at the first one to touch
        {
            _x params ["_up", "_dn", "_g"];
            private _down = (_z + ([_up, _ax] call _rise) - _g) / _uz;              // how far this foot has to wind down
            private _ph = _down / ((_up select 2) - (_dn select 2));
            if (_ph < -0.02) then { _ok = false; };                                  // ground is above the raised foot
            _phase = _phase min _ph;
        } forEach _list;
        private _front = ((((_list select 0) select 0) select 1) - (_aM select 1)) > 0.3;
        // has to carry weight, but can't reach the ground
        if (_phase > 1 && {_front || {_side != 0 && {_hung select (_side > 0)}}}) then { _ok = false; };
        _phases pushBack [_src, (_phase max 0) min 1];
    } forEach _feet;
    [_ok, _z, _phases]
};

private _air = (_d getOrDefault ["airRide", []]) param [0, 0];
private _drops = if (_air > 0) then { [0, 0.25, 0.5, 0.75, 1] apply { _x * _air } } else { [0] };
private _best = [];
private _bestTilt = 1e9;
private _kM = _d get "kingpin";
if (_reset) then {
    // ground slope across the wheels, then the pitch that puts the coupler at its built height
    private _side = _wheels apply {
        private _x0 = 0;
        private _g = 0;
        { _x0 = _x0 + ((_x select 0) select 0); _g = _g + (_x select 1); } forEach _x;
        [_x0 / count _x, _g / count _x]
    };
    (_side select 0) params ["_xl", "_gl"];
    (_side select 1) params ["_xr", "_gr"];
    private _len = (_kM select 1) - (_aM select 1);
    private _tall = (_kM select 2) - (_aM select 2);
    private _rise0 = ([_trl modelToWorldWorld _kM, _trl] call adfrc_tow_fnc_ground) + _tall - (_gl + _gr) / 2;
    private _p = (_rise0 atan2 _len) - (_tall atan2 _len);
    private _r = (_gr - _gl) atan2 (_xr - _xl);
    private _res = [_p, _r] call _try;
    _best = [_p, _r, _res select 1, _res select 2, 0];
};
if (!_reset) then { for "_i" from 0 to 20 do {
    private _p = _p0 * _i / 20;
    for "_j" from ([20, 0] select _canRoll) to 20 do {
        private _r = _r0 * _j / 20;
        private _tilt = sqrt (_p * _p + _r * _r);
        if (_tilt < _bestTilt - 0.001) then {
            {
                private _res = [_p, _r, _x] call _try;
                if (_res select 0) exitWith { _best = [_p, _r, _res select 1, _res select 2, _x]; _bestTilt = _tilt; };
            } forEach _drops;
        };
    };
}; };
if (_best isEqualTo []) exitWith { [_caller, "Too uneven to level here"] call _say; };
_best params ["_p1", "_r1", "_z1", "_phases", "_dr"];

// ---- nothing to move (flat ground, or it can't do any better): say so, don't run the bar with no movement or sound
private _winds = (_phases findIf { abs ((_x select 1) - (_trl animationSourcePhase (_x select 0))) > 0.02 }) > -1;
if (!_winds && {abs (_p1 - _p0) < 0.5} && {abs (_r1 - _r0) < 0.5} && {abs (_dr - (_trl getVariable ["adfrc_tow_drop", 0])) < 0.02}) exitWith {
    if (_reset) exitWith {
        _trl setVariable ["adfrc_tow_levelled", nil, true];
        [_caller, "Already at hitch height"] call _say;
    };
    private _off = sqrt (_p0 * _p0 + _r0 * _r0);
    if (_off < 0.5) exitWith { [_caller, "Already level"] call _say; };
    private _way = if (abs _p0 > abs _r0) then { ["nose low", "nose high"] select (_p0 > 0) } else { ["right side low", "left side low"] select (_r0 > 0) };
    [_caller, format ["Can't get any flatter: %1%2 off level, %3", _off toFixed 1, toString [176], _way]] call _say;
};

// ---- tip it over, supports winding at the same time
_trl setVariable ["adfrc_tow_busy", true, true];
[_caller, ["Levelling", "Resetting level"] select _reset, 5] call _say;
private _time = 3.5;
private _sources = configOf _trl >> "AnimationSources";
{
    _x params ["_src", "_phase"];
    private _way = abs (_phase - (_trl animationSourcePhase _src));
    // speed multiplies the config speed, and must be above 0
    if (_way > 0.001) then { _trl animateSource [_src, _phase, ((getNumber (_sources >> _src >> "animPeriod")) * _way / _time) max 0.001]; };
} forEach _phases;
if (_winds) then { ["crank", _trl, _time] call adfrc_tow_fnc_sound; };
["adfrc_tow_ghost", [_trl, _time + 0.1]] call CBA_fnc_globalEvent;
[_trl, _dr, _time, "leg"] call adfrc_tow_fnc_airRide;
private _state = [_trl, _caller, time, _A, _aM, [_p0, _r0, _A select 2], [_p1, _r1, _z1 + 0.01], _axes, _hd, _say, _reset, _time, []];      // set down from 1 cm up
[{
    params ["_state", "_id"];
    _state params ["_trl", "_caller", "_t0", "_A", "_aM", "_from", "_to", "_axes", "_hd", "_say", "_reset", "_time", "_last"];      // _axes reads _hd
    if (isNull _trl || {!local _trl} || {!isNull (_trl getVariable ["adfrc_tow_tug", objNull])}) exitWith {
        [_id] call CBA_fnc_removePerFrameHandler;
        if (!isNull _trl) then { _trl setVariable ["adfrc_tow_busy", nil, true]; };
    };
    private _s = ((time - _t0) / _time) min 1;          // steady, like the supports
    private _now = [0, 1, 2] apply { (_from select _x) + ((_to select _x) - (_from select _x)) * _s };
    private _ax = [_now select 0, _now select 1] call _axes;
    _trl setVectorDirAndUp [_ax select 1, _ax select 2];
    _trl setPosWorld ((getPosWorld _trl) vectorAdd ([_A select 0, _A select 1, _now select 2] vectorDiff (_trl modelToWorldWorld _aM)));
    // its real speed, so other machines can predict it
    private _at = getPosWorld _trl;
    _last params [["_was", _at], ["_then", 0]];
    _trl setVelocity (if (time > _then && {_s < 1}) then { (_at vectorDiff _was) vectorMultiply (1 / (time - _then)) } else { [0, 0, 0] });
    _trl setAngularVelocity [0, 0, 0];
    _state set [12, [_at, time]];
    if (_s < 1) exitWith {};
    [_id] call CBA_fnc_removePerFrameHandler;
    [{
        params ["_trl", "_caller", "_say", "_reset"];
        if (isNull _trl) exitWith {};
        _trl setVariable ["adfrc_tow_busy", nil, true];
        _trl setVariable ["adfrc_tow_levelled", [true, nil] select _reset, true];
        if (_reset) exitWith { [_caller, "At hitch height"] call _say; };
        private _f = vectorDir _trl;
        private _p = asin ((_f select 2) max -1 min 1);
        private _r = asin (((_f vectorCrossProduct (vectorUp _trl)) select 2) max -1 min 1);
        private _off = sqrt (_p * _p + _r * _r);
        if (_off < 0.5) exitWith { [_caller, "Level"] call _say; };
        private _way = if (abs _p > abs _r) then { ["nose low", "nose high"] select (_p > 0) } else { ["right side low", "left side low"] select (_r > 0) };
        [_caller, format ["%1%2 off level, %3", _off toFixed 1, toString [176], _way]] call _say;
    }, [_trl, _caller, _say, _reset], 1.5] call CBA_fnc_waitAndExecute;
}, 0, _state] call CBA_fnc_addPerFrameHandler;
