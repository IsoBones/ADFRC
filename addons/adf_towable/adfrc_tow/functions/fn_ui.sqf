/*
    adfrc_tow_fnc_ui (where there is a player)
        ["Connecting gooseneck", 5] call adfrc_tow_fnc_ui;    with a bar that fills over 5 s
        ["Straighten up first"] call adfrc_tow_fnc_ui;        short note, gone after 2.5 s
    One dark strip low on the screen. A new call replaces what's there. Other machines: event adfrc_tow_ui.
    Keep the text to a few words.
*/
params [["_text", "", [""]], ["_time", 0, [0]]];
private _display = findDisplay 46;
if (!hasInterface || {isNull _display} || {_text isEqualTo ""}) exitWith {};

private _old = uiNamespace getVariable ["adfrc_tow_uiCtrls", []];
private _shown = _old isNotEqualTo [] && {!isNull (_old select 0)};
{ ctrlDelete _x; } forEach _old;

// laid out in 1080p pixels: 420 x 44
private _py = safeZoneH / 1080;
private _px = _py * 0.75;
private _x0 = safeZoneX + (safeZoneW - 420 * _px) / 2;
private _y0 = safeZoneY + 950 * _py;
private _full = 392 * _px;

private _back = _display ctrlCreate ["RscPicture", -1];
_back ctrlSetText "\adf_towable\adfrc_tow\data\ui_bar_ca.paa";
_back ctrlSetPosition [_x0, _y0, 420 * _px, 44 * _py];
private _line = _display ctrlCreate ["RscStructuredText", -1];
_line ctrlSetPosition [_x0 + 8 * _px, _y0 + ([10, 7] select (_time > 0)) * _py, 404 * _px, 28 * _py];
_line ctrlSetStructuredText parseText format ["<t align='center' size='%1' font='RobotoCondensed' color='#F0F1EC'>%2</t>", 20 * _py / 0.04, _text];
private _ctrls = [_back, _line];
if (_time > 0) then {
    private _track = _display ctrlCreate ["RscText", -1];
    _track ctrlSetBackgroundColor [1, 1, 1, 0.12];
    _track ctrlSetPosition [_x0 + 14 * _px, _y0 + 35 * _py, _full, 3 * _py];
    private _fill = _display ctrlCreate ["RscText", -1];
    _fill ctrlSetBackgroundColor [0.541, 0.62, 0.384, 1];
    _fill ctrlSetPosition [_x0 + 14 * _px, _y0 + 35 * _py, 0, 3 * _py];
    _ctrls append [_track, _fill];
};
{
    _x ctrlSetFade ([1, 0] select _shown);
    _x ctrlCommit 0;
    _x ctrlSetFade 0;
    _x ctrlCommit 0.2;
} forEach _ctrls;
uiNamespace setVariable ["adfrc_tow_uiCtrls", _ctrls];

adfrc_tow_uiCount = (missionNamespace getVariable ["adfrc_tow_uiCount", 0]) + 1;
[{
    params ["_args", "_id"];
    _args params ["_count", "_start", "_time", "_at", "_full", "_fading"];
    private _ctrls = uiNamespace getVariable ["adfrc_tow_uiCtrls", []];
    if (_count != adfrc_tow_uiCount || {_ctrls isEqualTo []} || {isNull (_ctrls select 0)}) exitWith { [_id] call CBA_fnc_removePerFrameHandler; };
    private _t = time - _start;
    if (_time > 0) then {
        private _fill = _ctrls select 3;
        _fill ctrlSetPosition [_at select 0, _at select 1, _full * ((_t / _time) min 1), _at select 2];
        _fill ctrlCommit 0;
    };
    private _end = [2.5, _time + 0.4] select (_time > 0);
    if (_t > _end && {!_fading}) then {
        _args set [5, true];
        { _x ctrlSetFade 1; _x ctrlCommit 0.3; } forEach _ctrls;
    };
    if (_t > _end + 0.35) then {
        [_id] call CBA_fnc_removePerFrameHandler;
        { ctrlDelete _x; } forEach _ctrls;
        uiNamespace setVariable ["adfrc_tow_uiCtrls", []];
    };
}, 0, [adfrc_tow_uiCount, time, _time, [_x0 + 14 * _px, _y0 + 35 * _py, 3 * _py], _full, false]] call CBA_fnc_addPerFrameHandler;
