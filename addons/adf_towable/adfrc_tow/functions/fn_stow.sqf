/*
    adfrc_tow_fnc_stow
    Puts a trailer in its towing state: legs up, jockey wheel swung up (its stow list).
    Air suspension comes up to towing height too.
    Runs on the trailer's owner once a tow is live there, never on the server at the moment it hands
    the trailer over: an animation started in the same frame as setOwner gets lost, so on a dedicated
    server it only worked from the second hitch on.
    1.5 s later it checks that each one moved, and starts any that didn't again.
*/
params ["_trl"];
if (isNull _trl || {!local _trl}) exitWith {};
[_trl, 0, 4, "hitch"] call adfrc_tow_fnc_airRide;          // air up to towing height
private _long = 0;
private _sources = configOf _trl >> "AnimationSources";
private _list = (([_trl] call adfrc_tow_fnc_getTrailer) getOrDefault ["stow", []]) apply {
    _x params ["_src", ["_towed", 0]];
    private _from = _trl animationSourcePhase _src;
    _long = _long max (abs (_towed - _from) * getNumber (_sources >> _src >> "animPeriod"));
    _trl animateSource [_src, _towed];
    [_src, _towed, _from]
};
["crank", _trl, _long] call adfrc_tow_fnc_sound;
[{
    params ["_trl", "_list"];
    if (isNull _trl || {!local _trl} || {isNull (_trl getVariable ["adfrc_tow_tug", objNull])}) exitWith {};
    {
        _x params ["_src", "_towed", "_from"];
        if (abs (_towed - _from) > 0.02 && {abs ((_trl animationSourcePhase _src) - _from) < 0.01}) then {
            _trl animateSource [_src, _towed];
        };
    } forEach _list;
}, [_trl, _list], 1.5] call CBA_fnc_waitAndExecute;
