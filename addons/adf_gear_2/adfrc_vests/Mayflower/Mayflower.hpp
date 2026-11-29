// Mayflower classes, included from ..\config.cpp. Armour, mass and picture are placeholders.
	class ADFRC_Mayflower_AMCU: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "Mayflower Chest Rig [AMCU]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_mayflower_amcu_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\Mayflower\mayflower.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\Mayflower\data\mayflower_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\Mayflower\mayflower.p3d";
			containerClass = "Supply120";
			mass = 60;
			hiddenSelections[] = {"camo"};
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
	class ADFRC_Mayflower_MC: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "Mayflower Chest Rig [MC]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_mayflower_mc_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\Mayflower\mayflower.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\Mayflower\data\mayflower_mc_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\Mayflower\mayflower.p3d";
			containerClass = "Supply120";
			mass = 60;
			hiddenSelections[] = {"camo"};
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
	class ADFRC_Mayflower_Tan: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "Mayflower Chest Rig [Tan]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_mayflower_tan_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\Mayflower\mayflower.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\Mayflower\data\mayflower_tan_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\Mayflower\mayflower.p3d";
			containerClass = "Supply120";
			mass = 60;
			hiddenSelections[] = {"camo"};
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
