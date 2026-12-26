class CfgPatches {
	class ADFRC_Hawkei {
		addonRootClass  = "ADF_MRAP";
		name            = "ADFRC Hawkei";

		requiredVersion  = 0.1;

		requiredAddons[] = { "A3_Soft_F_MRAP_01", "A3_Weapons_F", "ADF_Core", "ADF_MRAP", "ADF_Units", "ADF_Weapons", "cba_xeh" };
		units[]          = { "ADFRC_Hawkei_Unarmed_F", "ADFRC_Hawkei_RWS_M2_F" };
		weapons[]        = { "adfrc_hawkei_m2hbqcb_rws" };
	};
};

#include <CfgFunctions.hpp>
#include <CfgMoves.hpp>
#include <CfgVehicles.hpp>
#include <CfgWeapons.hpp>
#include <RscScreens.hpp>
