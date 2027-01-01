/*
    adfrc_tow_fnc_airRide (where the trailer is local)
        [_trl, _drop, _time, _front]
    Air suspension: lets the back of a trailer down by _drop metres (0 = towing height) over _time seconds.
    _front is what's holding the nose up: "hitch", "leg" or "deck" (low loader with its front on the ground).

    Only for trailers with airRide in the registry: {travel, spring, carry}
        travel  how far it comes down with all the air out (m)
        spring  all the wheels' springStrength added up (N/m)
        carry   all the wheels' sprungMass added up (kg): what the axles hold at towing height
    A3 can't change a spring while the game runs, but it can change mass. The trailer is given exactly
    the weight that squashes its springs by _drop, and gets its own weight back when it comes up again.
    The share of the weight that's on the axles depends on where the nose is held, hence _front.
*/
params ["_trl", "_drop", ["_time", 2.5], ["_front", "hitch"]];
if (isNull _trl || {!local _trl}) exitWith {};
private _d = [_trl] call adfrc_tow_fnc_getTrailer;
private _ride = _d getOrDefault ["airRide", []];
if (_ride isEqualTo []) exitWith {};
_ride params ["_travel", "_spring", "_carry"];
_drop = (_drop max 0) min _travel;

private _ya = (_d get "axle") select 1;
private _yf = switch (_front) do {
    case "leg": { (_trl selectionPosition ["leg_up", "Memory"]) select 1 };
    case "deck": { (_trl selectionPosition ["deck_front", "Memory"]) select 1 };
    default { (_d get "kingpin") select 1 };
};
private _share = ((_yf - ((getCenterOfMass _trl) select 1)) / ((_yf - _ya) max 1)) max 0.3 min 1;
private _mass = (_carry + _spring * _drop / 9.81) / _share;
{ _mass = _mass + getMass _x; } forEach (getVehicleCargo _trl);      // vehicle-in-vehicle load is part of the carrier's mass
_trl setMass [_mass, _time];
// hear it when the ride height really changes (public: the trailer may have a new owner by the next time)
private _was = _trl getVariable ["adfrc_tow_drop", 0];
if (abs (_drop - _was) > 0.02) then {
    [["air_in", "air_out"] select (_drop > _was), _trl] call adfrc_tow_fnc_sound;
    _trl setVariable ["adfrc_tow_drop", _drop, true];
};
