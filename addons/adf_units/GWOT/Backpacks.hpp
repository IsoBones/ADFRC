	class ADFRC_CarryAll_DPCU;
	class ADFRC_CarryAll_DPCU_MED;
	class ADFRC_CarryAll_DPDU;
	class ADFRC_CarryAll_DPDU_MED;
	class adfrc_patrol_bullock_dpcu;
	class adfrc_patrol_bullock_dpdu;
	class ADFRC_GW_DPCU_Bullock_GL: adfrc_patrol_bullock_dpcu{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportMagazines{
			class _xx_1Rnd_HE_Grenade_shell{
				magazine="1Rnd_HE_Grenade_shell";
				count=10;
			};
			class _xx_1Rnd_Smoke_Grenade_shell{
				magazine="1Rnd_Smoke_Grenade_shell";
				count=4;
			};
			class _xx_1Rnd_SmokeRed_Grenade_shell{
				magazine="1Rnd_SmokeRed_Grenade_shell";
				count=2;
			};
			class _xx_UGL_FlareWhite_F{
				magazine="UGL_FlareWhite_F";
				count=2;
			};
		};
	};
	class ADFRC_GW_DPCU_Bullock_LSW: adfrc_patrol_bullock_dpcu{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportMagazines{
			class _xx_ADFRC_200Rnd_556_Minimi_TR5{
				magazine="ADFRC_200Rnd_556_Minimi_TR5";
				count=2;
			};
		};
	};
	class ADFRC_GW_DPCU_CarryAll_GSMG: ADFRC_CarryAll_DPCU{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportMagazines{
			class _xx_ADFRC_100Rnd_762_Belt_TR5{
				magazine="ADFRC_100Rnd_762_Belt_TR5";
				count=4;
			};
			class _xx_ADFRC_100Rnd_762_Belt{
				magazine="ADFRC_100Rnd_762_Belt";
				count=2;
			};
		};
	};
	class ADFRC_GW_DPCU_CarryAll_AB: ADFRC_CarryAll_DPCU{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportMagazines{
			class _xx_ADFRC_30Rnd_aug{
				magazine="ADFRC_30Rnd_aug";
				count=10;
			};
			class _xx_ADFRC_200Rnd_556_Minimi_TR5{
				magazine="ADFRC_200Rnd_556_Minimi_TR5";
				count=2;
			};
			class _xx_ADFRC_100Rnd_762_Belt_TR5{
				magazine="ADFRC_100Rnd_762_Belt_TR5";
				count=2;
			};
		};
	};
	class ADFRC_GW_DPCU_CarryAll_MAT: ADFRC_CarryAll_DPCU{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportMagazines{
			class _xx_ADFRC_magazine_84mm_heat_551c{
				magazine="ADFRC_magazine_84mm_heat_551c";
				count=2;
			};
			class _xx_ADFRC_magazine_84mm_he_441d{
				magazine="ADFRC_magazine_84mm_he_441d";
				count=1;
			};
		};
	};
	class ADFRC_GW_DPCU_CarryAll_CFA: ADFRC_CarryAll_DPCU_MED{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportItems{
			class _xx_FirstAidKit{
				name="FirstAidKit";
				count=10;
			};
			class _xx_Medikit{
				name="Medikit";
				count=1;
			};
		};
	};
	class ADFRC_GW_DPCU_CarryAll_Engineer: ADFRC_CarryAll_DPCU{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportItems{
			class _xx_ToolKit{
				name="ToolKit";
				count=1;
			};
		};
		class TransportMagazines{
			class _xx_DemoCharge_Remote_Mag{
				magazine="DemoCharge_Remote_Mag";
				count=3;
			};
			class _xx_SatchelCharge_Remote_Mag{
				magazine="SatchelCharge_Remote_Mag";
				count=1;
			};
		};
	};
	class ADFRC_GW_DPCU_CarryAll_Mine: ADFRC_CarryAll_DPCU{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportMagazines{
			class _xx_ClaymoreDirectionalMine_Remote_Mag{
				magazine="ClaymoreDirectionalMine_Remote_Mag";
				count=3;
			};
			class _xx_APERSBoundingMine_Range_Mag{
				magazine="APERSBoundingMine_Range_Mag";
				count=3;
			};
			class _xx_ATMine_Range_Mag{
				magazine="ATMine_Range_Mag";
				count=1;
			};
		};
	};
	class ADFRC_GW_DPDU_Bullock_GL: adfrc_patrol_bullock_dpdu{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportMagazines{
			class _xx_1Rnd_HE_Grenade_shell{
				magazine="1Rnd_HE_Grenade_shell";
				count=10;
			};
			class _xx_1Rnd_Smoke_Grenade_shell{
				magazine="1Rnd_Smoke_Grenade_shell";
				count=4;
			};
			class _xx_1Rnd_SmokeRed_Grenade_shell{
				magazine="1Rnd_SmokeRed_Grenade_shell";
				count=2;
			};
			class _xx_UGL_FlareWhite_F{
				magazine="UGL_FlareWhite_F";
				count=2;
			};
		};
	};
	class ADFRC_GW_DPDU_Bullock_LSW: adfrc_patrol_bullock_dpdu{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportMagazines{
			class _xx_ADFRC_200Rnd_556_Minimi_TR5{
				magazine="ADFRC_200Rnd_556_Minimi_TR5";
				count=2;
			};
		};
	};
	class ADFRC_GW_DPDU_CarryAll_GSMG: ADFRC_CarryAll_DPDU{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportMagazines{
			class _xx_ADFRC_100Rnd_762_Belt_TR5{
				magazine="ADFRC_100Rnd_762_Belt_TR5";
				count=4;
			};
			class _xx_ADFRC_100Rnd_762_Belt{
				magazine="ADFRC_100Rnd_762_Belt";
				count=2;
			};
		};
	};
	class ADFRC_GW_DPDU_CarryAll_AB: ADFRC_CarryAll_DPDU{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportMagazines{
			class _xx_ADFRC_30Rnd_aug{
				magazine="ADFRC_30Rnd_aug";
				count=10;
			};
			class _xx_ADFRC_200Rnd_556_Minimi_TR5{
				magazine="ADFRC_200Rnd_556_Minimi_TR5";
				count=2;
			};
			class _xx_ADFRC_100Rnd_762_Belt_TR5{
				magazine="ADFRC_100Rnd_762_Belt_TR5";
				count=2;
			};
		};
	};
	class ADFRC_GW_DPDU_CarryAll_MAT: ADFRC_CarryAll_DPDU{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportMagazines{
			class _xx_ADFRC_magazine_84mm_heat_551c{
				magazine="ADFRC_magazine_84mm_heat_551c";
				count=2;
			};
			class _xx_ADFRC_magazine_84mm_he_441d{
				magazine="ADFRC_magazine_84mm_he_441d";
				count=1;
			};
		};
	};
	class ADFRC_GW_DPDU_CarryAll_CFA: ADFRC_CarryAll_DPDU_MED{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportItems{
			class _xx_FirstAidKit{
				name="FirstAidKit";
				count=10;
			};
			class _xx_Medikit{
				name="Medikit";
				count=1;
			};
		};
	};
	class ADFRC_GW_DPDU_CarryAll_Engineer: ADFRC_CarryAll_DPDU{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportItems{
			class _xx_ToolKit{
				name="ToolKit";
				count=1;
			};
		};
		class TransportMagazines{
			class _xx_DemoCharge_Remote_Mag{
				magazine="DemoCharge_Remote_Mag";
				count=3;
			};
			class _xx_SatchelCharge_Remote_Mag{
				magazine="SatchelCharge_Remote_Mag";
				count=1;
			};
		};
	};
	class ADFRC_GW_DPDU_CarryAll_Mine: ADFRC_CarryAll_DPDU{
		scope=1;
		author="$STR_ADFRC_AUTHOR";
		class TransportMagazines{
			class _xx_ClaymoreDirectionalMine_Remote_Mag{
				magazine="ClaymoreDirectionalMine_Remote_Mag";
				count=3;
			};
			class _xx_APERSBoundingMine_Range_Mag{
				magazine="APERSBoundingMine_Range_Mag";
				count=3;
			};
			class _xx_ATMine_Range_Mag{
				magazine="ATMine_Range_Mag";
				count=1;
			};
		};
	};
