/*
    adfrc_tow_fnc_serverMonitor (server, every 0.5 s)
    Ends tows whose tug or trailer died or was deleted, or got slung under a helicopter,
    loaded as vehicle cargo or attached to something (the joint would fight it).
    Keeps each trailer owned by the same machine as its tug (driver changes, disconnects,
    AI takeover).
*/
// a jointed trailer may report its tug as what it's attached to: that's the tow, not something carrying it
private _carried = {
    private _to = attachedTo _this;
    (!isNull _to && {_to != (_this getVariable ["adfrc_tow_tug", objNull])}) || {!isNull isVehicleCargo _this} || {!isNull ropeAttachedTo _this}
};
{
    private _tug = _x get "tug";
    private _trl = _x get "trl";
    if (!isNull _trl) then {
        if (isNull _tug || {!alive _tug} || {!alive _trl} || {_trl call _carried} || {_tug call _carried}) then {
            [_trl] call adfrc_tow_fnc_serverUnhitch;
        } else {
            if (isMultiplayer && {owner _trl != owner _tug}) then { _trl setOwner (owner _tug); };
        };
    };
} forEach +adfrc_tow_tows;

adfrc_tow_tows = adfrc_tow_tows select { !isNull (_x get "trl") };

// goosenecks riding on tugs: if the tug, neck or deck is lost, clean up and give the deck its neck back
{
    _x params ["_tug", "_neck", "_deck"];
    if (isNull _tug || {!alive _tug} || {isNull _neck} || {isNull _deck} || {!alive _deck}) then {
        if (!isNull _neck) then { deleteVehicle _neck; };
        if (!isNull _tug) then { _tug setVariable ["adfrc_tow_neck", nil, true]; };
        if (!isNull _deck) then {
            _deck setVariable ["adfrc_tow_neckOff", nil, true];
            _deck setVariable ["adfrc_tow_rampOut", nil];
            _deck setVariable ["adfrc_tow_busy", nil, true];
            ["adfrc_tow_deckRestore", [_deck], _deck] call CBA_fnc_targetEvent;
        };
        adfrc_tow_necks set [_forEachIndex, []];
    } else {
        // ramps: out once the tug is well clear, folded away again when it backs up for the deck
        if !(_deck getVariable ["adfrc_tow_busy", false]) then {
            private _gap = (_neck modelToWorldWorld (_neck selectionPosition ["neck_hook", "Memory"])) distance2D (_deck modelToWorldWorld (_deck selectionPosition ["neck_hook", "Memory"]));
            private _out = _deck getVariable ["adfrc_tow_rampOut", false];
            if (!_out && {_gap > 6}) then {
                _deck setVariable ["adfrc_tow_rampOut", true];
                _deck animateSource ["adfrc_ramp", 1];
            };
            if (_out && {_gap < 5}) then {
                _deck setVariable ["adfrc_tow_rampOut", nil];
                _deck animateSource ["adfrc_ramp", 0];
            };
        };
    };
} forEach adfrc_tow_necks;
adfrc_tow_necks = adfrc_tow_necks select { _x isNotEqualTo [] };
