/*
    adfrc_tow_fnc_soundPlay (machines with a player, from the adfrc_tow_sound event)
    Each machine plays the sound itself, so it can also cut it off when the action ends.
*/
params ["_name", "_trl", ["_time", 0]];
if (!hasInterface || {isNull _trl}) exitWith {};
private _d = [_trl] call adfrc_tow_fnc_getTrailer;
// the low loader's front leg is a hydraulic ram, nothing to wind
if (_name == "crank" && {(_d getOrDefault ["neck", ""]) != ""}) then { _name = "crank_ram"; };
if ((_d getOrDefault ["coupler", ""]) == "fifthwheel" && {(_name + "_semi") in adfrc_tow_sounds}) then { _name = _name + "_semi"; };
(adfrc_tow_sounds getOrDefault [_name, []]) params [["_at", ""], ["_timed", false], ["_list", []]];
if (_timed && {_time < 0.3}) exitWith {};               // hardly moves: nothing to hear

private _pos = switch (_at) do {
    case "coupler": { _d getOrDefault ["kingpin", [0, 0, 0]] };
    case "axle": { _d getOrDefault ["axle", [0, 0, 0]] };
    case "support": {
        private _prefix = (((_d getOrDefault ["supports", []]) param [0, []]) param [1, []]) param [0, ""];
        _trl selectionPosition [_prefix + "_up", "Memory"]
    };
    case "": { [0, 0, 0] };
    default { _trl selectionPosition [_at, "Memory"] };
};
{
    _x params ["_file", "_volume", "_pitch", ["_delay", 0], ["_start", 0], ["_length", 0]];
    if (_timed) then { _length = _time; };
    [{
        params ["_trl", "_pos", "_file", "_volume", "_pitch", "_start", "_length"];
        if (isNull _trl) exitWith {};
        private _id = playSound3D [_file, _trl, false, _trl modelToWorldWorld _pos, _volume, _pitch, 80, _start, true];
        if (_length > 0) then { [{ stopSound _this; }, _id, _length] call CBA_fnc_waitAndExecute; };
    }, [_trl, _pos, _file, _volume, _pitch, _start, _length], _delay] call CBA_fnc_waitAndExecute;
} forEach _list;
