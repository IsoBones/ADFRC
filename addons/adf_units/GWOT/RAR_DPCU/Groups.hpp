class ADFRC_G_GW_RAR_DPCU
  {
    name="ADF RAR - DPCU (GWOT)";
    class Infantry {
        name="Infantry (RAR - DPCU)";
    ///Standard Section
        class ADFRC_G_GW_RAR_DPCU_Section
        {
			name="Section";
			faction="ADFRC_F_GWOT";
			side=1;
			class Unit0 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_SectionComm";
            rank="SERGEANT";
            position[]={0,-0,0};
			};
			class Unit1 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
			class Unit2 {
				side=1;
				vehicle="ADFRC_GW_DPCU_Soldier_LMG";
				rank="PRIVATE";
				position[]={0,-10,0};
			};
			class Unit3 {
				side=1;
				vehicle="ADFRC_GW_DPCU_Soldier_LMG";
				rank="PRIVATE";
				position[]={0,-15,0};
			}; 
			class Unit4 {
				side=1;
				vehicle="ADFRC_GW_DPCU_Soldier_Grenadier";
				rank="PRIVATE";
				position[]={0,-20,0};
			};
			class Unit5 {
				side=1;
				vehicle="ADFRC_GW_DPCU_Soldier_Grenadier";
				rank="PRIVATE";
				position[]={0,-25,0};
			};
			class Unit6 {
				side=1;
				vehicle="ADFRC_GW_DPCU_Soldier_LATGunner";
				rank="PRIVATE";
				position[]={0,-30,0};
			};
			class Unit7 {
				side=1;
				vehicle="ADFRC_GW_DPCU_Soldier_Sidearm";
				rank="PRIVATE";
				position[]={0,-35,0};
			};
        };
    ///Standard Combat First Aider
        class ADFRC_G_GW_RAR_DPCU_Section_CFA
        {
			name="Section (CFA)";
			faction="ADFRC_F_GWOT";
			side=1;
			class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_SectionComm";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
			class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
			class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_LMG";
            rank="PRIVATE";
            position[]={0,-10,0};
          };
			class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_LMG";
            rank="PRIVATE";
            position[]={0,-15,0};
          }; 
			class Unit4
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Grenadier";
            rank="PRIVATE";
            position[]={0,-20,0};
          };
			class Unit5
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Grenadier";
            rank="PRIVATE";
            position[]={0,-25,0};
          };
			class Unit6
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_CFA";
            rank="CORPORAL";
            position[]={0,-30,0};
          };
			class Unit7
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Sidearm";
            rank="PRIVATE";
            position[]={0,-35,0};
          };
        };
	///Standard Marksman
        class ADFRC_G_GW_RAR_DPCU_Section_DMR
        {
          name="Section (DMR)";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_SectionComm";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
          class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_LMG";
            rank="PRIVATE";
            position[]={0,-10,0};
          };
			class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_LMG";
            rank="PRIVATE";
            position[]={0,-15,0};
          }; 
			class Unit4
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Grenadier";
            rank="PRIVATE";
            position[]={0,-20,0};
          };
			class Unit5
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Grenadier";
            rank="PRIVATE";
            position[]={0,-25,0};
          };
			class Unit6
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Marksman";
            rank="CORPORAL";
            position[]={0,-30,0};
          };
			class Unit7
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Sidearm";
            rank="PRIVATE";
            position[]={0,-35,0};
          };
        };		
///Standard GSMG
        class ADFRC_G_GW_RAR_DPCU_Section_GSMG
        {
          name="Section (GSMG)";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_SectionComm";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
          class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Sidearm";
            rank="CORPORAL";
            position[]={0,-10,0};
          };
      class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="PRIVATE";
            position[]={0,-15,0};
          }; 
      class Unit4
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_LMG";
            rank="PRIVATE";
            position[]={0,-20,0};
          };
      class Unit5
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Grenadier";
            rank="PRIVATE";
            position[]={0,-25,0};
          };
      class Unit6
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Grenadier";
            rank="PRIVATE";
            position[]={0,-30,0};
          };
      class Unit7
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_GSMG";
            rank="PRIVATE";
            position[]={0,-35,0};
          };
      class Unit8
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_GSMGAsst";
            rank="PRIVATE";
            position[]={0,-40,0};
          };
        };	
///Standard GSMG
        class ADFRC_G_GW_RAR_DPCU_Section_MMG
        {
          name="Section (MMG)";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_SectionComm";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
          class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Sidearm";
            rank="CORPORAL";
            position[]={0,-10,0};
          };
      class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="PRIVATE";
            position[]={0,-15,0};
          }; 
      class Unit4
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_LMG";
            rank="PRIVATE";
            position[]={0,-20,0};
          };
      class Unit5
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Grenadier";
            rank="PRIVATE";
            position[]={0,-25,0};
          };
      class Unit6
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Grenadier";
            rank="PRIVATE";
            position[]={0,-30,0};
          };
      class Unit7
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_GSMG";
            rank="PRIVATE";
            position[]={0,-35,0};
          };
      class Unit8
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_GSMGAsst";
            rank="PRIVATE";
            position[]={0,-40,0};
          };
        };	
  ///Bricks
        class ADFRC_G_GW_RAR_DPCU_Brick_GG
        {
          name="Brick (Gun Group)";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_SectionComm";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_LMG";
            rank="PRIVATE";
            position[]={0,-5,0};
          };
      class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_LMG";
            rank="PRIVATE";
            position[]={0,-10,0};
          }; 
      class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Sidearm";
            rank="PRIVATE";
            position[]={0,-15,0};
          };
        };	
      class ADFRC_G_GW_RAR_DPCU_Brick_AG
        {
          name="Brick (Assault Group)";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="CORPORAL";
            position[]={0,0,0};
          };
      class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Grenadier";
            rank="PRIVATE";
            position[]={0,-5,0};
          };
      class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Grenadier";
            rank="PRIVATE";
            position[]={0,-10,0};
          };
      class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_LATGunner";
            rank="PRIVATE";
            position[]={0,-15,0};
          };
        };			
    ///Specialist Teams
        class ADFRC_G_GW_RAR_DPCU_Team_Engineer
        {
          name="Engineer Team";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_SectionComm";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Engineer";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
          class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Engineer";
            rank="CORPORAL";
            position[]={0,-10,0};
          };
      class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Mine";
            rank="PRIVATE";
            position[]={0,-15,0};
          }; 
        };	
        class ADFRC_G_GW_RAR_DPCU_Team_GSMG
        {
          name="GSMG Team";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_SectionComm";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_GSMGAsst";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
          class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_GSMG";
            rank="CORPORAL";
            position[]={0,-10,0};
          };
      class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_GSMG";
            rank="PRIVATE";
            position[]={0,-15,0};
          }; 
        };	
    ///Specialist Teams
    ///Specialist Teams
        class ADFRC_G_GW_RAR_DPCU_Team_MAT
        {
          name="MAT Team";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_MATAsst";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
          class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_MATGunner";
            rank="PRIVATE";
            position[]={0,-10,0};
          };
      class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_MATGunner";
            rank="PRIVATE";
            position[]={0,-15,0};
          };
      class Unit4
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_MATAsst";
            rank="PRIVATE";
            position[]={0,-20,0};
          };
        };	
    ///Specialist Teams
        class ADFRC_G_GW_RAR_DPCU_Team_CFA
        {
          name="CFA Team";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_CFA";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
          class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_CFA";
            rank="PRIVATE";
            position[]={0,-10,0};
          };
      class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="PRIVATE";
            position[]={0,-15,0};
          };
        };	
    ///Specialist Teams
        class ADFRC_G_GW_RAR_DPCU_Team_PlatoonHQ
        {
          name="Platoon HQ";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Officer";
            rank="CAPTAIN";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Officer";
            rank="LIEUTENANT";
            position[]={0,-5,0};
          };
          class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_SectionComm";
            rank="SERGEANT";
            position[]={0,-10,0};
          };
      class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Signaller";
            rank="CORPORAL";
            position[]={0,-15,0};
          };
        };	
    ///Sentry Teams
        class ADFRC_G_GW_RAR_DPCU_Sentry
        {
          name="Sentries";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Sidearm";
            rank="CORPORAL";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="PRIVATE";
            position[]={0,-5,0};
          };
        };	
    ///RECON Section
        class ADFRC_G_GW_RAR_DPCU_Recon_Section
        {
          name="Recon Section";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_TL";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_TL";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
          class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_LSW";
            rank="PRIVATE";
            position[]={0,-10,0};
          };
      class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_LSW";
            rank="PRIVATE";
            position[]={0,-15,0};
          }; 
      class Unit4
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_F";
            rank="PRIVATE";
            position[]={0,-20,0};
          };
      class Unit5
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_F";
            rank="PRIVATE";
            position[]={0,-25,0};
          };
      class Unit6
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_F";
            rank="PRIVATE";
            position[]={0,-30,0};
          };
      class Unit7
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_CFA";
            rank="CORPORAL";
            position[]={0,-35,0};
          };
        };
///RECON Team
        class ADFRC_G_GW_RAR_DPCU_Recon_Team
        {
          name="Recon Team";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_TL";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_F";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
          class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_LSW";
            rank="PRIVATE";
            position[]={0,-10,0};
          };
      class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_CFA";
            rank="PRIVATE";
            position[]={0,-15,0};
          }; 
    };
///RECON Sentry
        class ADFRC_G_GW_RAR_DPCU_Recon_Sentry
        {
          name="Recon Sentries";
          faction="ADFRC_F_GWOT";
          side=1;
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_TL";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Recon_F";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
        };
    };
    class Motorized {
      name = "Motorized Infantry";




	};
    class Mechanized {
      name = "Mechanized Infantry";
    class Mechanized_Team_RAR {
		name = "Mechanized Team - ASLAV-25";
		faction = "ADFRC_F_GWOT";
		side = 1;
		icon = "\A3\ui_f\data\map\markers\nato\b_mech_inf.paa";
		class Unit0 {
          side = 1;
          vehicle = "adfrc_aslav_25_mag58_gwot";
          rank = "SERGEANT";
          position[] = {0, 0, 0};
		};
		class Unit1 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="SERGEANT";
            position[]={2,-10,0};
         };
        class Unit2 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_CFA";
            rank="PRIVATE";
            position[]={4,-15,0};
         };
		class Unit3 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="PRIVATE";
            position[]={-2,-10,0};
         }; 
		class Unit4 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="PRIVATE";
            position[]={-4,-15,0};
         };
    };



	class Mechanized_Team_ASLAVPC_RAR {
		name = "Mechanized Team - ASLAV-PC";
		faction = "ADFRC_F_GWOT";
		side = 1;
		icon = "\A3\ui_f\data\map\markers\nato\b_mech_inf.paa";
		class Unit0 {
          side = 1;
          vehicle = "adfrc_aslav_pc_gwot";
          rank = "SERGEANT";
          position[] = {0, 0, 0};
		};
		class Unit1 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="SERGEANT";
            position[]={2,-10,0};
         };
        class Unit2 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_CFA";
            rank="PRIVATE";
            position[]={4,-15,0};
         };
		class Unit3 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="PRIVATE";
            position[]={-2,-10,0};
         }; 
		class Unit4 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="PRIVATE";
            position[]={-4,-15,0};
         };
    };
	class Mechanized_Team_ASLAVMAG_RAR {
		name = "Mechanized Team - ASLAV-PC (MAG58)";
		faction = "ADFRC_F_GWOT";
		side = 1;
		icon = "\A3\ui_f\data\map\markers\nato\b_mech_inf.paa";
		class Unit0 {
          side = 1;
          vehicle = "adfrc_aslav_pc_gwot";
          rank = "SERGEANT";
          position[] = {0, 0, 0};
		};
		class Unit1 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="SERGEANT";
            position[]={2,-10,0};
         };
        class Unit2 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_CFA";
            rank="PRIVATE";
            position[]={4,-15,0};
         };
		class Unit3 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="PRIVATE";
            position[]={-2,-10,0};
         }; 
		class Unit4 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="PRIVATE";
            position[]={-4,-15,0};
         };
    };
	class Mechanized_Team_ASLAVRWS_RAR {
		name = "Mechanized Team - ASLAV-PC (RWS)";
		faction = "ADFRC_F_GWOT";
		side = 1;
		icon = "\A3\ui_f\data\map\markers\nato\b_mech_inf.paa";
		class Unit0 {
          side = 1;
          vehicle = "adfrc_aslav_pc_rws_gwot";
          rank = "SERGEANT";
          position[] = {0, 0, 0};
		};
		class Unit1 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="SERGEANT";
            position[]={2,-10,0};
         };
        class Unit2 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_CFA";
            rank="PRIVATE";
            position[]={4,-15,0};
         };
		class Unit3 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="PRIVATE";
            position[]={-2,-10,0};
         }; 
		class Unit4 {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="PRIVATE";
            position[]={-4,-15,0};
         };
    };
   };
    class Armored {
      name = "Armor";
      class Armored_Team_Abrams {
        icon = "\A3\ui_f\data\map\markers\nato\b_armor.paa";
		name = "Armored Section - Abrams";
        faction = "ADFRC_F_GWOT";
        side = 1;

        class Unit0 {
            side = 1;
            vehicle = "adfrc_m1a1aim_gwot";
            rank = "SERGEANT";
            position[] = {0, 0, 0};
        };
        class Unit1 {
            side = 1;
            vehicle = "adfrc_m1a1aim_gwot";
            rank = "SERGEANT";
            position[] = {10, -10, 0};
        };
      };
	  class Armored_Platoon_Abrams {
        icon = "\A3\ui_f\data\map\markers\nato\b_armor.paa";
		name = "Armored Platoon - Abrams";
        faction = "ADFRC_F_GWOT";
        side = 1;

        class Unit0 {
            side = 1;
            vehicle = "adfrc_m1a1aim_gwot";
            rank = "SERGEANT";
            position[] = {0, 0, 0};
        };
        class Unit1 {
            side = 1;
            vehicle = "adfrc_m1a1aim_gwot";
            rank = "SERGEANT";
            position[] = {10, -10, 0};
        };
        class Unit2 {
            side = 1;
            vehicle = "adfrc_m1a1aim_gwot";
            rank = "SERGEANT";
            position[] = {-10, -10, 0};
        };
		class Unit3 {
            side = 1;
            vehicle = "adfrc_m1a1aim_gwot";
            rank = "SERGEANT";
            position[] = {-15, -15, 0};
        };
      };
    };
	class Support {
	  name = "Support Infantry";
	  ///Specialist Teams
		class ADFRC_G_GW_RAR_DPCU_Team_Engineer
        {
          name="Team (Engineer)";
          faction="ADFRC_F_GWOT";
          side=1;
		  icon = "\A3\ui_f\data\map\markers\nato\b_maint.paa";
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Engineer";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
          class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Engineer";
            rank="CORPORAL";
            position[]={0,-10,0};
          };
		  class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_Mine";
            rank="PRIVATE";
            position[]={0,-15,0};
          }; 
        };
        class ADFRC_G_GW_RAR_DPCU_Team_MMG
        {
          name="MMG Team";
          faction="ADFRC_F_GWOT";
          side=1;
		  icon = "\A3\ui_f\data\map\markers\nato\b_support.paa";
          class Unit0
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_BrickComm";
            rank="SERGEANT";
            position[]={0,-0,0};
          };
          class Unit1
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_F";
            rank="CORPORAL";
            position[]={0,-5,0};
          };
          class Unit2
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_GSMG";
            rank="CORPORAL";
            position[]={0,-10,0};
          };
		  class Unit3
          {
            side=1;
            vehicle="ADFRC_GW_DPCU_Soldier_GSMG";
            rank="PRIVATE";
            position[]={0,-15,0};
          }; 
        };
	};
	class SpecOps {
	name = "Special Forces (Commandos)";
	///Standard Section

		///Standard Combat First Aider

		///Standard Marksman
		///Standard GSMG

		///Bricks


		///Specialist Teams


		///Specialist Teams

		///Sentry Teams

		///RECON Section

		///RECON Team

	};
};