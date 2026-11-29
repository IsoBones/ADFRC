// ADA85L classes, included from ..\config.cpp
	class adfrc_ada85l_amcu: B_Carryall_Base
	{
		scope = 2;
		scopeArsenal = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "ADA 85L Assault Pack [AMCU]";
		picture = "\ADF_Gear_2\adfrc_backpacks\ADA85L\ui\adfrc_ada85l_amcu_ca.paa";
		model = "\ADF_Gear_2\adfrc_backpacks\ADA85L\ada85l.p3d";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\ADA85L\data\ada85l_amcu_co.paa"};
	};
	class adfrc_ada85l_amcu_dark: adfrc_ada85l_amcu
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ADA85L\ui\adfrc_ada85l_amcu_dark_ca.paa";
		displayName = "ADA 85L Assault Pack [AMCU Dark]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\ADA85L\data\ada85l_amcu_dark_co.paa"};
	};
	class adfrc_ada85l_amcu_light: adfrc_ada85l_amcu
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ADA85L\ui\adfrc_ada85l_amcu_light_ca.paa";
		displayName = "ADA 85L Assault Pack [AMCU Light]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\ADA85L\data\ada85l_amcu_light_co.paa"};
	};
	class adfrc_ada85l_amcu_worn: adfrc_ada85l_amcu
	{
		picture = "\ADF_Gear_2\adfrc_backpacks\ADA85L\ui\adfrc_ada85l_amcu_worn_ca.paa";
		displayName = "ADA 85L Assault Pack [AMCU Worn]";
		hiddenSelectionsTextures[] = {"\ADF_Gear_2\adfrc_backpacks\ADA85L\data\ada85l_amcu_worn_co.paa"};
	};
