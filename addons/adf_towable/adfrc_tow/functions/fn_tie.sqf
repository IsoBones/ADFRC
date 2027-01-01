/*
    adfrc_tow_fnc_tie (server)
        [_veh, _deck, true]     tie a vehicle down to a trailer's deck exactly where it stands
        [_veh, _deck, false]    let it go, in place
    Same method as the LCM tie-down (adfrc_lcm_fnc_tieDown): attachTo at the captured position and
    heading. No size or weight limit, unlike vehicle-in-vehicle, and nothing jumps to a fixed spot.
    Crew can stay in.
*/
params ["_veh", "_deck", "_on"];
if (!isServer || {isNull _veh}) exitWith {};
if (_on) then {
    if (isNull _deck || {!alive _deck} || {!isNull attachedTo _veh} || {!([_deck, _veh] call adfrc_tow_fnc_onDeck)}) exitWith {};
    private _pos = _deck worldToModel (ASLToAGL getPosWorld _veh);
    private _dir = _deck vectorWorldToModel (vectorDir _veh);
    private _up = _deck vectorWorldToModel (vectorUp _veh);
    _veh setVariable ["adfrc_tow_tiedTo", _deck, true];
    _veh attachTo [_deck, _pos];
    _veh setVectorDirAndUp [_dir, _up];         // attached: vectors are in the trailer's model space
    ["tie", _veh] call adfrc_tow_fnc_sound;
} else {
    if (isNull (_veh getVariable ["adfrc_tow_tiedTo", objNull])) exitWith {};
    private _pos = getPosWorld _veh;
    private _dir = vectorDir _veh;
    private _up = vectorUp _veh;
    _veh setVariable ["adfrc_tow_tiedTo", nil, true];
    detach _veh;
    ["untie", _veh] call adfrc_tow_fnc_sound;
    _veh setVectorDirAndUp [_dir, _up];
    _veh setPosWorld (_pos vectorAdd [0, 0, 0.02]);
    _veh setVelocity [0, 0, 0];
};
