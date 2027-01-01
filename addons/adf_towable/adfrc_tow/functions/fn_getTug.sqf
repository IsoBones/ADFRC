/*
    adfrc_tow_fnc_getTug
    Hitch points for a vehicle: [[type, modelPos], ...], or [] if it can't tow.
    Types are adfrc_tow_types: "towball", "pintle", "fifthwheel". A vehicle can have several.
    Strict: a vehicle only tows if one of these exists. First match wins:
      1. dev override for its model (profile, local setup mode only)
      2. registry entry for its class or a parent class
      3. registry entry with a matching model = path
      4. memory points in the model: adfrc_hitch_towball, adfrc_hitch_pintle, adfrc_hitch_fifthwheel
    Every point marks the centre of the coupling (see the ADFRC towing standard), so any tug
    lines up with any trailer of the same type without per-pair offsets.
    Registry positions may be memory point names. Unknown types are skipped and logged.
    Cached per class; the source used is kept in adfrc_tow_tugSrc for the setup HUD.
*/
params ["_veh"];

private _type = typeOf _veh;
private _cached = adfrc_tow_tugCache get _type;
if (!isNil "_cached") exitWith { _cached };

private _model = [_veh] call adfrc_tow_fnc_modelKey;
private _hitches = [];
private _src = "";

private _ovr = adfrc_tow_devOverrides getOrDefault [_model, createHashMap];
if ("hitches" in _ovr) then {
    _hitches = +(_ovr get "hitches");
    _src = "dev";
};

if (_src == "") then {
    ([_type, _model, "tugs"] call adfrc_tow_fnc_cfgEntry) params ["_entry", "_how"];
    if (!isNull _entry) then {
        {
            _x params ["_kind", "_pos"];
            _kind = toLowerANSI _kind;
            if (_kind in adfrc_tow_types) then {
                if (_pos isEqualType "") then { _pos = _veh selectionPosition [_pos, "Memory"]; };
                _hitches pushBack [_kind, _pos];
            } else {
                diag_log format ["[ADFRC tow] WARNING: %1: unknown hitch type '%2' in registry entry %3, skipped", _type, _kind, configName _entry];
            };
        } forEach getArray (_entry >> "hitches");
        _src = _how;
    };
};

if (_src == "") then {
    private _mem = (_veh selectionNames "Memory") apply { toLowerANSI _x };   // by name, see getTrailer
    {
        if (("adfrc_hitch_" + _x) in _mem) then { _hitches pushBack [_x, _veh selectionPosition ["adfrc_hitch_" + _x, "Memory"]]; };
    } forEach adfrc_tow_types;
    if (_hitches isNotEqualTo []) then { _src = "memory"; };
};

adfrc_tow_tugCache set [_type, _hitches];
adfrc_tow_tugSrc set [_type, _src];
_hitches
