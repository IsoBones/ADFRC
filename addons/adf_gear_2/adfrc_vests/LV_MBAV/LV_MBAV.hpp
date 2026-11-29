// LV_MBAV classes, included from ..\config.cpp
	class ADFRC_LV_MBAV_AMCU: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "LV-MBAV [AMCU]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_lv_mbav_amcu_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\LV_MBAV\lv_mbav.p3d";
		hiddenSelections[] = {"camo","camo1"};
		hiddenSelectionsTextures[] =
		{
			"\ADF_Gear_2\adfrc_vests\LV_MBAV\data\lvmbav_1_co.paa",
			"\ADF_Gear_2\adfrc_vests\LV_MBAV\data\lvmbav_2_co.paa"
		};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\LV_MBAV\lv_mbav.p3d";
			containerClass = "Supply120";
			mass = 50;
			hiddenSelections[] = {"camo","camo1"};
			class HitpointsProtectionInfo
			{
				class Chest
				{
					hitpointName = "HitChest";
					armor = 24;
					passThrough = 0.1;
				};
				class Diaphragm
				{
					hitpointName = "HitDiaphragm";
					armor = 24;
					passThrough = 0.1;
				};
				class Abdomen
				{
					hitpointName = "HitAbdomen";
					armor = 24;
					passThrough = 0.1;
				};
				class Body
				{
					hitpointName = "HitBody";
					passThrough = 0.1;
				};
			};
		};
	};
	class ADFRC_LV_MBAV_MC: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "LV-MBAV [MC]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_lv_mbav_mc_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\LV_MBAV\lv_mbav.p3d";
		hiddenSelections[] = {"camo","camo1"};
		hiddenSelectionsTextures[] =
		{
			"\ADF_Gear_2\adfrc_vests\LV_MBAV\data\lvmbav_1_mc_co.paa",
			"\ADF_Gear_2\adfrc_vests\LV_MBAV\data\lvmbav_2_mc_co.paa"
		};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\LV_MBAV\lv_mbav.p3d";
			containerClass = "Supply120";
			mass = 50;
			hiddenSelections[] = {"camo","camo1"};
			class HitpointsProtectionInfo
			{
				class Chest
				{
					hitpointName = "HitChest";
					armor = 24;
					passThrough = 0.1;
				};
				class Diaphragm
				{
					hitpointName = "HitDiaphragm";
					armor = 24;
					passThrough = 0.1;
				};
				class Abdomen
				{
					hitpointName = "HitAbdomen";
					armor = 24;
					passThrough = 0.1;
				};
				class Body
				{
					hitpointName = "HitBody";
					passThrough = 0.1;
				};
			};
		};
	};
	class ADFRC_LV_MBAV_Tan: ADFRC_LV_MBAV_MC
	{
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_lv_mbav_tan_ca.paa";
		displayName = "LV-MBAV [Tan]";
		hiddenSelectionsTextures[] =
		{
			"\ADF_Gear_2\adfrc_vests\LV_MBAV\data\lvmbav_1_tan_co.paa",
			"\ADF_Gear_2\adfrc_vests\LV_MBAV\data\lvmbav_2_tan_co.paa"
		};
	};
