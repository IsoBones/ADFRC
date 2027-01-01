/*
    adfrc_tow_fnc_lights (10 times a second, machines with a player)
    What you see of a towed trailer's lamps is the lit lenses, which are part of the model (adfrc_tow_fnc_lamps).
    This only adds the light they throw on the ground and the trailer: a small local light point per lamp, red on
    its adfrc_taillight* memory points (brighter when braking) and white on adfrc_reverselight*.
    No flares on trailers with lit lenses: a light point always trails a moving trailer a little, more in MP, and a
    flare makes that show as a glow sliding off the lens. Trailers with memory points but no lenses in the model
    have nothing else to show, so those keep a flare, from the tug's headlights only.
    The light points are made once per tow and then only turned up and down. Nothing is sent over the network.
*/
{
    private _s = _x;
    private _trl = _s get "trl";
    private _tug = _s get "tug";
    private _red = 0;                   // 0 off, 1 tail, 2 brake
    private _white = false;
    private _d = createHashMap;
    private _lenses = false;
    if (!isNull _trl && {!isNull _tug} && {alive _tug} && {alive _trl}) then {
        _d = [_trl] call adfrc_tow_fnc_getTrailer;
        _lenses = _d getOrDefault ["lamps", false];
        if (_lenses) then {
            if ((_trl animationSourcePhase "adfrc_lamp_tail") < 0.5) then { _red = 1; };
            if ((_trl animationSourcePhase "adfrc_lamp_brake") < 0.5) then { _red = 2; };
            _white = (_trl animationSourcePhase "adfrc_lamp_reverse") < 0.5;
        } else {
            if (isLightOn _tug) then { _red = 1; };
        };
    };
    if ([_red, _white] isEqualTo (_s getOrDefault ["lightState", [0, false]])) then { continue; };
    _s set ["lightState", [_red, _white]];

    private _lights = _s getOrDefault ["lights", []];
    if (_lights isEqualTo []) then {
        // first time a lamp comes on: one light per lamp, red ones first
        private _make = {
            params ["_point", "_colour", "_reach"];
            private _l = "#lightpoint" createVehicleLocal [0, 0, 0];
            _l setLightColor _colour;
            _l setLightAmbient [0, 0, 0];
            _l setLightBrightness 0;
            _l setLightAttenuation [0, 2, 4, 4, 0.3, _reach];       // fades out completely by _reach metres
            _l setLightDayLight false;
            _l setLightUseFlare !_lenses;
            private _out = 0.15;
            if (!_lenses) then {
                _l setLightFlareSize 0.5;
                _l setLightFlareMaxDistance 400;
                // a flare doesn't show inside the trailer's collision shape, so go 5 cm behind whatever is in its way
                private _at = _trl modelToWorldWorld (_trl selectionPosition [_point, "Memory"]);
                private _behind = _at vectorAdd ((vectorDir _trl) vectorMultiply -0.5);
                private _hits = (lineIntersectsSurfaces [_behind, _at, _tug, objNull, true, 5, "VIEW", "GEOM"]) select { (_x select 2) isEqualTo _trl };
                _out = 0.05 + (if (_hits isEqualTo []) then { 0 } else { ((_hits select 0) select 0) vectorDistance _at });
            };
            _l attachTo [_trl, [0, -_out, 0], _point];
            _l
        };
        { _lights pushBack ([_x, [1, 0.03, 0.01], 2.4] call _make); } forEach (_d getOrDefault ["lights", []]);
        _s set ["reds", count _lights];
        { _lights pushBack ([_x, [1, 0.95, 0.85], 5] call _make); } forEach (_d getOrDefault ["revLights", []]);
        _s set ["lights", _lights];
    };
    private _reds = _s getOrDefault ["reds", 0];
    {
        _x setLightBrightness (if (_forEachIndex < _reds) then { [0, 0.3, 0.8] select _red } else { [0, 0.6] select _white });
    } forEach _lights;
} forEach adfrc_tow_tows;
