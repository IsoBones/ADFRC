	class adfrc_T5_Backpanel_Alpha: adfrc_T5_Backpanel
	{
		scope = 2;
		scopeArsenal = 2;
		eden = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "TBAS T5 Backpanel Alpha [Radio]";
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t5_backpanel_alpha_ca.paa";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\tbas_t5_backpanel_alpha.p3d";
		hiddenSelections[] = {"camo","camo1","camo2"};
		hiddenSelectionsTextures[] =
		{
			"\ADF_Gear_2\adfrc_vests\TBAS_T5\Textures\TBAS_T5_AMCU_CO.paa",
			"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\paraclete50_amcu_co.paa",
			"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\soflcs_smoke_amcu_co.paa"
		};
	};
	class adfrc_T2_Backpanel_Alpha: adfrc_T5_Backpanel_Alpha
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t2_backpanel_alpha_ca.paa";
		displayName = "TBAS T2 Backpanel Alpha [Radio]";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\tbas_t2_backpanel_alpha.p3d";
	};
	class adfrc_T5_Backpanel_Plain: adfrc_T5_Backpanel
	{
		scope = 2;
		scopeArsenal = 2;
		eden = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "TBAS T5 Backpanel Plain";
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t5_backpanel_plain_ca.paa";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\tbas_t5_backpanel_plain.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\TBAS_T5\Textures\TBAS_T5_AMCU_CO.paa"};
		maximumLoad = 60;
		mass = 5;
		tf_hasLRradio = 0;
	};
	class adfrc_T2_Backpanel_Plain: adfrc_T5_Backpanel
	{
		scope = 2;
		scopeArsenal = 2;
		eden = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "TBAS T2 Backpanel Plain";
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t2_backpanel_plain_ca.paa";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\tbas_t2_backpanel_plain.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\TBAS_T5\Textures\TBAS_T5_AMCU_CO.paa"};
		maximumLoad = 60;
		mass = 5;
		tf_hasLRradio = 0;
	};
	class adfrc_T5_Backpanel_Echo: adfrc_T5_Backpanel
	{
		scope = 2;
		scopeArsenal = 2;
		eden = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "TBAS T5 Backpanel Echo [Dangler]";
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t5_backpanel_echo_ca.paa";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\tbas_t5_backpanel_echo.p3d";
		hiddenSelections[] = {"camo", "camo1"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\TBAS_T5\Textures\TBAS_T5_AMCU_CO.paa", "\ADF_Gear_2\adfrc_backpacks\Backpanels\data\cag_dangler_co.paa"};
		maximumLoad = 80;
		mass = 6;
		tf_hasLRradio = 0;
	};
	class adfrc_T2_Backpanel_Echo: adfrc_T5_Backpanel
	{
		scope = 2;
		scopeArsenal = 2;
		eden = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "TBAS T2 Backpanel Echo [Dangler]";
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t2_backpanel_echo_ca.paa";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\tbas_t2_backpanel_echo.p3d";
		hiddenSelections[] = {"camo", "camo1"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\TBAS_T5\Textures\TBAS_T5_AMCU_CO.paa", "\ADF_Gear_2\adfrc_backpacks\Backpanels\data\cag_dangler_co.paa"};
		maximumLoad = 80;
		mass = 6;
		tf_hasLRradio = 0;
	};
	class adfrc_T5_Backpanel_Water: adfrc_T5_Backpanel
	{
		scope = 2;
		scopeArsenal = 2;
		eden = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "TBAS T5 Backpanel Hydration";
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t5_backpanel_water_ca.paa";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\tbas_t5_backpanel_water.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\ferro_water_co.paa"};
		maximumLoad = 60;
		mass = 6;
		tf_hasLRradio = 0;
	};
	class adfrc_T2_Backpanel_Water: adfrc_T5_Backpanel
	{
		scope = 2;
		scopeArsenal = 2;
		eden = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "TBAS T2 Backpanel Hydration";
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t2_backpanel_water_ca.paa";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\tbas_t2_backpanel_water.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\ferro_water_co.paa"};
		maximumLoad = 60;
		mass = 6;
		tf_hasLRradio = 0;
	};
	class adfrc_T5_Backpanel_Double: adfrc_T5_Backpanel
	{
		scope = 2;
		scopeArsenal = 2;
		eden = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "TBAS T5 Backpanel Double Zip";
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t5_backpanel_double_ca.paa";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\tbas_t5_backpanel_double.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\ferro_double_co.paa"};
		maximumLoad = 120;
		mass = 8;
		tf_hasLRradio = 0;
	};
	class adfrc_T2_Backpanel_Double: adfrc_T5_Backpanel
	{
		scope = 2;
		scopeArsenal = 2;
		eden = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "TBAS T2 Backpanel Double Zip";
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t2_backpanel_double_ca.paa";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\tbas_t2_backpanel_double.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\ferro_double_co.paa"};
		maximumLoad = 130;
		mass = 8;
		tf_hasLRradio = 0;
	};
	class adfrc_molle_bag_117g_T5: adfrc_molle_bag_117g
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_molle_bag_117g_t5_ca.paa";
		displayName = "TBAS T5 Radio Pack [117g]";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\molle_117g_t5.p3d";
	};
	class adfrc_molle_bag_117g_slingshot_T5: adfrc_molle_bag_117g_slingshot
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_molle_bag_117g_slingshot_t5_ca.paa";
		displayName = "TBAS T5 Radio Pack [117g Slingshot]";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\molle_117g_slingshot_t5.p3d";
	};
	class adfrc_molle_bag_ASIP_T5: adfrc_molle_bag_ASIP
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_molle_bag_asip_t5_ca.paa";
		displayName = "TBAS T5 Radio Pack [ASIP]";
		model = "\ADF_Gear_2\adfrc_backpacks\Backpanels\molle_asip_t5.p3d";
	};
	class adfrc_T5_Backpanel_Water_MC: adfrc_T5_Backpanel_Water
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t5_backpanel_water_mc_ca.paa";
		displayName = "TBAS T5 Backpanel Hydration [MC]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\ferro_water_mc_co.paa"};
	};
	class adfrc_T5_Backpanel_Water_Tan: adfrc_T5_Backpanel_Water
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t5_backpanel_water_tan_ca.paa";
		displayName = "TBAS T5 Backpanel Hydration [Tan]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\ferro_water_tan_co.paa"};
	};
	class adfrc_T5_Backpanel_Double_MC: adfrc_T5_Backpanel_Double
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t5_backpanel_double_mc_ca.paa";
		displayName = "TBAS T5 Backpanel Double Zip [MC]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\ferro_double_mc_co.paa"};
	};
	class adfrc_T5_Backpanel_Double_Tan: adfrc_T5_Backpanel_Double
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t5_backpanel_double_tan_ca.paa";
		displayName = "TBAS T5 Backpanel Double Zip [Tan]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\ferro_double_tan_co.paa"};
	};
	class adfrc_T5_Backpanel_Echo_MC: adfrc_T5_Backpanel_Echo
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t5_backpanel_echo_mc_ca.paa";
		displayName = "TBAS T5 Backpanel Echo [Dangler] [MC]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\TBAS_T5\Textures\TBAS_T5_MC_CO.paa","\ADF_Gear_2\adfrc_backpacks\Backpanels\data\cag_dangler_mc_co.paa"};
	};
	class adfrc_T5_Backpanel_Plain_MC: adfrc_T5_Backpanel_Plain
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t5_backpanel_plain_mc_ca.paa";
		displayName = "TBAS T5 Backpanel Plain [MC]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\TBAS_T5\Textures\TBAS_T5_MC_CO.paa"};
	};
	class adfrc_T2_Backpanel_Water_MC: adfrc_T2_Backpanel_Water
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t2_backpanel_water_mc_ca.paa";
		displayName = "TBAS T2 Backpanel Hydration [MC]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\ferro_water_mc_co.paa"};
	};
	class adfrc_T2_Backpanel_Water_Tan: adfrc_T2_Backpanel_Water
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t2_backpanel_water_tan_ca.paa";
		displayName = "TBAS T2 Backpanel Hydration [Tan]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\ferro_water_tan_co.paa"};
	};
	class adfrc_T2_Backpanel_Double_MC: adfrc_T2_Backpanel_Double
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t2_backpanel_double_mc_ca.paa";
		displayName = "TBAS T2 Backpanel Double Zip [MC]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\ferro_double_mc_co.paa"};
	};
	class adfrc_T2_Backpanel_Double_Tan: adfrc_T2_Backpanel_Double
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t2_backpanel_double_tan_ca.paa";
		displayName = "TBAS T2 Backpanel Double Zip [Tan]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\Backpanels\data\ferro_double_tan_co.paa"};
	};
	class adfrc_T2_Backpanel_Echo_MC: adfrc_T2_Backpanel_Echo
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t2_backpanel_echo_mc_ca.paa";
		displayName = "TBAS T2 Backpanel Echo [Dangler] [MC]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\TBAS_T5\Textures\TBAS_T5_MC_CO.paa","\ADF_Gear_2\adfrc_backpacks\Backpanels\data\cag_dangler_mc_co.paa"};
	};
	class adfrc_T2_Backpanel_Plain_MC: adfrc_T2_Backpanel_Plain
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ui\adfrc_t2_backpanel_plain_mc_ca.paa";
		displayName = "TBAS T2 Backpanel Plain [MC]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_vests\TBAS_T5\Textures\TBAS_T5_MC_CO.paa"};
	};
