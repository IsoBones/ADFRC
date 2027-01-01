/*
    adfrc_tow_fnc_cfgEntry
    Finds the registry entry for a class: the class or its nearest parent in
    adfrc_towing >> <role>, else an entry whose model = matches. Returns [config, source]
    with source "config" or "model", or [configNull, ""].
    _role: "tugs" or "trailers"
*/
params ["_class", "_model", "_role"];

private _root = configFile >> "adfrc_towing" >> _role;
private _found = [configNull, ""];
private _cfg = configFile >> "CfgVehicles" >> _class;
while { !isNull _cfg } do {
    if (isClass (_root >> configName _cfg)) exitWith { _found = [_root >> configName _cfg, "config"]; };
    _cfg = inheritsFrom _cfg;
};
if (isNull (_found select 0)) then {
    private _map = if (_role == "tugs") then { adfrc_tow_modelMapTugs } else { adfrc_tow_modelMapTrailers };
    private _e = _map getOrDefault [_model, configNull];
    if (!isNull _e) then { _found = [_e, "model"]; };
};
_found
