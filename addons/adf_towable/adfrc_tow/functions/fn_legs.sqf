/*
    adfrc_tow_fnc_legs
    Raises or lowers a trailer's legs / stands (stow entries whose released value is a string or array).
        [_trl, true] call adfrc_tow_fnc_legs;         lower each leg until its foot meets the ground
        [_trl, false] call adfrc_tow_fnc_legs;        raise them (their towed phase)
        [_trl, true, true] call adfrc_tow_fnc_legs;   lower them while still hitched (just before a release)
    A stow entry {source, towedPhase, "prefix"} uses the model's memory points prefix_up (foot
    with the leg raised, phase 0) and prefix_down (foot fully lowered, phase 1). Lowering casts
    from the raised foot towards the lowered foot and stops at the first thing it meets: terrain,
    a rock, a floor. Nothing in the way means fully down, so on a slope each leg stops where its
    own foot touches.
    Legs on one crank (a semi's landing legs) are one entry with several prefixes,
    {source, towedPhase, {"leg_l", "leg_r"}}: they move together and stop when the first foot touches.
    animateSource is global, so this runs on one machine only.
    Returns how long the slowest one takes (s).
*/
params ["_trl", ["_down", true], ["_force", false]];
if (isNull _trl) exitWith { 0 };
if (_down && {!_force} && {!isNull (_trl getVariable ["adfrc_tow_tug", objNull])}) exitWith { 0 };   // hitched (again): legs stay up
private _long = 0;
private _sources = configOf _trl >> "AnimationSources";
{
    _x params ["_src", ["_towed", 0], ["_rel", 0]];
    if (_rel isEqualType "") then { _rel = [_rel]; };
    if (_rel isEqualType []) then {
        private _phase = _towed;
        if (_down) then {
            _phase = 1;
            {
                private _up = _trl modelToWorldWorld (_trl selectionPosition [_x + "_up", "Memory"]);
                private _dn = _trl modelToWorldWorld (_trl selectionPosition [_x + "_down", "Memory"]);
                private _len = _up vectorDistance _dn;
                if (_len > 0.01) then {
                    private _dir = (_dn vectorDiff _up) vectorMultiply (1 / _len);
                    private _d = _len;
                    private _hits = lineIntersectsSurfaces [_up, _up vectorAdd (_dir vectorMultiply (_len + 0.05)), _trl, objNull, true, 1, "GEOM", "FIRE"];
                    if (_hits isNotEqualTo []) then { _d = _d min (_up vectorDistance ((_hits select 0) select 0)); };
                    // terrain straight below the raised foot (the leg moves close to vertically)
                    if ((_dir select 2) < -0.5) then {
                        _d = _d min (((_up select 2) - getTerrainHeightASL _up) / -(_dir select 2));
                    };
                    _phase = _phase min (((_d / _len) max 0) min 1);
                };
            } forEach _rel;
        };
        _long = _long max (abs (_phase - (_trl animationSourcePhase _src)) * getNumber (_sources >> _src >> "animPeriod"));
        _trl animateSource [_src, _phase];
    };
} forEach (([_trl] call adfrc_tow_fnc_getTrailer) getOrDefault ["stow", []]);
_long
