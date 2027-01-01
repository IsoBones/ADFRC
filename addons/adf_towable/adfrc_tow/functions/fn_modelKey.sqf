/*
    adfrc_tow_fnc_modelKey
    Model key for an object (its p3d path, normalised). Hitch and coupler points belong to the
    model, so dev overrides and model registry entries are keyed by this.
*/
params ["_obj"];
[(getModelInfo _obj) select 1] call adfrc_tow_fnc_normModel
