class CfgPatches{
	class ADF_Units{
		name="ADF_Units";
		author="ADFRC Team";
		requiredAddons[]={
			"A3_Data_F",
			"ADF_Core",
			"ADF_Gear",
			"ADF_Gear_2",
			"ADFRC_Gear_Uniforms",
			"ADFRC_Backpacks",
			"adfrc_vests"
		};
		units[]={"ADFRC_MD_RAN_Coxswain","ADFRC_MD_RAN_BoardingOfficer","ADFRC_MD_RAN_BoardingRifleman","ADFRC_MD_RAN_BoardingMedic","ADFRC_MD_RAN_BoardingMG","ADFRC_MD_RAN_DeckGunner","ADFRC_MD_RAN_OOW","ADFRC_GW_DPCU_Soldier_F","ADFRC_GW_DPCU_Soldier_Light","ADFRC_GW_DPCU_Soldier_Sidearm","ADFRC_GW_DPCU_Soldier_Grenadier","ADFRC_GW_DPCU_Soldier_LMG","ADFRC_GW_DPCU_Soldier_GSMG","ADFRC_GW_DPCU_Soldier_Officer","ADFRC_GW_DPCU_Soldier_Signaller","ADFRC_GW_DPCU_Soldier_SectionComm","ADFRC_GW_DPCU_Soldier_BrickComm","ADFRC_GW_DPCU_Soldier_Marksman","ADFRC_GW_DPCU_Soldier_MATGunner","ADFRC_GW_DPCU_Soldier_CFA","ADFRC_GW_DPCU_Soldier_Engineer","ADFRC_GW_DPCU_Soldier_Mine","ADFRC_GW_DPCU_Soldier_HeliPilot","ADFRC_GW_DPCU_Soldier_HeliCrew","ADFRC_GW_DPCU_Soldier_FighterPilot","ADFRC_GW_DPCU_Soldier_Crewman","ADFRC_GW_DPCU_Soldier_CavalryScout","ADFRC_GW_DPCU_Soldier_TL_CavalryScout","ADFRC_GW_DPCU_Soldier_AmmoBearer","ADFRC_GW_DPCU_Soldier_GSMGAsst","ADFRC_GW_DPCU_Soldier_MATAsst","ADFRC_GW_DPCU_Soldier_Unarmed","ADFRC_GW_DPCU_Support_AMor","ADFRC_GW_DPCU_Support_AMG","ADFRC_GW_DPCU_Support_GMG","ADFRC_GW_DPCU_Support_HMG","ADFRC_GW_DPCU_Support_Mort","ADFRC_GW_DPCU_Support_UAV","ADFRC_GW_DPCU_Recon_F","ADFRC_GW_DPCU_Recon_TL","ADFRC_GW_DPCU_Recon_CFA","ADFRC_GW_DPCU_Recon_LSW","ADFRC_GW_DPDU_Soldier_F","ADFRC_GW_DPDU_Soldier_Light","ADFRC_GW_DPDU_Soldier_Sidearm","ADFRC_GW_DPDU_Soldier_Grenadier","ADFRC_GW_DPDU_Soldier_LMG","ADFRC_GW_DPDU_Soldier_GSMG","ADFRC_GW_DPDU_Soldier_Officer","ADFRC_GW_DPDU_Soldier_Signaller","ADFRC_GW_DPDU_Soldier_SectionComm","ADFRC_GW_DPDU_Soldier_BrickComm","ADFRC_GW_DPDU_Soldier_Marksman","ADFRC_GW_DPDU_Soldier_MATGunner","ADFRC_GW_DPDU_Soldier_CFA","ADFRC_GW_DPDU_Soldier_Engineer","ADFRC_GW_DPDU_Soldier_Mine","ADFRC_GW_DPDU_Soldier_HeliPilot","ADFRC_GW_DPDU_Soldier_HeliCrew","ADFRC_GW_DPDU_Soldier_FighterPilot","ADFRC_GW_DPDU_Soldier_Crewman","ADFRC_GW_DPDU_Soldier_CavalryScout","ADFRC_GW_DPDU_Soldier_TL_CavalryScout","ADFRC_GW_DPDU_Soldier_AmmoBearer","ADFRC_GW_DPDU_Soldier_GSMGAsst","ADFRC_GW_DPDU_Soldier_MATAsst","ADFRC_GW_DPDU_Soldier_Unarmed","ADFRC_GW_DPDU_Support_AMor","ADFRC_GW_DPDU_Support_AMG","ADFRC_GW_DPDU_Support_GMG","ADFRC_GW_DPDU_Support_HMG","ADFRC_GW_DPDU_Support_Mort","ADFRC_GW_DPDU_Support_UAV","ADFRC_GW_DPDU_Recon_F","ADFRC_GW_DPDU_Recon_TL","ADFRC_GW_DPDU_Recon_CFA","ADFRC_GW_DPDU_Recon_LSW","ADFRC_GW_MC_CDO_F","ADFRC_GW_MC_CDO_CQB","ADFRC_GW_MC_CDO_Light","ADFRC_GW_MC_CDO_Light_Tee","ADFRC_GW_MC_CDO_Grenadier","ADFRC_GW_MC_CDO_MMG","ADFRC_GW_MC_CDO_LMG","ADFRC_GW_MC_CDO_PatrolCom","ADFRC_GW_MC_CDO_TL","ADFRC_GW_MC_CDO_Scout","ADFRC_GW_MC_CDO_CFA","ADFRC_GW_MC_CDO_EOD","ADFRC_GW_MC_CDO_Breacher","ADFRC_GW_MC_SASR_F","ADFRC_GW_MC_SASR_Light","ADFRC_GW_MC_SASR_Light_Tee","ADFRC_GW_MC_SASR_Scout","ADFRC_GW_MC_SASR_CQB","ADFRC_GW_MC_SASR_CQB2","ADFRC_GW_MC_SASR_Grenadier","ADFRC_GW_MC_SASR_MMG","ADFRC_GW_MC_SASR_PatrolCom","ADFRC_GW_MC_SASR_TL","ADFRC_GW_MC_SASR_CFA","ADFRC_GW_MC_SASR_EOD","ADFRC_GW_MC_SASR_Breacher","ADFRC_GW_RAN_Coxswain","ADFRC_GW_RAN_DeckGunner"};
		weapons[]={};
		//fileName = "ADF_Units.pbo";
	};
};

class CfgVehicles{
	#include "Modern\RAR\Infantry.hpp"
	#include "Modern\RAR\Recce.hpp"
	#include "Modern\CDO\Infantry.hpp"
	//#include "Modern\CDO\TAG.hpp"   ## BASE CLASSES DONT EVEN EXIST FOR THESE YET!
	#include "Modern\SASR\Infantry.hpp"
	//#include "Modern\SASR\TAG.hpp"  ## BASE CLASSES DONT EVEN EXIST FOR THESE YET!
	#include "Modern\Backpacks.hpp"
	#include "Modern\RAN\Crew.hpp"
	// GWOT
	#include "GWOT\RAR_DPCU\Infantry.hpp"
	#include "GWOT\RAR_DPDU\Infantry.hpp"
	#include "GWOT\CDO\Infantry.hpp"
	#include "GWOT\SASR\Infantry.hpp"
	#include "GWOT\RAN\Crew.hpp"
	#include "GWOT\Backpacks.hpp"
};

class cfgGroups
{  
  class WEST
  {
    name="BLUFOR";
	#include "Modern\RAR\Groups.hpp"
	#include "Modern\CDO\Groups.hpp"
	#include "Modern\SASR\Groups.hpp"
	// GWOT
	#include "GWOT\RAR_DPCU\Groups.hpp"
	#include "GWOT\RAR_DPDU\Groups.hpp"
	#include "GWOT\CDO\Groups.hpp"
	#include "GWOT\SASR\Groups.hpp"
};
};
