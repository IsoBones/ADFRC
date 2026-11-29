// SPC classes, included from ..\config.cpp. Armour, mass and picture are placeholders.
	class ADFRC_SPC_AMCU: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "Crye SPC [AMCU]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_spc_amcu_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\SPC\spc.p3d";
		hiddenSelections[] = {"camo","camo1","camo2"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\SPC\data\spc_main_co.paa","\ADF_Gear_2\adfrc_vests\SPC\data\spc_cummerbund_co.paa","\ADF_Gear_2\adfrc_vests\SPC\data\spc_radio_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\SPC\spc.p3d";
			containerClass = "Supply140";
			mass = 60;
			hiddenSelections[] = {"camo","camo1","camo2"};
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
	class ADFRC_SPC_MC: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "Crye SPC [MC]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_spc_mc_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\SPC\spc.p3d";
		hiddenSelections[] = {"camo","camo1","camo2"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\SPC\data\spc_main_mc_co.paa","\ADF_Gear_2\adfrc_vests\SPC\data\spc_cummerbund_mc_co.paa","\ADF_Gear_2\adfrc_vests\SPC\data\spc_radio_mc_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\SPC\spc.p3d";
			containerClass = "Supply140";
			mass = 60;
			hiddenSelections[] = {"camo","camo1","camo2"};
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
	class ADFRC_SPC_Tan: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "Crye SPC [Tan]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_spc_tan_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\SPC\spc.p3d";
		hiddenSelections[] = {"camo","camo1","camo2"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\SPC\data\spc_main_tan_co.paa","\ADF_Gear_2\adfrc_vests\SPC\data\spc_cummerbund_tan_co.paa","\ADF_Gear_2\adfrc_vests\SPC\data\spc_radio_tan_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\SPC\spc.p3d";
			containerClass = "Supply140";
			mass = 60;
			hiddenSelections[] = {"camo","camo1","camo2"};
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
