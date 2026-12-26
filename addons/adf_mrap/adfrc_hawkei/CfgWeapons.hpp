class CfgWeapons {
	class HMG_M2_Mounted;

	class adfrc_hawkei_m2hbqcb_rws : HMG_M2_Mounted {
		author             = "ADF Re-Cut";
		displayName        = "M2HB QCB (RWS)";

		ballisticsComputer = "2 + 16";

		class GunParticles {
			class effect1 {
				directionName = "m2_rws_muzzle";
				effectName    = "MachineGunCloud";
				positionName  = "m2_rws_muzzle_end";
			};

			class effect2 {
				directionName = "m2_rws_link_eject_dir";
				effectName    = "MachineGunEject";
				positionName  = "m2_rws_link_eject_pos";
			};

			class effect3 {
				directionName = "m2_rws_case_eject_dir";
				effectName    = "MachineGunCartridge2";
				positionName  = "m2_rws_case_eject_pos";
			};
		};
	};
};
