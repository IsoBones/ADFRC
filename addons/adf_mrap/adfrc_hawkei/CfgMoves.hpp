class CfgMovesBasic {
	class ManActions {
		adfrc_hawkei_driver      = "adfrc_hawkei_driver";
		adfrc_hawkei_front       = "adfrc_hawkei_front";
		adfrc_hawkei_rear_right  = "adfrc_hawkei_rear_right";
		adfrc_hawkei_rear_left   = "adfrc_hawkei_rear_left";
		adfrc_hawkei_rear_middle = "adfrc_hawkei_rear_middle";
	};
};

class CfgMovesMaleSdr : CfgMovesBasic {
	class States {
		class driver_MRAP_01;
		class KIA_Driver_mid01;
		class KIA_passenger_generic01;
		class passenger_generic01_foldhands;

		class adfrc_hawkei_driver : driver_MRAP_01 {
			file            = "\adf_mrap\adfrc_hawkei\data\anims\hawkei_driver.rtm";

			interpolateTo[] = { "adfrc_hawkei_driver_kia", 1 };
		};

		class adfrc_hawkei_driver_kia : KIA_Driver_mid01 {
			file        = "\adf_mrap\adfrc_hawkei\data\anims\hawkei_driver_kia.rtm";

			connectTo[] = { "Unconscious", 0.1 };
		};

		class adfrc_hawkei_front : passenger_generic01_foldhands {
			file            = "\adf_mrap\adfrc_hawkei\data\anims\hawkei_front.rtm";

			speed           = -30;

			interpolateTo[] = { "adfrc_hawkei_front_kia", 1 };
		};

		class adfrc_hawkei_front_kia : KIA_passenger_generic01 {
			file        = "\adf_mrap\adfrc_hawkei\data\anims\hawkei_front_kia.rtm";

			connectTo[] = { "Unconscious", 0.1 };
		};

		class adfrc_hawkei_rear_right : passenger_generic01_foldhands {
			file            = "\adf_mrap\adfrc_hawkei\data\anims\hawkei_rear_right.rtm";

			speed           = -30;

			interpolateTo[] = { "adfrc_hawkei_rear_right_kia", 1 };
		};

		class adfrc_hawkei_rear_right_kia : KIA_passenger_generic01 {
			file        = "\adf_mrap\adfrc_hawkei\data\anims\hawkei_rear_right_kia.rtm";

			connectTo[] = { "Unconscious", 0.1 };
		};

		class adfrc_hawkei_rear_left : passenger_generic01_foldhands {
			file            = "\adf_mrap\adfrc_hawkei\data\anims\hawkei_rear_left.rtm";

			speed           = -30;

			interpolateTo[] = { "adfrc_hawkei_rear_left_kia", 1 };
		};

		class adfrc_hawkei_rear_left_kia : KIA_passenger_generic01 {
			file        = "\adf_mrap\adfrc_hawkei\data\anims\hawkei_rear_left_kia.rtm";

			connectTo[] = { "Unconscious", 0.1 };
		};

		class adfrc_hawkei_rear_middle : passenger_generic01_foldhands {
			file            = "\adf_mrap\adfrc_hawkei\data\anims\hawkei_rear_middle.rtm";

			speed           = -30;

			interpolateTo[] = { "adfrc_hawkei_rear_middle_kia", 1 };
		};

		class adfrc_hawkei_rear_middle_kia : KIA_passenger_generic01 {
			file        = "\adf_mrap\adfrc_hawkei\data\anims\hawkei_rear_middle_kia.rtm";

			connectTo[] = { "Unconscious", 0.1 };
		};
	};
};
