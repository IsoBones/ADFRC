class RscText;
class RscMapControl;

class ADFRC_Hawkei_ScreenText : RscText {
	font   = "RobotoCondensed";
	shadow = 0;
	sizeEx = 0.022;
};
class ADFRC_Hawkei_ScreenTextCentre : ADFRC_Hawkei_ScreenText {
	style = 2;
};
class ADFRC_Hawkei_ScreenTextRight : ADFRC_Hawkei_ScreenText {
	style = 1;
};

class ADFRC_Hawkei_ScreenMap : RscMapControl {
	x = "110 / 1024";
	y = "40 / 1024";
	w = "804 / 1024";
	h = "518 / 1024";

	maxSatelliteAlpha   = 0;
	colorBackground[]   = { 0.76, 0.77, 0.69, 1 };
	colorOutside[]      = { 0.05, 0.06, 0.06, 1 };
	colorSea[]          = { 0.44, 0.58, 0.68, 0.6 };
	colorForest[]       = { 0.42, 0.58, 0.32, 0.5 };
	colorCountlines[]   = { 0.54, 0.4, 0.24, 0.45 };
	colorMainCountlines[] = { 0.54, 0.4, 0.24, 0.85 };
};
