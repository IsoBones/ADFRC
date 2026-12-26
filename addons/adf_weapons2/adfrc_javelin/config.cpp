class CfgPatches
{
	class adfrc_javelin
	{
		name = "ADF Re-Cut FGM-148 Javelin";
		author = "$STR_ADF_AUTHOR";
		units[] = {};
		weapons[] = {"adfrc_javelin"};
		magazines[] = {"adfrc_javelin_mag"};
		ammo[] = {"adfrc_javelin_ammo"};
		requiredVersion = 1;
		requiredAddons[] = {"A3_Data_F", "A3_Weapons_F", "A3_Weapons_F_Launchers_Titan", "A3_Weapons_F_Ammoboxes", "cba_main", "cba_xeh", "ADF_Core"};
	};
};

class CfgFunctions
{
	class adfrc_javelin
	{
		tag = "adfrc_javelin";
		class javelin
		{
			file = "\ADF_Weapons2\adfrc_javelin\functions";
			class fired {};
			class spawnSpent {};
			class spawnCap {};
			class dropSpent {};
			class updateCarrier {};
		};
	};
};

class Extended_PostInit_EventHandlers
{
	class adfrc_javelin
	{
		init = "call compileScript ['\ADF_Weapons2\adfrc_javelin\XEH_postInit.sqf']";
		clientInit = "call compileScript ['\ADF_Weapons2\adfrc_javelin\XEH_postInitClient.sqf']";
	};
};

class CfgAmmo
{
	class M_Titan_AT;
	class adfrc_javelin_ammo: M_Titan_AT
	{
		author = "$STR_ADF_AUTHOR";
		model = "\ADF_Weapons2\adfrc_javelin\adfrc_javelin_missile_fly";
	};
};

class CfgMagazines
{
	class Titan_AT;
	class adfrc_javelin_mag: Titan_AT
	{
		scope = 2;
		scopeArsenal = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "FGM-148 Javelin Missile";
		displayNameShort = "Javelin";
		descriptionShort = "127mm tandem HEAT missile in its launch tube";
		model = "\ADF_Weapons2\adfrc_javelin\adfrc_javelin_tube";
		picture = "\A3\Weapons_F_Beta\Launchers\Titan\Data\UI\icon_launch_B_Titan_short_F_ca.paa";
		ammo = "adfrc_javelin_ammo";
		count = 1;
		mass = 300;
	};
};

class CfgWeapons
{
	class launch_Titan_base;
	class launch_Titan_short_base: launch_Titan_base
	{
		class WeaponSlotsInfo;
	};

	class adfrc_javelin: launch_Titan_short_base
	{
		scope = 2;
		scopeArsenal = 2;
		author = "$STR_ADF_AUTHOR";
		baseWeapon = "adfrc_javelin";
		displayName = "FGM-148 Javelin";
		descriptionShort = "Command Launch Unit<br/>Load a missile tube to fire. Direct and top attack";
		model = "\ADF_Weapons2\adfrc_javelin\adfrc_javelin";
		picture = "\A3\Weapons_F_Beta\Launchers\Titan\Data\UI\icon_launch_B_Titan_short_F_ca.paa";
		UiPicture = "\A3\Weapons_F\Data\UI\icon_at_CA.paa";
		handAnim[] = {"OFP2_ManSkeleton", "\ADF_Weapons2\adfrc_javelin\anim\adfrc_javelin.rtm"};
		magazines[] = {"adfrc_javelin_mag"};
		magazineWell[] = {};
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		ace_reloadlaunchers_enabled = 1;
		class EventHandlers
		{
			fired = "_this call adfrc_javelin_fnc_fired";
		};
		class WeaponSlotsInfo: WeaponSlotsInfo
		{
			mass = 141;
		};
	};
};

class CfgVehicles
{
	class ThingX;
	class adfrc_javelin_rearcap: ThingX
	{
		scope = 1;
		scopeCurator = 0;
		author = "$STR_ADF_AUTHOR";
		displayName = "Javelin Rear Cap";
		model = "\ADF_Weapons2\adfrc_javelin\adfrc_javelin_rearcap";
	};
	class Bag_Base;
	class adfrc_javelin_carrier: Bag_Base
	{
		scope = 2;
		scopeArsenal = 2;
		scopeCurator = 2;
		author = "$STR_ADF_AUTHOR";
		displayName = "Javelin Missile Carrier";
		picture = "\A3\Weapons_F_Beta\Launchers\Titan\Data\UI\icon_launch_B_Titan_short_F_ca.paa";
		model = "\ADF_Weapons2\adfrc_javelin\adfrc_javelin_carrier";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {"\ADF_Weapons2\adfrc_javelin\data\adfrc_javelin_co.paa"};
		maximumLoad = 300;
		mass = 20;
	};
	class adfrc_javelin_carrier_loaded: adfrc_javelin_carrier
	{
		scope = 1;
		scopeArsenal = 0;
		scopeCurator = 2;
		displayName = "Javelin Missile Carrier (Loaded)";
		class TransportMagazines
		{
			class _xx_adfrc_javelin_mag
			{
				magazine = "adfrc_javelin_mag";
				count = 1;
			};
		};
	};
};
