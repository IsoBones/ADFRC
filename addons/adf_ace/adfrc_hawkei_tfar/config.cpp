// TFAR intercom channel menu for the Hawkei (ACE self interaction while seated).
// Needs both ACE and TFAR, so it is its own patch: if either is missing, only this is skipped.
// The radio and intercom settings themselves are in the vehicle config and don't need this.
class CfgPatches {
	class ADFRC_Hawkei_TFAR {
		author                       = "ADF Re-Cut";
		name                         = "ADFRC Hawkei TFAR intercom";

		requiredVersion              = 0.1;
		skipWhenMissingDependencies  = 1;

		requiredAddons[]             = { "ADFRC_Hawkei", "ace_interaction", "tfar_core" };
		units[]                      = { };
		weapons[]                    = { };
	};
};

class CfgVehicles {
	class LandVehicle;
	class Car : LandVehicle {
		class ACE_SelfActions;
	};
	class Car_F : Car { };
	class MRAP_01_base_F : Car_F { };

	class ADFRC_Hawkei_Base_F : MRAP_01_base_F {
		class ACE_SelfActions : ACE_SelfActions {
			class TFAR_IntercomChannel {
				condition   = "true";
				displayName = "$STR_TFAR_Core_Intercom_ACESelfAction_Name";
				icon        = "";
				statement   = "";

				class TFAR_IntercomChannel_disabled {
					condition   = "_vehicle = vehicle ACE_Player; _intercom = _vehicle getVariable [format ['TFAR_IntercomSlot_%1',(netID ACE_Player)], -2]; if (_intercom == -2) then {_intercom = _vehicle getVariable ['TFAR_defaultIntercomSlot', TFAR_defaultIntercomSlot]}; _intercom != -1";
					displayName = "Disabled";
					statement   = "(vehicle ACE_Player) setVariable [format ['TFAR_IntercomSlot_%1',(netID ACE_Player)],-1,true];";
				};

				class TFAR_IntercomChannel_1 {
					condition   = "_vehicle = vehicle ACE_Player; _intercom = _vehicle getVariable [format ['TFAR_IntercomSlot_%1',(netID ACE_Player)], -2]; if (_intercom == -2) then {_intercom = _vehicle getVariable ['TFAR_defaultIntercomSlot', TFAR_defaultIntercomSlot]}; _intercom != 0";
					displayName = "$STR_TFAR_Core_Intercom_ACESelfAction_Channel1";
					statement   = "(vehicle ACE_Player) setVariable [format ['TFAR_IntercomSlot_%1',(netID ACE_Player)],0,true];";
				};

				class TFAR_IntercomChannel_2 {
					condition   = "_vehicle = vehicle ACE_Player; _intercom = _vehicle getVariable [format ['TFAR_IntercomSlot_%1',(netID ACE_Player)], -2]; if (_intercom == -2) then {_intercom = _vehicle getVariable ['TFAR_defaultIntercomSlot', TFAR_defaultIntercomSlot]}; _intercom != 1";
					displayName = "$STR_TFAR_Core_Intercom_ACESelfAction_Channel2";
					statement   = "(vehicle ACE_Player) setVariable [format ['TFAR_IntercomSlot_%1',(netID ACE_Player)],1,true];";
				};

				class TFAR_IntercomChannel_Misc_1 {
					condition   = "_vehicle = vehicle ACE_Player; _intercom = _vehicle getVariable [format ['TFAR_IntercomSlot_%1',(netID ACE_Player)], -2]; if (_intercom == -2) then {_intercom = _vehicle getVariable ['TFAR_defaultIntercomSlot', TFAR_defaultIntercomSlot]}; _intercom != 2";
					displayName = "Misc channel 1";
					statement   = "(vehicle ACE_Player) setVariable [format ['TFAR_IntercomSlot_%1',(netID ACE_Player)],2,true];";
				};

				class TFAR_IntercomChannel_Misc_2 {
					condition   = "_vehicle = vehicle ACE_Player; _intercom = _vehicle getVariable [format ['TFAR_IntercomSlot_%1',(netID ACE_Player)], -2]; if (_intercom == -2) then {_intercom = _vehicle getVariable ['TFAR_defaultIntercomSlot', TFAR_defaultIntercomSlot]}; _intercom != 3";
					displayName = "Misc channel 2";
					statement   = "(vehicle ACE_Player) setVariable [format ['TFAR_IntercomSlot_%1',(netID ACE_Player)],3,true];";
				};

				class TFAR_IntercomChannel_Misc_3 {
					condition   = "_vehicle = vehicle ACE_Player; _intercom = _vehicle getVariable [format ['TFAR_IntercomSlot_%1',(netID ACE_Player)], -2]; if (_intercom == -2) then {_intercom = _vehicle getVariable ['TFAR_defaultIntercomSlot', TFAR_defaultIntercomSlot]}; _intercom != 4";
					displayName = "Misc channel 3";
					statement   = "(vehicle ACE_Player) setVariable [format ['TFAR_IntercomSlot_%1',(netID ACE_Player)],4,true];";
				};
			};
		};
	};
};
