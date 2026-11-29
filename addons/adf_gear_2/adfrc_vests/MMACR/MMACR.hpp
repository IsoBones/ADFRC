// MMACR classes, included from ..\config.cpp. Armour, mass and picture are placeholders.
	class ADFRC_MMACR_AMCU: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "MMAC-R Plate Carrier [AMCU]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_mmacr_amcu_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\MMACR\mmacr.p3d";
		hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4","camo5","camo6"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_main_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_cummerbund_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_wing_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_fmolle_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_sideplates_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_magpanel_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_gp_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\MMACR\mmacr.p3d";
			containerClass = "Supply140";
			mass = 60;
			hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4","camo5","camo6"};
			class HitpointsProtectionInfo
			{
				class Chest
				{
					hitpointName = "HitChest";
					armor = 20;
					passThrough = 0.2;
				};
				class Diaphragm
				{
					hitpointName = "HitDiaphragm";
					armor = 20;
					passThrough = 0.2;
				};
				class Abdomen
				{
					hitpointName = "HitAbdomen";
					armor = 20;
					passThrough = 0.2;
				};
				class Body
				{
					hitpointName = "HitBody";
					passThrough = 0.2;
				};
			};
		};
	};
	class ADFRC_MMACR_MC: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "MMAC-R Plate Carrier [MC]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_mmacr_mc_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\MMACR\mmacr.p3d";
		hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4","camo5","camo6"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_main_mc_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_cummerbund_mc_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_wing_mc_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_fmolle_mc_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_sideplates_mc_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_magpanel_mc_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_gp_mc_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\MMACR\mmacr.p3d";
			containerClass = "Supply140";
			mass = 60;
			hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4","camo5","camo6"};
			class HitpointsProtectionInfo
			{
				class Chest
				{
					hitpointName = "HitChest";
					armor = 20;
					passThrough = 0.2;
				};
				class Diaphragm
				{
					hitpointName = "HitDiaphragm";
					armor = 20;
					passThrough = 0.2;
				};
				class Abdomen
				{
					hitpointName = "HitAbdomen";
					armor = 20;
					passThrough = 0.2;
				};
				class Body
				{
					hitpointName = "HitBody";
					passThrough = 0.2;
				};
			};
		};
	};
	class ADFRC_MMACR_Tan: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "MMAC-R Plate Carrier [Tan]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_mmacr_tan_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\MMACR\mmacr.p3d";
		hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4","camo5","camo6"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_main_tan_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_cummerbund_tan_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_wing_tan_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_fmolle_tan_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_sideplates_tan_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_magpanel_tan_co.paa","\ADF_Gear_2\adfrc_vests\MMACR\data\mmacr_gp_tan_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\MMACR\mmacr.p3d";
			containerClass = "Supply140";
			mass = 60;
			hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4","camo5","camo6"};
			class HitpointsProtectionInfo
			{
				class Chest
				{
					hitpointName = "HitChest";
					armor = 20;
					passThrough = 0.2;
				};
				class Diaphragm
				{
					hitpointName = "HitDiaphragm";
					armor = 20;
					passThrough = 0.2;
				};
				class Abdomen
				{
					hitpointName = "HitAbdomen";
					armor = 20;
					passThrough = 0.2;
				};
				class Body
				{
					hitpointName = "HitBody";
					passThrough = 0.2;
				};
			};
		};
	};
