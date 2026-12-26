class CfgFunctions {
	class adfrc_hawkei {
		tag = "adfrc_hawkei";

		class screens {
			file = "\adf_mrap\adfrc_hawkei\functions";

			class screens { };
			class screenBar { };
			class screenControl { };
			class screenData { };
			class screenMap { };
			class screenReadout { };
			class screenStatus { };
		};
	};
};

class Extended_PostInit_EventHandlers {
	class ADFRC_Hawkei {
		clientInit = "call compileScript ['\adf_mrap\adfrc_hawkei\XEH_postInitClient.sqf']";
	};
};
