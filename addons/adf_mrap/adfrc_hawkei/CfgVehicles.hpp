class RCWSOptics;

class CfgVehicles {
	class LandVehicle;
	class Car : LandVehicle {
		class NewTurret;
	};

	class Car_F : Car {
		class AnimationSources;
		class ViewCargo;
		class CargoTurret;
		class EventHandlers;

		class Turrets {
			class MainTurret : NewTurret {
				class Components;
				class ViewGunner;
			};
		};

		class HitPoints {
			class HitGlass1;
			class HitGlass2;
			class HitGlass3;
			class HitGlass4;
			class HitGlass5;
			class HitGlass6;
			class HitLF2Wheel;
			class HitLFWheel;
			class HitRF2Wheel;
			class HitRFWheel;
		};
	};

	class MRAP_01_base_F : Car_F {
		class HitPoints : HitPoints {
			class HitBody;
			class HitEngine;
			class HitFuel;
			class HitHull;
		};
	};

	class ADFRC_Hawkei_Base_F : MRAP_01_base_F {
		author                                  = "ADF Re-Cut";
		changeGearType                          = "rpmratio";
		crew                                    = "ADFRC_MD_AMCU_Soldier_F";
		destrType                               = "DestructDefault";
		differentialType                        = "all_limited";
		dustBackLeftPos                         = "wheel_1_2_bound";
		dustBackRightPos                        = "wheel_2_2_bound";
		dustFrontLeftPos                        = "wheel_1_1_bound";
		dustFrontRightPos                       = "wheel_2_1_bound";
		editorSubcategory                       = "EdSubcat_Cars";
		driverAction                            = "adfrc_hawkei_driver";
		driverDoor                              = "Door_RF";
		driverInAction                          = "adfrc_hawkei_driver";
		faction                                 = "ADFRC_F_MD";
		getInAction                             = "GetInLow";
		getOutAction                            = "GetOutLow";
		icon                                    = "\adf_mrap\adfrc_hawkei\data\ui\map_adfrc_hawkei_ca.paa";
		memoryPointsGetInCargo                  = "pos cargo";
		memoryPointsGetInCargoDir               = "pos cargo dir";
		memoryPointsGetInDriver                 = "pos driver";
		memoryPointsGetInDriverDir              = "pos driver dir";
		memoryPointTrackBLL                     = "stopa zll";
		memoryPointTrackBLR                     = "stopa zlp";
		memoryPointTrackBRL                     = "stopa zpl";
		memoryPointTrackBRR                     = "stopa zpp";
		memoryPointTrackFLL                     = "stopa pll";
		memoryPointTrackFLR                     = "stopa plp";
		memoryPointTrackFRL                     = "stopa ppl";
		memoryPointTrackFRR                     = "stopa ppp";
		picture                                 = "\adf_mrap\adfrc_hawkei\data\ui\adfrc_hawkei_ca.paa";
		tf_RadioType                            = "TFAR_rt1523g";
		simulation                              = "CarX";
		vehicleClass                            = "Car";

		accuracy                                = 0.25;
		ace_cargo_space                         = 6;
		ace_repair_spareWheels                  = 1;
		ace_vehicle_damage_canHaveFireRing      = 0;
		ace_vehicle_damage_detonationDuringFireProb = 0;
		ace_vehicle_damage_engineDetonationProb = 0;
		ace_vehicle_damage_engineFireProb       = 0.3;
		ace_vehicle_damage_hullDetonationProb   = 0;
		ace_vehicle_damage_hullFireProb         = 0.1;
		ace_vehicle_damage_turretDetonationProb = 0;
		ace_vehicle_damage_turretFireProb       = 0;
		centreBias                              = 1.1;
		armor                                   = 225;
		armorStructural                         = 7;
		clutchStrength                          = 55;
		crewCrashProtection                     = 1.35;
		crewExplosionProtection                 = 1;
		crewVulnerable                          = 0;
		damageResistance                        = 0.0062;
		explosionShielding                      = 0.7;
		dampersBumpCoef                         = 0.3;
		driverForceOptics                       = 0;
		enginePower                             = 370;
		forceHideDriver                         = 1;
		frontBias                               = 1.3;
		fuelCapacity                            = 200;
		fuelExplosionPower                      = 5;
		hideProxyInCombat                       = 1;
		latency                                 = 1;
		mapSize                                 = 6.2;
		maxOmega                                = 418.88;
		maxSpeed                                = 130;
		peakTorque                              = 1200;
		rearBias                                = 1.05;
		redRpm                                  = 4000;
		scope                                   = 1;
		side                                    = 1;
		size                                    = 10;
		switchTime                              = 0.1;
		TFAR_hasIntercom                        = 1;
		tf_hasLRradio                           = 1;
		tf_isolatedAmount                       = 0.7;
		transportSoldier                        = 3;
		viewCargoShadow                         = 1;
		viewCargoShadowAmb                      = 1;
		viewCargoShadowDiff                     = 1;
		viewDriverInExternal                    = 1;
		viewGunnerInexternal                    = 1;
		wheelCircumference                      = 3.436;

		aggregateReflectors[]                   = { { "Left" }, { "Right" } };
		cargoGetOutAction[]                     = { "GetOutLow" };

		changeGearMinEffectivity[]              = { 0.95, 0.15, 0.95, 0.95, 0.95, 0.95, 0.95, 0.95, 0.95, 0.95 };
		changeGearOmegaRatios[]                 = { 1, 0, 0.25, 0, 0.9, 0, 0.9, 0.47, 0.9, 0.47, 0.9, 0.56, 0.9, 0.54, 0.9, 0.55, 0.9, 0.59, 1, 0.56 };
		extCameraPosition[]                     = { 0, 1, -10 };

		magazines[]                             = { };
		TFAR_AdditionalLR_Cargo[]               = { 0 };
		threat[]                                = { 0.8, 0.6, 0.3 };
		typicalCargo[]                          = { "ADFRC_MD_AMCU_Soldier_F" };
		cargoGetInAction[]                      = { "GetInLow" };

		weapons[]                               = { "TruckHorn2" };

		torqueCurve[] = {
			{ 0, 0.5 },
			{ 0.2, 0.7 },
			{ 0.35, 0.95 },
			{ 0.45, 1 },
			{ 0.65, 1 },
			{ 0.8, 0.92 },
			{ 0.9, 0.82 },
			{ 1, 0.6 }
		};

		hiddenSelections[] = {
			"Camo1",
			"Camo2",
			"Camo3",
			"Camo4",
			"screen_map",
			"screen_status",
			"screen_cluster"
		};

		hiddenSelectionsTextures[] = {
			"\adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull1_co.paa",
			"\adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull2_co.paa",
			"\adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull3_co.paa",
			"\adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeicanvas_co.paa",
			"#(rgb,8,8,3)color(0.01,0.012,0.014,1)",
			"#(rgb,8,8,3)color(0.01,0.012,0.014,1)",
			"#(rgb,8,8,3)color(0.01,0.012,0.014,1)"
		};

		cargoAction[] = {
			"adfrc_hawkei_front",
			"adfrc_hawkei_rear_right",
			"adfrc_hawkei_rear_left"
		};

		cargoDoors[] = {
			"Door_LF",
			"Door_RB",
			"Door_LB"
		};

		slingLoadCargoMemoryPoints[] = {
			"SlingLoadCargo1",
			"SlingLoadCargo2",
			"SlingLoadCargo3",
			"SlingLoadCargo4"
		};

		class PlayerSteeringCoefficients {
			maxTurnHundred     = 0.15;
			turnDecreaseConst  = 5;
			turnDecreaseLinear = 0;
			turnDecreaseTime   = 0;
			turnIncreaseConst  = 1;
			turnIncreaseLinear = 1;
			turnIncreaseTime   = 0;
		};

		class AnimationSources : AnimationSources {
			class Aerials_1 {
				author            = "ADF Re-Cut";
				displayName       = "Whip Aerials (Long)";
				source            = "user";

				animPeriod        = 0;
				forceAnimatePhase = 1;
				initPhase         = 1;

				forceAnimate[]    = { "Aerials_2", 0, "Aerials_3", 0, "Aerials_4", 0 };
			};

			class Aerials_2 {
				author            = "ADF Re-Cut";
				displayName       = "Whip Aerials (Medium)";
				source            = "user";

				animPeriod        = 0;
				forceAnimatePhase = 1;
				initPhase         = 0;

				forceAnimate[]    = { "Aerials_1", 0, "Aerials_3", 0, "Aerials_4", 0 };
			};

			class Aerials_3 {
				author            = "ADF Re-Cut";
				displayName       = "Spring Base Aerials (Tall)";
				source            = "user";

				animPeriod        = 0;
				forceAnimatePhase = 1;
				initPhase         = 0;

				forceAnimate[]    = { "Aerials_1", 0, "Aerials_2", 0, "Aerials_4", 0 };
			};

			class Aerials_4 {
				author            = "ADF Re-Cut";
				displayName       = "Spring Base Aerials (Short)";
				source            = "user";

				animPeriod        = 0;
				forceAnimatePhase = 1;
				initPhase         = 0;

				forceAnimate[]    = { "Aerials_1", 0, "Aerials_2", 0, "Aerials_3", 0 };
			};
		};

		class Exhausts {
			class Exhaust1 {
				direction = "exhaust_dir";
				effect    = "ExhaustEffectHTruck";
				position  = "exhaust_pos";
			};
		};

		class EventHandlers : EventHandlers {
			init = "if (local (_this select 0)) then { [(_this select 0), '', [], false] call bis_fnc_initVehicle; };";
		};

		class Reflectors {
			class Left {
				direction    = "light_l";
				hitpoint     = "light_l";
				position     = "light_l_flare";
				selection    = "light_l";

				coneFadeCoef = 10;
				dayLight     = 0;
				flareSize    = 1;
				innerAngle   = 100;
				intensity    = 1;
				outerAngle   = 179;
				size         = 1;
				useFlare     = 0;

				ambient[]    = { 5, 5, 5 };
				color[]      = { 1900, 1800, 1700 };

				class Attenuation {
					constant       = 0;
					hardLimitEnd   = 60;
					hardLimitStart = 30;
					linear         = 0;
					quadratic      = 0.25;
					start          = 1;
				};
			};

			class Right : Left {
				direction = "light_r";
				hitpoint  = "light_r";
				position  = "light_r_flare";
				selection = "light_r";
			};
		};

		class RenderTargets {
			class RearCamera {
				BBoxes[]     = { "screen_rear_tl", "screen_rear_tr", "screen_rear_bl", "screen_rear_br" };
				renderTarget = "rendertarget0";

				class CameraView1 {
					pointDirection   = "cam_rear_dir";
					pointPosition    = "cam_rear_pos";

					fov              = 0.7;
					renderQuality    = 2;
					renderVisionMode = 0;
				};
			};

			class ThermalCamera {
				BBoxes[]     = { "screen_thermal_tl", "screen_thermal_tr", "screen_thermal_bl", "screen_thermal_br" };
				renderTarget = "rendertarget1";

				class CameraView1 {
					pointDirection   = "cam_front_dir";
					pointPosition    = "cam_front_pos";

					fov              = 0.5;
					renderQuality    = 2;
					renderVisionMode = 2;
				};
			};

			class LeftMirror {
				BBoxes[]     = { "screen_mirror_l_tl", "screen_mirror_l_tr", "screen_mirror_l_bl", "screen_mirror_l_br" };
				renderTarget = "rendertarget2";

				class CameraView1 {
					pointDirection   = "pip4_dir";
					pointPosition    = "pip4_pos";

					fov              = 0.7;
					renderQuality    = 2;
					renderVisionMode = 0;
				};
			};

			class RightMirror {
				BBoxes[]     = { "screen_mirror_r_tl", "screen_mirror_r_tr", "screen_mirror_r_bl", "screen_mirror_r_br" };
				renderTarget = "rendertarget3";

				class CameraView1 {
					pointDirection   = "pip5_dir";
					pointPosition    = "pip5_pos";

					fov              = 0.7;
					renderQuality    = 2;
					renderVisionMode = 0;
				};
			};
		};

		class Wheels {
			class LF {
				boneName                            = "wheel_1_1";
				boundary                            = "wheel_1_1_bound";
				center                              = "wheel_1_1_axis";
				side                                = "left";
				suspForceAppPointOffset             = "wheel_1_1_axis";
				tireForceAppPointOffset             = "wheel_1_1_axis";

				dampingRate                         = 0.1;
				dampingRateDamaged                  = 1;
				dampingRateDestroyed                = 1000;
				latStiffX                           = 25;
				latStiffY                           = 180;
				longitudinalStiffnessPerUnitGravity = 5000;
				mass                                = 150;
				maxBrakeTorque                      = 20000;
				maxCompression                      = 0.2;
				maxHandBrakeTorque                  = 0;
				maxDroop                            = 0.2;
				MOI                                 = 40;
				springDamperRate                    = 41000;
				springStrength                      = 284000;
				sprungMass                          = 2345;
				steering                            = 1;
				width                               = 0.2;

				frictionVsSlipGraph[]               = { { 0, 1 }, { 0.5, 1 }, { 1, 1 } };
				suspTravelDirection[]               = { 0, -1, 0 };
			};

			class LR : LF {
				boneName                = "wheel_1_2";
				boundary                = "wheel_1_2_bound";
				center                  = "wheel_1_2_axis";
				suspForceAppPointOffset = "wheel_1_2_axis";
				tireForceAppPointOffset = "wheel_1_2_axis";

				maxHandBrakeTorque      = 275000;
				steering                = 0;
			};

			class RF : LF {
				boneName                = "wheel_2_1";
				boundary                = "wheel_2_1_bound";
				center                  = "wheel_2_1_axis";
				side                    = "right";
				suspForceAppPointOffset = "wheel_2_1_axis";
				tireForceAppPointOffset = "wheel_2_1_axis";

				steering                = 1;
			};

			class RR : RF {
				boneName                = "wheel_2_2";
				boundary                = "wheel_2_2_bound";
				center                  = "wheel_2_2_axis";
				suspForceAppPointOffset = "wheel_2_2_axis";
				tireForceAppPointOffset = "wheel_2_2_axis";

				maxHandBrakeTorque      = 275000;
				steering                = 0;
			};
		};

		class complexGearbox {
			driveString          = "D";
			gearBoxMode          = "auto";
			neutralString        = "N";
			reverseString        = "R";

			moveOffGear          = 1;

			GearboxRatios[] = {
				"R1", -3.317,
				"N",  0,
				"D1", 4.714,
				"D2", 3.143,
				"D3", 2.106,
				"D4", 1.667,
				"D5", 1.285,
				"D6", 1.000,
				"D7", 0.839,
				"D8", 0.667
			};

			TransmissionRatios[] = {
				"High", 5.8
			};
		};

		class HitPoints : HitPoints {
			class HitLFWheel : HitLFWheel {
				name               = "wheel_1_1_steering";

				armor              = -250;
				explosionShielding = 2;
				passThrough        = 0;
				radius             = 0.25;
			};

			class HitLF2Wheel : HitLF2Wheel {
				name               = "wheel_1_2_steering";

				armor              = -250;
				explosionShielding = 2;
				radius             = 0.25;
			};

			class HitRFWheel : HitRFWheel {
				name               = "wheel_2_1_steering";

				armor              = -250;
				explosionShielding = 2;
				radius             = 0.25;
			};

			class HitRF2Wheel : HitRF2Wheel {
				name               = "wheel_2_2_steering";

				armor              = -250;
				explosionShielding = 2;
				radius             = 0.25;
			};

			class HitBody : HitBody {
				explosionShielding = 0.4;
				passThrough        = 0.5;
			};

			class HitHull : HitHull {
				explosionShielding = 0.08;
				passThrough        = 0.2;
			};

			class HitEngine : HitEngine {
				explosionShielding = 0.1;
				passThrough        = 0.1;
			};

			class HitFuel : HitFuel {
				explosionShielding = 0.04;
				passThrough        = 0.1;
			};
		};

		textureList[] = { "Auscam", 1 };

		class TextureSources {
			class Auscam {
				author      = "ADF Re-Cut";
				displayName = "Auscam";

				factions[]  = { "ADFRC_F_MD" };

				textures[]  = {
					"\adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull1_co.paa",
					"\adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull2_co.paa",
					"\adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull3_co.paa",
					"\adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeicanvas_co.paa"
				};
			};
		};

		class Damage {
			tex[] = { };

			mat[] = {
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeicanvas.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeicanvas_damage.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeicanvas_destruct.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull1.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull1_damage.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull1_destruct.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull2.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull2_damage.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull2_destruct.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull3.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull3_damage.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeihull3_destruct.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiwheel.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiwheel.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiwheel_destruct.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiinterior1.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiinterior1.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiinterior1_destruct.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiinterior2.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiinterior2.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiinterior2_destruct.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiinterior2_screen.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiinterior2_screen.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiinterior2_destruct.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiinterior3.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiinterior3.rvmat",
				"adf_mrap\adfrc_hawkei\data\textures\exterior\hawkeiinterior3_destruct.rvmat",
				"A3\Data_F\default.rvmat",
				"A3\Data_F\default.rvmat",
				"A3\Data_F\Destruct\default_destruct_interior.rvmat",
				"A3\Data_F\Glass_veh.rvmat",
				"A3\Data_F\Glass_veh_armored_damage.rvmat",
				"A3\Data_F\Glass_veh_armored_damage.rvmat",
				"A3\Data_F\Glass_veh_int.rvmat",
				"A3\Data_F\Glass_veh_armored_damage.rvmat",
				"A3\Data_F\Glass_veh_armored_damage.rvmat"
			};
		};

		class UserActions {
			class OpenDoorRF {
				condition     = "((this doorPhase 'Door_RF') < 0.5) && {alive this} && {locked this < 2} && {isNull objectParent player || {driver this isEqualTo player}}";
				displayName   = "Open Driver Door";
				position      = "door_3_axis";
				statement     = "this animateDoor ['Door_RF', 1];";

				onlyForPlayer = 0;
				priority      = 0;
				radius        = 2.5;
				showWindow    = 0;
				userActionID  = 50;
			};

			class CloseDoorRF : OpenDoorRF {
				condition     = "((this doorPhase 'Door_RF') >= 0.5) && {alive this} && {locked this < 2} && {isNull objectParent player || {driver this isEqualTo player}}";
				displayName   = "Close Driver Door";
				statement     = "this animateDoor ['Door_RF', 0];";

				userActionID  = 51;
			};

			class OpenDoorLF : OpenDoorRF {
				condition     = "((this doorPhase 'Door_LF') < 0.5) && {alive this} && {locked this < 2} && {isNull objectParent player || {(this getCargoIndex player) isEqualTo 0}}";
				displayName   = "Open Front Passenger Door";
				position      = "door_1_axis";
				statement     = "this animateDoor ['Door_LF', 1];";

				userActionID  = 52;
			};

			class CloseDoorLF : OpenDoorLF {
				condition     = "((this doorPhase 'Door_LF') >= 0.5) && {alive this} && {locked this < 2} && {isNull objectParent player || {(this getCargoIndex player) isEqualTo 0}}";
				displayName   = "Close Front Passenger Door";
				statement     = "this animateDoor ['Door_LF', 0];";

				userActionID  = 53;
			};

			class OpenDoorRB : OpenDoorRF {
				condition     = "((this doorPhase 'Door_RB') < 0.5) && {alive this} && {locked this < 2} && {isNull objectParent player || {(this getCargoIndex player) isEqualTo 1}}";
				displayName   = "Open Rear Right Door";
				position      = "door_4_axis";
				statement     = "this animateDoor ['Door_RB', 1];";

				userActionID  = 54;
			};

			class CloseDoorRB : OpenDoorRB {
				condition     = "((this doorPhase 'Door_RB') >= 0.5) && {alive this} && {locked this < 2} && {isNull objectParent player || {(this getCargoIndex player) isEqualTo 1}}";
				displayName   = "Close Rear Right Door";
				statement     = "this animateDoor ['Door_RB', 0];";

				userActionID  = 55;
			};

			class OpenDoorLB : OpenDoorRF {
				condition     = "((this doorPhase 'Door_LB') < 0.5) && {alive this} && {locked this < 2} && {isNull objectParent player || {(this getCargoIndex player) isEqualTo 2}}";
				displayName   = "Open Rear Left Door";
				position      = "door_2_axis";
				statement     = "this animateDoor ['Door_LB', 1];";

				userActionID  = 56;
			};

			class CloseDoorLB : OpenDoorLB {
				condition     = "((this doorPhase 'Door_LB') >= 0.5) && {alive this} && {locked this < 2} && {isNull objectParent player || {(this getCargoIndex player) isEqualTo 2}}";
				displayName   = "Close Rear Left Door";
				statement     = "this animateDoor ['Door_LB', 0];";

				userActionID  = 57;
			};
		};
	};

	class ADFRC_Hawkei_Unarmed_F : ADFRC_Hawkei_Base_F {
		displayName   = "Hawkei";
		editorPreview = "\adf_mrap\adfrc_hawkei\data\editorPreviews\ADFRC_Hawkei_Unarmed_F.jpg";
		model         = "\adf_mrap\adfrc_hawkei\adfrc_hawkei_4dr.p3d";

		maxFordingDepth = -0.12;
		scopeCurator  = 2;
		scope         = 2;

		animationList[] = { "Aerials_1", 1, "Aerials_2", 0, "Aerials_3", 0, "Aerials_4", 0 };

		class Turrets {
			class HatchGunner : CargoTurret {
				animationSourceHatch       = "mainhatch";
				enabledByAnimationSource   = "mainhatch";
				gunnerAction               = "vehicle_turnout_1";
				gunnerCompartments         = "Compartment1";
				gunnerDoor                 = "Door_LB";
				gunnerGetInAction          = "GetInLow";
				gunnerGetOutAction         = "GetOutLow";
				gunnerInAction             = "adfrc_hawkei_rear_middle";
				gunnerName                 = "Roof Hatch";
				memoryPointsGetInGunner    = "pos cargo";
				memoryPointsGetInGunnerDir = "pos cargo dir";
				proxyType                  = "CPGunner";

				canHideGunner              = 1;
				commanding                 = -2;
				gunnerForceOptics          = 0;
				gunnerOutForceOptics       = 0;
				inGunnerMayFire            = 1;
				isPersonTurret             = 1;
				LODTurnedIn                = 1200;
				LODTurnedOut               = 1;
				outGunnerMayFire           = 1;
				proxyIndex                 = 1;
				viewGunnerInExternal       = 0;
			};
		};
	};

	class ADFRC_Hawkei_RWS_M2_F : ADFRC_Hawkei_Base_F {
		displayName              = "Hawkei (RWS M2)";
		editorPreview            = "\adf_mrap\adfrc_hawkei\data\editorPreviews\ADFRC_Hawkei_RWS_M2_F.jpg";
		icon                     = "\adf_mrap\adfrc_hawkei\data\ui\map_adfrc_hawkei_rws_ca.paa";
		model                    = "\adf_mrap\adfrc_hawkei\adfrc_hawkei_4dr_rws.p3d";
		picture                  = "\adf_mrap\adfrc_hawkei\data\ui\adfrc_hawkei_rws_ca.paa";

		maxFordingDepth          = -0.44;
		scopeCurator             = 2;
		scope                    = 2;
		smokeLauncherAngle       = 120;
		smokeLauncherGrenadeCount = 8;
		smokeLauncherOnTurret    = 1;
		smokeLauncherVelocity    = 14;

		animationList[]          = { "Aerials_1", 1, "Aerials_2", 0, "Aerials_3", 0, "Aerials_4", 0 };

		cargoAction[] = {
			"adfrc_hawkei_front",
			"adfrc_hawkei_rear_right",
			"adfrc_hawkei_rear_middle"
		};

		cargoDoors[] = {
			"Door_LF",
			"Door_RB",
			"Door_LB"
		};

		class AnimationSources : AnimationSources {
			class muzzle_source_m2_rws {
				source = "reload";
				weapon = "adfrc_hawkei_m2hbqcb_rws";
			};

			class muzzle_source_rot_m2_rws {
				source = "ammorandom";
				weapon = "adfrc_hawkei_m2hbqcb_rws";
			};

			class ReloadAnim_m2_rws {
				source = "reload";
				weapon = "adfrc_hawkei_m2hbqcb_rws";
			};

			class reloadmagazine_m2_rws {
				source = "reloadmagazine";
				weapon = "adfrc_hawkei_m2hbqcb_rws";
			};
		};

		class Turrets {
			class RWSTurret : NewTurret {
				animationSourceBody        = "m151_turret";
				animationSourceGun         = "m151_cradle";
				body                       = "m151_turret";
				gun                        = "m151_cradle";
				gunBeg                     = "m2_rws_muzzle";
				gunEnd                     = "m2_rws_chamber";
				gunnerAction               = "adfrc_hawkei_rear_left";
				gunnerCompartments         = "Compartment1";
				gunnerDoor                 = "Door_LB";
				gunnerGetInAction          = "GetInLow";
				gunnerGetOutAction         = "GetOutLow";
				gunnerInAction             = "adfrc_hawkei_rear_left";
				gunnerName                 = "RWS Operator";
				gunnerOpticsModel          = "\A3\weapons_f\reticle\Optics_Gunner_02_F";
				gunnerOutOpticsModel       = "\A3\weapons_f\reticle\Optics_Gunner_02_F";
				memoryPointGun             = "m2_rws_muzzle";
				memoryPointGunnerOptics    = "m151_optic_pos";
				memoryPointGunnerOutOptics = "m151_optic_pos";
				memoryPointsGetInGunner    = "pos gunner";
				memoryPointsGetInGunnerDir = "pos gunner dir";
				proxyType                  = "CPGunner";
				selectionFireAnim          = "m2_rws_flash";
				turretInfoType             = "RscOptics_crows";

				castGunnerShadow           = 1;
				discreteDistanceInitIndex  = 2;
				forceHideGunner            = 1;
				gunnerForceOptics          = 0;
				gunnerOutForceOptics       = 0;
				initElev                   = 0;
				inGunnerMayFire            = 1;
				LODOpticsIn                = 1;
				LODOpticsOut               = 1;
				LODTurnedIn                = 1200;
				LODTurnedOut               = 1200;
				maxElev                    = 55;
				minElev                    = -20;
				outGunnerMayFire           = 1;
				proxyIndex                 = 1;
				stabilizedInAxes           = 3;
				usePip                     = 1;
				viewGunnerInExternal       = 1;

				discreteDistance[]         = { 100, 200, 300, 400, 500, 600, 700, 800, 900, 1000, 1100, 1200, 1300, 1400, 1500 };
				soundServo[]               = { "A3\Sounds_F\vehicles\soft\noises\servo_turret_MRAP01", 0.17782794, 1, 10 };
				soundServoVertical[]       = { "A3\Sounds_F\vehicles\soft\noises\servo_turret_MRAP01", 0.17782794, 1, 10 };
				weapons[]                  = { "adfrc_hawkei_m2hbqcb_rws", "SmokeLauncher" };

				magazines[] = {
					"100Rnd_127x99_mag_Tracer_Red",
					"100Rnd_127x99_mag_Tracer_Red",
					"100Rnd_127x99_mag_Tracer_Red",
					"100Rnd_127x99_mag_Tracer_Red",
					"100Rnd_127x99_mag_Tracer_Red",
					"100Rnd_127x99_mag_Tracer_Red",
					"SmokeLauncherMag",
					"SmokeLauncherMag"
				};

				class ViewOptics : RCWSOptics { };

				class ViewGunner {
					initAngleX = -5;
					initAngleY = 0;
					initFov    = 0.9;
					maxAngleX  = 85;
					maxAngleY  = 150;
					maxFov     = 1.25;
					minAngleX  = -65;
					minAngleY  = -150;
					minFov     = 0.25;
				};

				class HitPoints {
					class HitTurret {
						armorComponent     = "hit_rwsturret";
						name               = "hit_rwsturret_point";
						visual             = "-";

						armor              = 0.6;
						explosionShielding = 0.4;
						isTurret           = 1;
						material           = -1;
						minimalHit         = 0.1;
						passThrough        = 0;
						radius             = 0.25;
					};

					class HitGun {
						armorComponent     = "hit_rwsgun";
						name               = "hit_rwsgun_point";
						visual             = "-";

						armor              = 0.4;
						explosionShielding = 0.4;
						isGun              = 1;
						material           = -1;
						minimalHit         = 0.1;
						passThrough        = 0;
						radius             = 0.2;
					};
				};
			};
		};

		// Written out in full rather than inherited, the same way the vanilla vehicles do it
		// The rear left monitor shows what the weapon station is looking at
		class RenderTargets {
			class RearCamera {
				BBoxes[]     = { "screen_rear_tl", "screen_rear_tr", "screen_rear_bl", "screen_rear_br" };
				renderTarget = "rendertarget0";

				class CameraView1 {
					pointDirection   = "cam_rear_dir";
					pointPosition    = "cam_rear_pos";

					fov              = 0.7;
					renderQuality    = 2;
					renderVisionMode = 0;
				};
			};

			class WeaponStation {
				BBoxes[]     = { "screen_thermal_tl", "screen_thermal_tr", "screen_thermal_bl", "screen_thermal_br" };
				renderTarget = "rendertarget1";

				class CameraView1 {
					pointDirection   = "m151_optic_dir";
					pointPosition    = "m151_optic_pos";

					fov              = 0.35;
					renderQuality    = 2;
					renderVisionMode = 2;

					turret[]         = { 0 };
				};
			};

			class LeftMirror {
				BBoxes[]     = { "screen_mirror_l_tl", "screen_mirror_l_tr", "screen_mirror_l_bl", "screen_mirror_l_br" };
				renderTarget = "rendertarget2";

				class CameraView1 {
					pointDirection   = "pip4_dir";
					pointPosition    = "pip4_pos";

					fov              = 0.7;
					renderQuality    = 2;
					renderVisionMode = 0;
				};
			};

			class RightMirror {
				BBoxes[]     = { "screen_mirror_r_tl", "screen_mirror_r_tr", "screen_mirror_r_bl", "screen_mirror_r_br" };
				renderTarget = "rendertarget3";

				class CameraView1 {
					pointDirection   = "pip5_dir";
					pointPosition    = "pip5_pos";

					fov              = 0.7;
					renderQuality    = 2;
					renderVisionMode = 0;
				};
			};
		};

		class UserActions : UserActions {
			class OpenDoorLB : OpenDoorLB {
				condition = "((this doorPhase 'Door_LB') < 0.5) && {alive this} && {locked this < 2} && {isNull objectParent player || {(gunner this) isEqualTo player}}";
			};

			class CloseDoorLB : CloseDoorLB {
				condition = "((this doorPhase 'Door_LB') >= 0.5) && {alive this} && {locked this < 2} && {isNull objectParent player || {(gunner this) isEqualTo player}}";
			};
		};
	};
};
