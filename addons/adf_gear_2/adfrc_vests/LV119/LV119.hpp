// LV119 classes, included from ..\config.cpp. Armour, mass and picture are placeholders.
	class ADFRC_LV119_AMCU: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "Crye LV-119 [AMCU]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_lv119_amcu_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\LV119\lv119.p3d";
		hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\LV119\data\lv119_main_co.paa","\ADF_Gear_2\adfrc_vests\LV119\data\lv119_cummerbund_co.paa","\ADF_Gear_2\adfrc_vests\LV119\data\lv119_wing_co.paa","\ADF_Gear_2\adfrc_vests\LV119\data\lv119_placard_co.paa","\ADF_Gear_2\adfrc_vests\LV119\data\lv119_bags_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\LV119\lv119.p3d";
			containerClass = "Supply140";
			mass = 60;
			hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4"};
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
	class ADFRC_LV119_MC: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "Crye LV-119 [MC]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_lv119_mc_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\LV119\lv119.p3d";
		hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\LV119\data\lv119_main_mc_co.paa","\ADF_Gear_2\adfrc_vests\LV119\data\lv119_cummerbund_mc_co.paa","\ADF_Gear_2\adfrc_vests\LV119\data\lv119_wing_mc_co.paa","\ADF_Gear_2\adfrc_vests\LV119\data\lv119_placard_mc_co.paa","\ADF_Gear_2\adfrc_vests\LV119\data\lv119_bags_mc_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\LV119\lv119.p3d";
			containerClass = "Supply140";
			mass = 60;
			hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4"};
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
	class ADFRC_LV119_Tan: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "Crye LV-119 [Tan]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_lv119_tan_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\LV119\lv119.p3d";
		hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\LV119\data\lv119_main_tan_co.paa","\ADF_Gear_2\adfrc_vests\LV119\data\lv119_cummerbund_tan_co.paa","\ADF_Gear_2\adfrc_vests\LV119\data\lv119_wing_tan_co.paa","\ADF_Gear_2\adfrc_vests\LV119\data\lv119_placard_tan_co.paa","\ADF_Gear_2\adfrc_vests\LV119\data\lv119_bags_tan_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\LV119\lv119.p3d";
			containerClass = "Supply140";
			mass = 60;
			hiddenSelections[] = {"camo","camo1","camo2","camo3","camo4"};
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
