class CfgPatches
{
	class ADFRC_uniform_dpcu
	{
		units[]=
		{
			"ADFRC_DPCU_Soldier_Base",
			"ADFRC_rifleman_dpcu",
			"ADFRC_engineer_dpcu",
			"ADFRC_grenadier_dpcu",
			"ADFRC_marksman_dpcu",
			"ADFRC_medic_dpcu",
			"ADFRC_riflemanAT_dpcu",
			"ADFRC_crewman_dpcu",
			"ADFRC_cavalryman_dpcu",
			"ADFRC_teamleader_dpcu",
			"ADFRC_squadleader_dpcu",
			"ADFRC_pilot_dpcu",
			"ADFRC_lightGunner_dpcu",
			"ADFRC_heavyGunner_dpcu",
			"ADFRC_heavyGunner_ass_dpcu",
			"ADFRC_ammobearer_dpcu"
		};
		weapons[]=
		{
			"ADFRC_uniform_dpcu",
			"ADFRC_uniform_dpcu_new",
			"ADFRC_uniform_dpcu_recon",
			"ADFRC_uniform_dpcu_medic",
			"ADFRC_uniform_dpcu_tee",
			"ADFRC_coveralls_dpcu"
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
	class ADFRC_GW_DPCU_Soldier_AmmoBearer;
	class ADFRC_GW_DPCU_Soldier_Base;
	class ADFRC_GW_DPCU_Soldier_BrickComm;
	class ADFRC_GW_DPCU_Soldier_CFA;
	class ADFRC_GW_DPCU_Soldier_CavalryScout;
	class ADFRC_GW_DPCU_Soldier_Crewman;
	class ADFRC_GW_DPCU_Soldier_Engineer;
	class ADFRC_GW_DPCU_Soldier_F;
	class ADFRC_GW_DPCU_Soldier_GSMG;
	class ADFRC_GW_DPCU_Soldier_GSMGAsst;
	class ADFRC_GW_DPCU_Soldier_Grenadier;
	class ADFRC_GW_DPCU_Soldier_HeliPilot;
	class ADFRC_GW_DPCU_Soldier_LMG;
	class ADFRC_GW_DPCU_Soldier_MATGunner;
	class ADFRC_GW_DPCU_Soldier_Marksman;
	class ADFRC_GW_DPCU_Soldier_SectionComm;
	class ADFRC_DPCU_Soldier_Base: ADFRC_GW_DPCU_Soldier_Base
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_rifleman_dpcu: ADFRC_GW_DPCU_Soldier_F
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_engineer_dpcu: ADFRC_GW_DPCU_Soldier_Engineer
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_grenadier_dpcu: ADFRC_GW_DPCU_Soldier_Grenadier
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_marksman_dpcu: ADFRC_GW_DPCU_Soldier_Marksman
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_medic_dpcu: ADFRC_GW_DPCU_Soldier_CFA
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_riflemanAT_dpcu: ADFRC_GW_DPCU_Soldier_MATGunner
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_crewman_dpcu: ADFRC_GW_DPCU_Soldier_Crewman
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_cavalryman_dpcu: ADFRC_GW_DPCU_Soldier_CavalryScout
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_teamleader_dpcu: ADFRC_GW_DPCU_Soldier_BrickComm
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_squadleader_dpcu: ADFRC_GW_DPCU_Soldier_SectionComm
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_pilot_dpcu: ADFRC_GW_DPCU_Soldier_HeliPilot
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_lightGunner_dpcu: ADFRC_GW_DPCU_Soldier_LMG
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_heavyGunner_dpcu: ADFRC_GW_DPCU_Soldier_GSMG
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_heavyGunner_ass_dpcu: ADFRC_GW_DPCU_Soldier_GSMGAsst
	{
		scope=1;
		scopeCurator=0;
	};
	class ADFRC_ammobearer_dpcu: ADFRC_GW_DPCU_Soldier_AmmoBearer
	{
		scope=1;
		scopeCurator=0;
	};
};
class CfgWeapons
{
	class ADFRC_Uniform_G3_DPC;
	class ADFRC_Uniform_G3_DPC_Rolled;
	class U_B_PilotCoveralls;
	class ADFRC_uniform_dpcu: ADFRC_Uniform_G3_DPC
	{
		scope=1;
		scopeArsenal=0;
	};
	class ADFRC_uniform_dpcu_new: ADFRC_Uniform_G3_DPC
	{
		scope=1;
		scopeArsenal=0;
	};
	class ADFRC_uniform_dpcu_recon: ADFRC_Uniform_G3_DPC
	{
		scope=1;
		scopeArsenal=0;
	};
	class ADFRC_uniform_dpcu_medic: ADFRC_Uniform_G3_DPC
	{
		scope=1;
		scopeArsenal=0;
	};
	class ADFRC_uniform_dpcu_tee: ADFRC_Uniform_G3_DPC_Rolled
	{
		scope=1;
		scopeArsenal=0;
	};
	class ADFRC_coveralls_dpcu: U_B_PilotCoveralls
	{
		scope=1;
		scopeArsenal=0;
	};
};
