/*
    adfrc_tow_fnc_align
    Swings a trailer about its axles so its coupler sits exactly on a world point. Runs where the
    trailer is local, before the joint is made (and to put a dropped nose back up).
        [_trl, _point, _tug, _axle, _up]
    _tug is optional: it limits the yaw to the trailer's maxYaw.
    _axle and _up are optional: where its axles and its up direction were at the start of a move. Give
    them when calling this every frame, so physics can't creep in (adfrc_tow_fnc_deckMove).
    The axles stay on the surface they're standing on, so it works on bridges and slopes.
*/
params ["_trl", "_H", ["_tug", objNull], ["_axle", []], ["_up", []]];
private _d = [_trl] call adfrc_tow_fnc_getTrailer;
if (count _d == 0) exitWith {};
private _tM = _d get "kingpin";
private _aM = _d get "axle";
private _L = (_tM select 1) - (_aM select 1);
private _A = if (_axle isEqualTo []) then { _trl modelToWorldWorld _aM } else { +_axle };
if (_up isEqualTo []) then { _up = vectorUp _trl; };

private _fwd = [(_H select 0) - (_A select 0), (_H select 1) - (_A select 1), 0];
if (vectorMagnitude _fwd < 0.1) then { _fwd = vectorDir _trl; _fwd set [2, 0]; };
_fwd = vectorNormalized _fwd;
if (!isNull _tug) then {
    private _t = vectorDir _tug;
    _t = vectorNormalized [_t select 0, _t select 1, 0];
    private _yaw = ((_t select 0) * (_fwd select 1) - (_t select 1) * (_fwd select 0)) atan2 (_t vectorDotProduct _fwd);
    private _max = (_d get "maxYaw") - 2;
    if (abs _yaw > _max) then {
        _yaw = [-_max, _max] select (_yaw > 0);
        _fwd = [(_t select 0) * cos _yaw - (_t select 1) * sin _yaw, (_t select 0) * sin _yaw + (_t select 1) * cos _yaw, 0];
    };
};

// pulled along the ground during a move: the axles follow the terrain
if (_axle isNotEqualTo []) then {
    _A set [2, (_axle select 2) + (getTerrainHeightASL (_H vectorDiff (_fwd vectorMultiply _L))) - (getTerrainHeightASL _axle)];
};
private _pitch = (((_H select 2) - (_A select 2)) atan2 _L) - (((_tM select 2) - (_aM select 2)) atan2 _L);
private _f = [(_fwd select 0) * cos _pitch, (_fwd select 1) * cos _pitch, sin _pitch];
private _r = vectorNormalized (_f vectorCrossProduct _up);
_trl setVectorDirAndUp [_f, _r vectorCrossProduct _f];
// orientation first, then shift the whole thing by whatever the coupler is still out by
_trl setPosWorld ((getPosWorld _trl) vectorAdd (_H vectorDiff (_trl modelToWorldWorld _tM)));
_trl setVelocity (if (isNull _tug) then { [0, 0, 0] } else { velocity _tug });
if (isNull _tug || {_axle isNotEqualTo []}) then { _trl setAngularVelocity [0, 0, 0]; };
