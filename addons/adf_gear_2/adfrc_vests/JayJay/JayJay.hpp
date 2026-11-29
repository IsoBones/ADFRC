// Jay Jays G4 webbing (3DMA model, Codex AMCU sheets). Load-bearing only, no armour. Capacity/mass/picture are placeholders.
	class ADFRC_JayJay_AMCU: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "Jay Jays G4 Webbing [AMCU]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_jayjay_amcu_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\JayJay\jayjay.p3d";
		hiddenSelections[] = {"camo","camo1"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\JayJay\data\jj_webbing_ca.paa","\ADF_Gear_2\adfrc_vests\JayJay\data\jj_pouches_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\JayJay\jayjay.p3d";
			containerClass = "Supply120";
			mass = 30;
			hiddenSelections[] = {"camo","camo1"};
			class HitpointsProtectionInfo
			{
				class Chest
				{
					hitpointName = "HitChest";
					armor = 0;
					passThrough = 1;
				};
				class Diaphragm
				{
					hitpointName = "HitDiaphragm";
					armor = 0;
					passThrough = 1;
				};
				class Abdomen
				{
					hitpointName = "HitAbdomen";
					armor = 0;
					passThrough = 1;
				};
			};
		};
	};
	class ADFRC_JayJay_MC: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "Jay Jays G4 Webbing [MC]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_jayjay_mc_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\JayJay\jayjay.p3d";
		hiddenSelections[] = {"camo","camo1"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\JayJay\data\jj_webbing_mc_ca.paa","\ADF_Gear_2\adfrc_vests\JayJay\data\jj_pouches_mc_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\JayJay\jayjay.p3d";
			containerClass = "Supply120";
			mass = 30;
			hiddenSelections[] = {"camo","camo1"};
			class HitpointsProtectionInfo
			{
				class Chest
				{
					hitpointName = "HitChest";
					armor = 0;
					passThrough = 1;
				};
				class Diaphragm
				{
					hitpointName = "HitDiaphragm";
					armor = 0;
					passThrough = 1;
				};
				class Abdomen
				{
					hitpointName = "HitAbdomen";
					armor = 0;
					passThrough = 1;
				};
			};
		};
	};
	class ADFRC_JayJay_OD: Vest_Camo_Base
	{
		scope = 2;
		author = "$STR_ADF_AUTHOR";
		weaponPoolAvailable = 1;
		allowedSlots[] = {901};
		displayName = "Jay Jays G4 Webbing [OD]";
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_jayjay_od_ca.paa";
		model = "\ADF_Gear_2\adfrc_vests\JayJay\jayjay.p3d";
		hiddenSelections[] = {"camo","camo1"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\JayJay\data\jj_webbing_od_ca.paa","\ADF_Gear_2\adfrc_vests\JayJay\data\jj_pouches_od_co.paa"};
		class ItemInfo: VestItem
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\JayJay\jayjay.p3d";
			containerClass = "Supply120";
			mass = 30;
			hiddenSelections[] = {"camo","camo1"};
			class HitpointsProtectionInfo
			{
				class Chest
				{
					hitpointName = "HitChest";
					armor = 0;
					passThrough = 1;
				};
				class Diaphragm
				{
					hitpointName = "HitDiaphragm";
					armor = 0;
					passThrough = 1;
				};
				class Abdomen
				{
					hitpointName = "HitAbdomen";
					armor = 0;
					passThrough = 1;
				};
			};
		};
	};
	// TBAS T2 Rifleman (Heavy): T2 Rifleman (Light) with the Jay Jays belt/yoke worn under it, one vest-slot item
	class ADFRC_TBAS_T2_Rifleman_Heavy: ADFRC_TBAS_T2_Rifleman_Light
	{
		picture = "\ADF_Gear_2\adfrc_vests\LV_MBAV\ui\adfrc_tbas_t2_rifleman_heavy_ca.paa";
		displayName = "TBAS T2 - Rifleman (Heavy)";
		model = "\ADF_Gear_2\adfrc_vests\TBAS_T2\tbas_T2_Rifleman_Heavy.p3d";
		hiddenSelections[] = {"camo","camo1"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\JayJay\data\jj_webbing_ca.paa","\ADF_Gear_2\adfrc_vests\JayJay\data\jj_pouches_co.paa"};
		class ItemInfo: ItemInfo
		{
			uniformModel = "\ADF_Gear_2\adfrc_vests\TBAS_T2\tbas_T2_Rifleman_Heavy.p3d";
			hiddenSelections[] = {"camo","camo1"};
		};
	};
