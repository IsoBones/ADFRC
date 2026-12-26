/*
 * Author: ADF Re-Cut
 * Add one item to a screen. Positions and sizes are in screen pixels, 1024 across.
 *
 * Arguments:
 * 0: Screen <DISPLAY>
 * 1: Control class <STRING>
 * 2: Position [x, y, width, height] <ARRAY>
 * 3: Text or picture <STRING> (default: "")
 * 4: Colour <ARRAY> (default: off-white)
 * 5: Text height <NUMBER> (default: 19)
 *
 * Return Value:
 * Control <CONTROL>
 */
params ["_display", "_class", "_position", ["_text", ""], ["_colour", [0.82, 0.85, 0.8, 1]], ["_height", 19]];

private _control = _display ctrlCreate [_class, -1];
_control ctrlSetPosition (_position apply {_x / 1024});
_control ctrlSetFontHeight (_height * 1.2 / 1024);
_control ctrlSetTextColor _colour;
_control ctrlSetText _text;
_control ctrlCommit 0;
_control
