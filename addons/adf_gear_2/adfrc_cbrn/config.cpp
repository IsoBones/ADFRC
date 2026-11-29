// CBRN [test]: icons, mass, load and protection values are placeholders.
class CfgPatches
{
	class adfrc_cbrn
	{
		name = "ADF Re-Cut CBRN [test]";
		author = "$STR_ADF_AUTHOR";
		requiredVersion = 0.1;
		requiredAddons[] = {"A3_Characters_F","ADFRC_Gear_Uniforms","ADFRC_Backpacks","ADF_Core"};
		units[] = {"ADFRC_Uniform_CBRN_AMCU_test","ADFRC_Uniform_NBCD_DPCU_test","ADFRC_Uniform_NBCD_Olive_test","adfrc_T5_Backpanel_CBRN_test","adfrc_T2_Backpanel_CBRN_test"};
		weapons[] = {"ADFRC_Uniform_CBRN_AMCU_test","ADFRC_Uniform_NBCD_DPCU_test","ADFRC_Uniform_NBCD_Olive_test"};
	};
};
class CfgVehicles
{
	class ADFRC_Soldier_Base_F;
	class adfrc_T5_Backpanel;
	class ADFRC_Uniform_CBRN_AMCU_test: ADFRC_Soldier_Base_F
	{
		picture = "\ADF_Gear\adfrc_uniforms\ui\adfrc_uniform_cbrn_amcu_test_ca.paa";
		author = "$STR_ADF_AUTHOR";
		scope = 1;
		scopeCurator = 1;
		displayName = "Land 2110 CBRN Suit [AMCU] [test]";
		modelSides[] = {3,2,1,0};
		nakedUniform = "U_BasicBody";
		model = "\ADF_Gear_2\adfrc_cbrn\cbrn_suit.p3d";
		uniformClass = "ADFRC_Uniform_CBRN_AMCU_test";
		hiddenSelections[] = {"camo","camo1","camo2"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_cbrn\data\cbrn_suit_amcu_co.paa","\ADF_Gear_2\adfrc_cbrn\data\cbrn_gloves_co.paa","\ADF_Gear_2\adfrc_cbrn\data\cbrn_boots_co.paa"};
	};
	class ADFRC_Uniform_NBCD_DPCU_test: ADFRC_Soldier_Base_F
	{
		picture = "\ADF_Gear\adfrc_uniforms\ui\adfrc_uniform_nbcd_dpcu_test_ca.paa";
		author = "$STR_ADF_AUTHOR";
		scope = 1;
		scopeCurator = 1;
		displayName = "NBCD Suit [DPCU] [test]";
		modelSides[] = {3,2,1,0};
		nakedUniform = "U_BasicBody";
		model = "\ADF_Gear_2\adfrc_cbrn\cbrn_suit.p3d";
		uniformClass = "ADFRC_Uniform_NBCD_DPCU_test";
		hiddenSelections[] = {"camo","camo1","camo2"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_cbrn\data\cbrn_suit_dpcu_co.paa","\ADF_Gear_2\adfrc_cbrn\data\cbrn_gloves_co.paa","\ADF_Gear_2\adfrc_cbrn\data\cbrn_boots_co.paa"};
	};
	class ADFRC_Uniform_NBCD_Olive_test: ADFRC_Soldier_Base_F
	{
		picture = "\ADF_Gear\adfrc_uniforms\ui\adfrc_uniform_nbcd_olive_test_ca.paa";
		author = "$STR_ADF_AUTHOR";
		scope = 1;
		scopeCurator = 1;
		displayName = "NBCD Suit [Olive] [test]";
		modelSides[] = {3,2,1,0};
		nakedUniform = "U_BasicBody";
		model = "\ADF_Gear_2\adfrc_cbrn\cbrn_suit.p3d";
		uniformClass = "ADFRC_Uniform_NBCD_Olive_test";
		hiddenSelections[] = {"camo","camo1","camo2"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_cbrn\data\cbrn_suit_olive_co.paa","\ADF_Gear_2\adfrc_cbrn\data\cbrn_gloves_co.paa","\ADF_Gear_2\adfrc_cbrn\data\cbrn_boots_co.paa"};
	};
	class adfrc_T5_Backpanel_CBRN_test: adfrc_T5_Backpanel
	{
		scope = 2;
		scopeArsenal = 2;
		eden = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "TBAS T5 Backpanel CBRN [PAPR] [test]";
		picture = "\ADF_Gear\adfrc_uniforms\ui\adfrc_t5_backpanel_cbrn_test_ca.paa";
		model = "\ADF_Gear_2\adfrc_cbrn\tbas_t5_backpanel_cbrn.p3d";
		hiddenSelections[] = {"camo","camo1","camo2"};
		hiddenSelectionsTextures[] =
		{
			"\ADF_Gear_2\adfrc_vests\TBAS_T5\Textures\TBAS_T5_AMCU_CO.paa",
			"\ADF_Gear_2\adfrc_cbrn\data\cbrn_papr_co.paa",
			"\ADF_Gear_2\adfrc_cbrn\data\cbrn_filter_co.paa"
		};
		maximumLoad = 40;
		mass = 15;
		tf_hasLRradio = 0;
	};
	class adfrc_T2_Backpanel_CBRN_test: adfrc_T5_Backpanel
	{
		scope = 2;
		scopeArsenal = 2;
		eden = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "TBAS T2 Backpanel CBRN [PAPR] [test]";
		picture = "\ADF_Gear\adfrc_uniforms\ui\adfrc_t2_backpanel_cbrn_test_ca.paa";
		model = "\ADF_Gear_2\adfrc_cbrn\tbas_t2_backpanel_cbrn.p3d";
		hiddenSelections[] = {"camo","camo1","camo2"};
		hiddenSelectionsTextures[] =
		{
			"\ADF_Gear_2\adfrc_vests\TBAS_T5\Textures\TBAS_T5_AMCU_CO.paa",
			"\ADF_Gear_2\adfrc_cbrn\data\cbrn_papr_co.paa",
			"\ADF_Gear_2\adfrc_cbrn\data\cbrn_filter_co.paa"
		};
		maximumLoad = 40;
		mass = 15;
		tf_hasLRradio = 0;
	};
};
class CfgWeapons
{
	class Uniform_Base;
	class UniformItem;
	class ADFRC_Uniform_CBRN_AMCU_test: Uniform_Base
	{
		author = "$STR_ADF_AUTHOR";
		scope = 2;
		scopeArsenal = 2;
		displayName = "Land 2110 CBRN Suit [AMCU] [test]";
		picture = "\ADF_Gear\adfrc_uniforms\ui\ADFRC_Uniform_G3_AMCU.paa";
		model = "\A3\Characters_F\Common\Suitpacks\suitpack_universal_F.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\A3\Characters_F\Common\Suitpacks\data\suitpack_soldier_blufor_co.paa"};
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass = "ADFRC_Uniform_CBRN_AMCU_test";
			containerClass = "Supply40";
			mass = 60;
		};
	};
	class ADFRC_Uniform_NBCD_DPCU_test: Uniform_Base
	{
		author = "$STR_ADF_AUTHOR";
		scope = 2;
		scopeArsenal = 2;
		displayName = "NBCD Suit [DPCU] [test]";
		picture = "\ADF_Gear\adfrc_uniforms\ui\ADFRC_Uniform_G3_AMCU.paa";
		model = "\A3\Characters_F\Common\Suitpacks\suitpack_universal_F.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\A3\Characters_F\Common\Suitpacks\data\suitpack_soldier_blufor_co.paa"};
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass = "ADFRC_Uniform_NBCD_DPCU_test";
			containerClass = "Supply40";
			mass = 60;
		};
	};
	class ADFRC_Uniform_NBCD_Olive_test: Uniform_Base
	{
		author = "$STR_ADF_AUTHOR";
		scope = 2;
		scopeArsenal = 2;
		displayName = "NBCD Suit [Olive] [test]";
		picture = "\ADF_Gear\adfrc_uniforms\ui\ADFRC_Uniform_G3_AMCU.paa";
		model = "\A3\Characters_F\Common\Suitpacks\suitpack_universal_F.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\A3\Characters_F\Common\Suitpacks\data\suitpack_soldier_blufor_co.paa"};
		class ItemInfo: UniformItem
		{
			uniformModel = "-";
			uniformClass = "ADFRC_Uniform_NBCD_Olive_test";
			containerClass = "Supply40";
			mass = 60;
		};
	};
};
class CfgGlasses
{
	class None;
	class ADFRC_CBRN_Mask_test: None
	{
		author = "$STR_ADF_AUTHOR";
		scope = 2;
		scopeCurator = 2;
		scopeArsenal = 2;
		displayName = "Airboss Low Burden Mask [test]";
		picture = "\ADF_Gear\adfrc_uniforms\ui\adfrc_cbrn_mask_test_ca.paa";
		model = "\ADF_Gear_2\adfrc_cbrn\cbrn_mask.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_cbrn\data\cbrn_mask_co.paa"};
		mass = 8;
		identityTypes[] = {};
	};
};
