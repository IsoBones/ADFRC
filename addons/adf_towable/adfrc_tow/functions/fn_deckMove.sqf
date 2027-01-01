/*
    adfrc_tow_fnc_deckMove (where the trailer is local)
    Raises or lowers the front of a trailer smoothly by moving its coupler point, wheels staying put.
        [_trl, _target, _time, _done, _args, _hold]
    _target: code returning the world position to reach (called with _args each frame, so it can follow a tug)
    _done:   code run once on arrival with _args
    _hold:   optional code: after arriving, keep holding it there until this returns true (5 s at most)
    The path is worked out from where the trailer stands at the start, and every frame is placed on that
    path. Never aim from where it is now: physics nudges it between frames, and aiming from the
    nudged position adds every nudge up (the low loader used to spin round while its deck moved).
*/
params ["_trl", "_target", "_time", "_done", "_args", ["_hold", {true}]];
private _d = [_trl] call adfrc_tow_fnc_getTrailer;
private _k = _d get "kingpin";
private _from = _trl modelToWorldWorld _k;
private _axle = _trl modelToWorldWorld (_d get "axle");
[{
    params ["_state", "_id"];
    _state params ["_trl", "_target", "_time", "_done", "_args", "_hold", "_t0", "_from", "_axle", "_up", "_arrived"];
    if (isNull _trl || {!local _trl}) exitWith {
        [_id] call CBA_fnc_removePerFrameHandler;
        if (!isNull _trl && {_arrived < 0}) then { _trl setVariable ["adfrc_tow_busy", nil, true]; };
    };
    if (_arrived >= 0 && {(_args call _hold) || {time - _arrived > 5}}) exitWith { [_id] call CBA_fnc_removePerFrameHandler; };

    private _to = _args call _target;
    if (_to isEqualTo []) exitWith {
        [_id] call CBA_fnc_removePerFrameHandler;
        if (_arrived < 0) then { _args call _done; };
    };
    private _n = ((time - _t0) / _time) min 1;
    private _s = _n * _n * (3 - 2 * _n);
    [_trl, _from vectorAdd ((_to vectorDiff _from) vectorMultiply _s), objNull, _axle, _up] call adfrc_tow_fnc_align;
    if (_n >= 1 && {_arrived < 0}) then {
        _state set [10, time];
        _args call _done;
    };
}, 0, [_trl, _target, _time, _done, _args, _hold, time, _from, _axle, vectorUp _trl, -1]] call CBA_fnc_addPerFrameHandler;
