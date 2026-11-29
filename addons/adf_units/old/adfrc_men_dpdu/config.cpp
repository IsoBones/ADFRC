class CfgPatches
{
	class ADFRC_uniform_dpdu
	{
		units[]=
		{
			"ADFRC_soldier_base_dpdu",
			"ADFRC_rifleman_dpdu",
			"ADFRC_grenadier_dpdu",
			"ADFRC_marksman_dpdu",
			"ADFRC_medic_dpdu",
			"ADFRC_riflemanAT_dpdu",
			"ADFRC_engineer_dpdu",
			"ADFRC_explosive_dpdu",
			"ADFRC_helicopterPilot_dpdu",
			"ADFRC_teamleader_dpdu",
			"ADFRC_squadleader_dpdu",
			"ADFRC_lightGunner_dpdu",
			"ADFRC_heavyGunner_dpdu",
			"ADFRC_teeshirt_dpdu"
		};
		weapons[]=
		{
			"ADFRC_uniform_dpdu",
			"ADFRC_uniform_dpdu_medic",
			"ADFRC_uniform_dpdu_recon",
			"ADFRC_uniform_field_DPDU",
			"ADFRC_uniform_dpdu_pilot",
			"ADFRC_uniform_dpdu_tee"
		};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"A3_Characters_F",
			"ADF_Core",
			"ADFRC_Gear_Uniforms",
			"ADF_Units"
		};
	};
};
class CfgVehicles
{
	class ADFRC_GW_DPDU_Soldier_Base;
	class ADFRC_GW_DPDU_Soldier_BrickComm;
	class ADFRC_GW_DPDU_Soldier_CFA;
	class ADFRC_GW_DPDU_Soldier_Engineer;
	class ADFRC_GW_DPDU_Soldier_F;
	class ADFRC_GW_DPDU_Soldier_GSMG;
	class ADFRC_GW_DPDU_Soldier_Grenadier;
	class ADFRC_GW_DPDU_Soldier_HeliPilot;
	class ADFRC_GW_DPDU_Soldier_LMG;
	class ADFRC_GW_DPDU_Soldier_MATGunner;
	class ADFRC_GW_DPDU_Soldier_Marksman;
	class ADFRC_GW_DPDU_Soldier_Mine;
	class ADFRC_GW_DPDU_Soldier_SectionComm;
	class ADFRC_GW_DPDU_Soldier_Unarmed;
	class ADFRC_soldier_base_dpdu: ADFRC_GW_DPDU_Soldier_Base
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_rifleman_dpdu: ADFRC_GW_DPDU_Soldier_F
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_grenadier_dpdu: ADFRC_GW_DPDU_Soldier_Grenadier
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_marksman_dpdu: ADFRC_GW_DPDU_Soldier_Marksman
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_medic_dpdu: ADFRC_GW_DPDU_Soldier_CFA
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_riflemanAT_dpdu: ADFRC_GW_DPDU_Soldier_MATGunner
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_engineer_dpdu: ADFRC_GW_DPDU_Soldier_Engineer
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_explosive_dpdu: ADFRC_GW_DPDU_Soldier_Mine
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_helicopterPilot_dpdu: ADFRC_GW_DPDU_Soldier_HeliPilot
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_teamleader_dpdu: ADFRC_GW_DPDU_Soldier_BrickComm
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_squadleader_dpdu: ADFRC_GW_DPDU_Soldier_SectionComm
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_lightGunner_dpdu: ADFRC_GW_DPDU_Soldier_LMG
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_heavyGunner_dpdu: ADFRC_GW_DPDU_Soldier_GSMG
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_teeshirt_dpdu: ADFRC_GW_DPDU_Soldier_Unarmed
	{
		scope=1;
		scopeCurator=0;
	};
};
class CfgWeapons
{
	class ADFRC_Uniform_G3_DPD_Middle_East;
	class ADFRC_Uniform_G3_DPD_Middle_East_Rolled;
	class U_B_HeliPilotCoveralls;
	class ADFRC_uniform_dpdu: ADFRC_Uniform_G3_DPD_Middle_East
	{
		scope=1;
		scopeArsenal=0;
	};
	class ADFRC_uniform_dpdu_medic: ADFRC_Uniform_G3_DPD_Middle_East
	{
		scope=1;
		scopeArsenal=0;
	};
	class ADFRC_uniform_dpdu_recon: ADFRC_Uniform_G3_DPD_Middle_East
	{
		scope=1;
		scopeArsenal=0;
	};
	class ADFRC_uniform_field_DPDU: ADFRC_Uniform_G3_DPD_Middle_East
	{
		scope=1;
		scopeArsenal=0;
	};
	class ADFRC_uniform_dpdu_pilot: U_B_HeliPilotCoveralls
	{
		scope=1;
		scopeArsenal=0;
	};
	class ADFRC_uniform_dpdu_tee: ADFRC_Uniform_G3_DPD_Middle_East_Rolled
	{
		scope=1;
		scopeArsenal=0;
	};
};
