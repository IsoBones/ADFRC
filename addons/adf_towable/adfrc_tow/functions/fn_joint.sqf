/*
    adfrc_tow_fnc_joint (every frame)
    Holds a trailer on its tug with the attachChild PhysX joint (Arma 2.22). The
    trailer then rolls on its own suspension and collides with the world; the joint itself turns
    collision off between the two.
    The joint is made on the machine that owns both. If ownership moves (driver change), the old
    owner drops its joint and the new owner makes one.
    Hitching takes a moment: the nose slides over onto the hitch, the axles stay put, so the trailer
    keeps the angle it was parked at. Then the joint goes on.
    Also here: the speed cap, and popping the trailer off if it's held jackknifed in reverse (CBA setting).
*/
params ["_s"];
private _tug = _s get "tug";
private _trl = _s get "trl";
if (isNull _tug || {isNull _trl}) exitWith {};
private _made = _s getOrDefault ["jointed", false];

if (!local _tug || {!local _trl}) exitWith {
    if (_made) then {
        detachChild _tug;
        _s set ["jointed", false];
    };
    _s deleteAt "slide";
    _s deleteAt "keep";
};

private _d = [_trl] call adfrc_tow_fnc_getTrailer;

// once a second: is it still there? Three failed checks and it stops trying, with a warning in the log
if (_made && {time > (_s getOrDefault ["jointCheck", 0])}) then {
    _s set ["jointCheck", time + 1];
    if ((childAttached _tug) isEqualTo _trl) then {
        _s set ["jointFails", 0];
    } else {
        private _fails = (_s getOrDefault ["jointFails", 0]) + 1;
        _s set ["jointFails", _fails];
        if (_fails < 3) then { _made = false; };
        if (_fails == 3) then { diag_log format ["[ADFRC tow] WARNING: couldn't connect %1 to %2", typeOf _trl, typeOf _tug]; };
    };
};

if (!_made) then {
    private _hitches = [_tug] call adfrc_tow_fnc_getTug;
    if (_hitches isEqualTo [] || {count _d == 0}) exitWith {};
    private _h = (_hitches select (((_s get "idx") min (count _hitches - 1)) max 0)) select 1;
    private _k = _d get "kingpin";
    private _hitchW = _tug modelToWorldWorld _h;
    private _slide = _s getOrDefault ["slide", []];
    if (_slide isEqualTo []) then {
        if ((_s getOrDefault ["jointFails", 0]) > 0) then { detachChild _tug; };   // retry: never stack two joints
        _trl disableBrakes true;
        private _from = _trl modelToWorldWorld _k;
        private _dist = _from distance _hitchW;
        // straight on if it's already there, or well out of reach (start hitched in Eden)
        private _time = [0, 0.6 + 0.9 * _dist] select (_dist > 0.08 && {_dist < 3});
        _slide = [time, _time, _from, _trl modelToWorldWorld (_d get "axle"), vectorUp _trl];
        _s set ["slide", _slide];
        if (_time > 0 && {hasInterface} && {driver _tug == player}) then { ["Hitching", _time] call adfrc_tow_fnc_ui; };
    };
    _slide params ["_t0", "_time", "_from", "_axle", "_up0"];
    private _n = if (_time > 0) then { ((time - _t0) / _time) min 1 } else { 1 };
    private _ease = _n * _n * (3 - 2 * _n);
    [_trl, _from vectorAdd ((_hitchW vectorDiff _from) vectorMultiply _ease), _tug, _axle, _up0] call adfrc_tow_fnc_align;
    if (_n < 1) exitWith {};
    _s deleteAt "slide";
    private _dir = vectorDir _trl;
    private _up = vectorUp _trl;
    // a fifth wheel rocks fore and aft but hardly rolls; a ring on a pintle or ball does both
    private _roll = [30, 10] select ((_d get "coupler") == "fifthwheel");
    private _pitch = _d get "maxPitch";
    [_tug, _trl] attachChild [
        "6DOFJoint",
        [_h, _h vectorAdd [0, 1, 0], _h vectorAdd [0, 0, 1]],
        [_k, _k vectorAdd [0, 1, 0], _k vectorAdd [0, 0, 1]],
        [false, -1],
        [[], [rad (_d get "maxYaw"), rad _roll], [rad -_pitch, rad _pitch], []]
    ];
    _s set ["jointed", true];
    // attachChild can square the trailer up behind the tug: watch it for a moment and put its own angle back
    _s set ["keep", [_tug vectorWorldToModel _dir, _tug vectorWorldToModel _up, time + 0.6]];
    // allowDamage works where the trailer is local, and that's here
    if (!ADFRC_tow_damageWhileTowed) then { _trl allowDamage false; };
    // not for tows that start hitched in Eden, or a joint made again after a driver change
    if (time > 5 && {time - (_s getOrDefault ["since", -100]) < 8}) then { ["couple", _trl] call adfrc_tow_fnc_sound; };
    _s set ["since", -100];
    [_trl] call adfrc_tow_fnc_stow;
    _s set ["jointCheck", time + 1];
};

private _keep = _s getOrDefault ["keep", []];
if (_keep isNotEqualTo []) then {
    _keep params ["_dirM", "_upM", "_until"];
    if (time > _until || {abs speed _tug > 5}) exitWith {
        _s deleteAt "keep";
    };
    private _dir = _tug vectorModelToWorld _dirM;
    private _off = acos (((vectorDir _trl) vectorDotProduct _dir) max -1 min 1);
    if (_off > 1) then {
        private _hitches = [_tug] call adfrc_tow_fnc_getTug;
        private _h = (_hitches select (((_s get "idx") min (count _hitches - 1)) max 0)) select 1;
        _trl setVectorDirAndUp [_dir, _tug vectorModelToWorld _upM];
        _trl setPosWorld ((getPosWorld _trl) vectorAdd ((_tug modelToWorldWorld _h) vectorDiff (_trl modelToWorldWorld (_d get "kingpin"))));
        _trl setVelocity (velocity _tug);
        _trl setAngularVelocity [0, 0, 0];
    };
};

// jackknife: still backing up hard against the joint's yaw limit for 0.75 s pops the trailer off
if (ADFRC_tow_jackknifePop && {_s getOrDefault ["jointed", false]} && {!(_s getOrDefault ["popped", false])}) then {
    private _bent = acos (((_tug vectorWorldToModel (vectorDir _trl)) select 1) max -1 min 1);
    if (_bent > (_d get "maxYaw") - 3 && {((velocityModelSpace _tug) select 1) < -0.5}) then {
        _s set ["jackT", (_s getOrDefault ["jackT", 0]) + diag_deltaTime];
        if ((_s get "jackT") > 0.75) then {
            _s set ["popped", true];
            ["adfrc_tow_unhitchRequest", [_trl, true]] call CBA_fnc_serverEvent;
        };
    } else {
        _s set ["jackT", 0];
    };
};

// speed cap. The setting switches it: 0 is no limit for any trailer, else the lower of the setting and the trailer's own
private _cap = ADFRC_tow_maxSpeed;
private _own = _d getOrDefault ["maxSpeed", -1];
if (_cap > 0 && {_own > 0}) then { _cap = _cap min _own; };
if (_cap > 0) then {
    private _v = velocity _tug;
    private _sp = vectorMagnitude _v;
    if (_sp > _cap / 3.6) then { _tug setVelocity (_v vectorMultiply (_cap / 3.6 / _sp)); };
};
