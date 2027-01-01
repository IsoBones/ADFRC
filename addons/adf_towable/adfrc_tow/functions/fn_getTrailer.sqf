/*
    adfrc_tow_fnc_getTrailer
    Tow data for a vehicle as a hashmap, or an empty hashmap if it isn't a trailer.
    Keys: coupler, kingpin, axle, halfTrack, maxYaw, maxPitch, maxSpeed, stow, supports, airRide, neck,
          lamps, lights, revLights
    It has to be a vehicle on its own PhysX wheels: it's held by a joint and rolls by itself.
    ("kingpin" is the coupling point for every coupler type: lunette ring centre, towball
    coupling socket centre, or the fifth wheel kingpin at the skid plate.)

    Strict: it's only a trailer if it has a coupler memory point (adfrc_coupler_towball /
    _pintle / _fifthwheel), a registry entry, or a dev override, and the result has a coupler
    position and a known type. Values layer in this order (later wins):
      - defaults: axle and half track from wheel hitpoints (or the bounding box)
      - memory points: the coupler, plus optional adfrc_axle
      - registry entry for its class / a parent class, else one with a matching model = path
        (kingpin/axle there may be memory point names)
      - dev override for its model (profile, local setup mode only)
    stow: [[animSource, phaseWhileTowed, released], ...] user animation sources (jockey wheel,
    legs) set while towed. released is the phase once the trailer is released (default 0), or a
    memory point prefix for a leg that drops until it meets the ground (see adfrc_tow_fnc_legs).
    supports: what it can level itself with, see adfrc_tow_fnc_level.
    airRide: air suspension that can let the back down, see adfrc_tow_fnc_airRide.
    neck: class of the gooseneck that comes off with the tug (low loader), see adfrc_tow_fnc_neckOff.
    lamps: true if the class has the adfrc_lamp_* animation sources (lit lenses, see adfrc_tow_fnc_lamps).
    lights, revLights: names of the model's adfrc_taillight* / adfrc_reverselight* memory points (adfrc_tow_fnc_lights).
    Cached per class; the source used is kept in adfrc_tow_trlSrc for the setup HUD.
*/
params ["_veh"];

private _type = typeOf _veh;
private _cached = adfrc_tow_trlCache get _type;
if (!isNil "_cached") exitWith { _cached };

private _model = [_veh] call adfrc_tow_fnc_modelKey;
private _ovr = adfrc_tow_devOverrides getOrDefault [_model, createHashMap];
([_type, _model, "trailers"] call adfrc_tow_fnc_cfgEntry) params ["_entry", "_how"];

// memory points are checked by name: selectionPosition returns [0,0,0] both for a missing point
// and for one sitting on the model origin (a centred axle does), so position can't tell them apart
private _mem = (_veh selectionNames "Memory") apply { toLowerANSI _x };
private _memCoupler = "";
private _memPos = [0, 0, 0];
{
    if (_memCoupler == "" && {("adfrc_coupler_" + _x) in _mem}) then {
        _memCoupler = _x;
        _memPos = _veh selectionPosition ["adfrc_coupler_" + _x, "Memory"];
    };
} forEach adfrc_tow_types;

if (!("coupler" in _ovr) && {isNull _entry} && {_memCoupler == ""}) exitWith {
    adfrc_tow_trlCache set [_type, createHashMap];
    adfrc_tow_trlSrc set [_type, ""];
    createHashMap
};

// defaults: axle from wheel hitpoints, else a quarter of the way along the bounding box
(boundingBoxReal _veh) params ["_bMin", "_bMax"];
private _groundZ = _bMin select 2;
private _len = (_bMax select 1) - (_bMin select 1);
private _axleY = (_bMin select 1) + 0.25 * _len;
private _half = 0.4 * ((_bMax select 0) - (_bMin select 0));
private _wheels = [];
{
    private _p = _veh selectionPosition _x;
    if !(_p isEqualTo [0, 0, 0]) then { _wheels pushBack _p; };
} forEach ["hit_wheel_lf", "hit_wheel_lb", "hit_wheel_rf", "hit_wheel_rb", "wheel_1_1_steering", "wheel_2_1_steering"];
if (count _wheels >= 2) then {
    _axleY = 0;
    _half = 0;
    { _axleY = _axleY + (_x select 1); _half = _half + abs (_x select 0); } forEach _wheels;
    _axleY = _axleY / count _wheels;
    _half = _half / count _wheels;
};

private _d = createHashMapFromArray [
    ["coupler", ""],
    ["kingpin", []],
    ["axle", [0, _axleY, _groundZ]],
    ["halfTrack", _half],
    ["maxYaw", 75],
    ["maxPitch", 20],
    ["maxSpeed", -1],
    ["stow", []],
    ["supports", []],
    ["neck", ""],
    ["airRide", []],
    ["lamps", isClass (configOf _veh >> "AnimationSources" >> "adfrc_lamp_tail")],
    ["lights", _mem select { (_x select [0, 15]) == "adfrc_taillight" }],
    ["revLights", _mem select { (_x select [0, 18]) == "adfrc_reverselight" }]
];
private _src = "";

if (_memCoupler != "") then {
    _d set ["coupler", _memCoupler];
    _d set ["kingpin", _memPos];
    if ("adfrc_axle" in _mem) then { _d set ["axle", _veh selectionPosition ["adfrc_axle", "Memory"]]; };
    _src = "memory";
};

if (!isNull _entry) then {
    if (isText (_entry >> "coupler")) then { _d set ["coupler", toLowerANSI getText (_entry >> "coupler")]; };
    if (isArray (_entry >> "supports")) then { _d set ["supports", getArray (_entry >> "supports")]; };
    if (isArray (_entry >> "airRide")) then { _d set ["airRide", getArray (_entry >> "airRide")]; };
    if (isText (_entry >> "neck")) then { _d set ["neck", getText (_entry >> "neck")]; };
    if (isArray (_entry >> "stow")) then { _d set ["stow", getArray (_entry >> "stow")]; };
    {
        private _c = _entry >> _x;
        if (isArray _c) then { _d set [_x, getArray _c]; };
        if (isText _c) then { _d set [_x, _veh selectionPosition [getText _c, "Memory"]]; };
    } forEach ["kingpin", "axle"];
    {
        if (isNumber (_entry >> _x)) then { _d set [_x, getNumber (_entry >> _x)]; };
    } forEach ["halfTrack", "maxYaw", "maxPitch", "maxSpeed"];
    _src = _how;
};

if ("coupler" in _ovr) then {
    {
        if (_x in _ovr) then {
            private _v = _ovr get _x;
            if (_v isEqualType []) then { _v = +_v; };
            _d set [_x, _v];
        };
    } forEach (["coupler", "kingpin", "axle", "halfTrack", "maxYaw", "maxPitch", "maxSpeed"] select { _x in _d });
    _src = "dev";
};

if (!((_d get "coupler") in adfrc_tow_types) || {count (_d get "kingpin") != 3}) exitWith {
    diag_log format ["[ADFRC tow] ERROR: %1: trailer has no valid coupler (type '%2', position %3), can't be towed", _type, _d get "coupler", _d get "kingpin"];
    adfrc_tow_trlCache set [_type, createHashMap];
    adfrc_tow_trlSrc set [_type, ""];
    createHashMap
};

adfrc_tow_trlCache set [_type, _d];
adfrc_tow_trlSrc set [_type, _src];
_d
