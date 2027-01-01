class CfgPatches
{
    class adfrc_trailer_veh
    {
        name = "ADF Re-Cut - Trailers";
        author = "ADF Re-Cut";
        units[] = {"adfrc_trailer_flatbed", "adfrc_trailer_lowloader", "adfrc_trailer_gw1500", "adfrc_trailer_gw800", "adfrc_trailer_cargo", "adfrc_trailer_flattop", "adfrc_trailer_flatbed_zeus", "adfrc_trailer_lowloader_zeus", "adfrc_trailer_gw1500_zeus", "adfrc_trailer_gw800_zeus", "adfrc_trailer_cargo_zeus", "adfrc_trailer_flattop_zeus"};
        weapons[] = {};
        requiredVersion = 2.22;
        requiredAddons[] = {"ADF_Towable", "adfrc_tow", "A3_Static_F_Destroyer_Boat_Rack_01", "A3_Sounds_F", "cba_xeh"};
    };
};

class CBA_Extended_EventHandlers_base;

class CfgEditorCategories
{
    class ADFRC_EdCat_MD
    {
        displayName = "ADF (Modern Era)";
    };
};
class CfgEditorSubcategories
{
    class ADFRC_EdSubcat_Trailers
    {
        displayName = "Trailers";
    };
    class ADFRC_EdSubcat_TrailersZeus
    {
        displayName = "Trailers (Zeus)";
    };
};

class CfgAnimationSourceSounds
{
    class adfrc_ramp_sound
    {
        class OnGround
        {
            loop = 0;
            terminate = 0;
            trigger = "direction * (phase factor[0.96,0.98])";
            sound0[] = {"\adf_towable\adfrc_tow\sounds\deck_ground.ogg", 1.2, 1.35, 60};
            sound[] = {"sound0", 1};
        };
    };
    class adfrc_outrigger_sound
    {
        class ArmsOut
        {
            loop = 0;
            terminate = 0;
            trigger = "direction * (phase factor[0.47,0.50])";
            sound0[] = {"\adf_towable\adfrc_tow\sounds\fifth_release.ogg", 1, 1.25, 50};
            sound[] = {"sound0", 1};
        };
        class BoardsDown: ArmsOut
        {
            trigger = "direction * (phase factor[0.96,0.98])";
            sound0[] = {"\adf_towable\adfrc_tow\sounds\fifth_release.ogg", 1, 1.1, 50};
        };
        class BoardsUp: ArmsOut
        {
            trigger = "(1 - direction) * (phase factor[0.53,0.50])";
            sound0[] = {"\adf_towable\adfrc_tow\sounds\fifth_release.ogg", 0.8, 1.25, 50};
        };
        class ArmsIn: ArmsOut
        {
            trigger = "(1 - direction) * (phase factor[0.04,0.02])";
            sound0[] = {"\adf_towable\adfrc_tow\sounds\fifth_release.ogg", 1, 1.1, 50};
        };
    };
};
class CfgVehicles
{
    class Land_Destroyer_01_Boat_Rack_01_Base_F;
    class adfrc_trailer_base: Land_Destroyer_01_Boat_Rack_01_Base_F
    {
        scope = 0;
        scopeCurator = 0;
        author = "ADF Re-Cut";
        simulation = "carx";
        reversed = 1;
        editorCategory = "ADFRC_EdCat_MD";
        editorSubcategory = "ADFRC_EdSubcat_Trailers";
        vehicleClass = "Support";
        editorPreview = "";
        DLC = "";
        icon = "iconCar";
        picture = "";
        hasDriver = 0;
        hasGunner = 0;
        hasCommander = 0;
        transportSoldier = 0;
        weapons[] = {};
        magazines[] = {};
        threat[] = {0, 0, 0};
        cost = 1000;
        destrType = "DestructDefault";
        secondaryExplosion = 0;
        fuelExplosionPower = 0;
        fuelCapacity = 0;
        armor = 80;
        armorStructural = 4;
        epeImpulseDamageCoef = 5;
        startEngine = 0;
        canFloat = 0;
        attendant = 0;
        enableGPS = 0;
        radarTargetSize = 0.5;
        irTargetSize = 0;
        selectionBrakeLights = "";
        selectionBackLights = "";
        selectionClan = "";
        selectionDashboard = "";
        selectionFireAnim = "";
        memoryPointsGetInDriver = "";
        memoryPointsGetInDriverDir = "";
        memoryPointsGetInCargo = "";
        memoryPointsGetInCargoDir = "";
        memoryPointTrackFLL = "TrackFLL";
        memoryPointTrackFLR = "TrackFLR";
        memoryPointTrackBLL = "TrackBLL";
        memoryPointTrackBLR = "TrackBLR";
        memoryPointTrackFRL = "TrackFRL";
        memoryPointTrackFRR = "TrackFRR";
        memoryPointTrackBRL = "TrackBRL";
        memoryPointTrackBRR = "TrackBRR";
        dustFrontLeftPos = "wheel_1_1_bound";
        dustBackLeftPos = "wheel_1_2_bound";
        dustFrontRightPos = "wheel_2_1_bound";
        dustBackRightPos = "wheel_2_2_bound";
        soundGetIn[] = {"", 0, 1};
        soundGetOut[] = {"", 0, 1};
        soundEngineOnInt[] = {"", 0, 1};
        soundEngineOnExt[] = {"", 0, 1};
        soundEngineOffInt[] = {"", 0, 1};
        soundEngineOffExt[] = {"", 0, 1};
        class Turrets {};
        class Reflectors {};
        class Exhausts {};
        class MFD {};
        class Sounds {};
        selectionShowDamage = "";
        animationList[] = {};
        textureList[] = {};
        class TextureSources {};
        class BoatRecoverySystem {};
        class Damage
        {
            tex[] = {};
            mat[] = {};
        };
        class EventHandlers
        {
            class CBA_Extended_EventHandlers: CBA_Extended_EventHandlers_base {};
        };
        disableInventory = 0;
        explosionShielding = 1;
        minTotalDamageThreshold = 0.01;
        dammageHalf[] = {};
        dammageFull[] = {};
        maxFordingDepth = 0.5;
        waterResistance = 1;
        waterLeakiness = 10;
        accelAidForceYOffset = -1;
        brakeTorque = 6000;
        numberPhysicalWheels = 4;
        wheelMask = "wheel_X_X";
        collisionEffect = "collisionEffect";
        soundCrash[] = {"A3\sounds_f\dummysound", 1, 1};
        class PlayerSteeringCoefficients
        {
            turnIncreaseConst = 1;
            turnIncreaseLinear = 1;
            turnIncreaseTime = 0;
            turnDecreaseConst = 5;
            turnDecreaseLinear = 0;
            turnDecreaseTime = 0;
            maxTurnHundred = 1;
        };
        class TransportItems {};
        class TransportMagazines {};
        class TransportWeapons {};
        class TransportBackpacks {};

        maxSpeed = 120;
        thrustDelay = 0.1;
        brakeIdleSpeed = 1.78;
        differentialType = "all_open";
        frontRearSplit = 0.5;
        frontBias = 1.3;
        rearBias = 1.3;
        centreBias = 1.3;
        clutchStrength = 1;
        enginePower = 1;
        maxOmega = 400;
        minOmega = 80;
        peakTorque = 1;
        idleRpm = 800;
        redRpm = 4000;
        dampingRateFullThrottle = 0.08;
        dampingRateZeroThrottleClutchEngaged = 0.08;
        dampingRateZeroThrottleClutchDisengaged = 0.08;
        torqueCurve[] = {{0, 0}, {0.5, 1}, {1, 0}};
        changeGearMinEffectivity[] = {0.95, 0.15, 0.95};
        switchTime = 0.31;
        latency = 1;
        class complexGearbox
        {
            GearboxRatios[] = {"R1", -1, "N", 0, "D1", 1};
            TransmissionRatios[] = {"High", 1};
            gearBoxMode = "auto";
            moveOffGear = 1;
            driveString = "D";
            neutralString = "N";
            reverseString = "R";
        };
        antiRollbarForceCoef = 12;
        antiRollbarForceLimit = 10;
        antiRollbarSpeedMin = 20;
        antiRollbarSpeedMax = 50;
        dampersBumpCoef = 0.3;

        ace_cargo_hasCargo = 1;
        ace_cargo_canLoad = 0;
        ace_dragging_canDrag = 0;
        ace_dragging_canCarry = 0;
        class HitPoints
        {
            class HitHull
            {
                armor = 2;
                material = -1;
                name = "hit_hull";
                visual = "";
                passThrough = 1;
                explosionShielding = 1;
                minimalHit = 0.1;
                radius = 0.4;
            };
            class HitLFWheel
            {
                armor = -250;
                material = -1;
                name = "wheel_1_1_steering";
                visual = "";
                passThrough = 0;
                explosionShielding = 2;
                radius = 0.25;
            };
            class HitLF2Wheel: HitLFWheel
            {
                name = "wheel_1_2_steering";
            };
            class HitRFWheel: HitLFWheel
            {
                name = "wheel_2_1_steering";
            };
            class HitRF2Wheel: HitLFWheel
            {
                name = "wheel_2_2_steering";
            };
        };
    };

    class adfrc_trailer_flatbed: adfrc_trailer_base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Semi-Trailer, Flatbed (Fifth Wheel)";
        model = "\adf_towable\adfrc_trailer_veh\adfrc_trailer_flatbed_veh.p3d";
        hiddenSelections[] = {"camo1", "camo2", "camo3"};
        hiddenSelectionsTextures[] = {"\adf_towable\adfrc_trailer_flatbed\data\flatbed_a_co.paa", "\adf_towable\adfrc_trailer_flatbed\data\flatbed_b_co.paa", "\adf_towable\adfrc_trailer_flatbed\data\flatbed_c_co.paa"};
        mapSize = 13;
        supplyRadius = 5;
        wheelCircumference = 3.82;
        maximumLoad = 4000;
        transportMaxWeapons = 30;
        transportMaxMagazines = 200;
        transportMaxBackpacks = 20;
        ace_cargo_space = 30;
        class VehicleTransport
        {
            class Cargo
            {
                canBeTransported = 0;
            };
            class Carrier
            {
                cargoBayDimensions[] = {"VVT_cargo_1", "VVT_cargo_2"};
                disableHeightLimit = 1;
                maxLoadMass = 40000;
                cargoAlignment[] = {"center", "front"};
                cargoSpacing[] = {0, 0.03, 0};
                exits[] = {"VVT_exit"};
                unloadingInterval = 2;
                loadingDistance = 8;
                loadingAngle = 60;
                parachuteClassDefault = "B_Parachute_02_F";
                parachuteHeightLimitDefault = 5;
            };
        };
        class Attributes
        {
            class adfrc_tow_startHitched
            {
                displayName = "Start hitched";
                tooltip = "Hitch this trailer at mission start to the nearest tug within 15 m that has a free matching hitch (pintle / towball / fifth wheel). Place it roughly behind the tug.";
                property = "adfrc_tow_startHitched";
                control = "Checkbox";
                expression = "_this setVariable ['adfrc_tow_startHitched', _value, true];";
                defaultValue = "false";
            };
        };
        class AnimationSources
        {
            class adfrc_lamp_tail
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;  // 0 = lit, 1 = off
            };
            class adfrc_lamp_brake
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_lamp_reverse
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_legs
            {
                source = "user";
                animPeriod = 3;
                initPhase = 0.625;
            };
            class adfrc_rearbar
            {
                source = "user";
                animPeriod = 1.5;
                sound = "MetalBigDoorsSound";
                soundPosition = "pos_rearbar";
                initPhase = 0;
            };
        };
        class UserActions
        {
            class adfrc_rearbarOn
            {
                displayName = "Raise Rear Bar";
                position = "pos_rearbar";
                radius = 3;
                onlyForPlayer = 0;
                condition = "alive this && {this animationSourcePhase 'adfrc_rearbar' < 0.5}";
                statement = "this animateSource ['adfrc_rearbar', 1]";
            };
            class adfrc_rearbarOff: adfrc_rearbarOn
            {
                displayName = "Lower Rear Bar";
                condition = "alive this && {this animationSourcePhase 'adfrc_rearbar' >= 0.5}";
                statement = "this animateSource ['adfrc_rearbar', 0]";
            };
        };
        class Wheels
        {
            class LF
            {
                side = "left";
                boneName = "wheel_1_1";
                center = "wheel_1_1_axis";
                boundary = "wheel_1_1_bound";
                suspForceAppPointOffset = "wheel_1_1_axis";
                tireForceAppPointOffset = "wheel_1_1_axis";
                suspTravelDirection[] = {0, -1, 0};
                steering = 0;
                width = 0.69;
                mass = 150;
                MOI = 27.7;
                dampingRate = 0.1;
                dampingRateDamaged = 1;
                dampingRateDestroyed = 1000;
                maxBrakeTorque = 10200;
                maxHandBrakeTorque = 34000;
                maxCompression = 0.15;
                maxDroop = 0.15;
                sprungMass = 1425;
                springStrength = 172425;
                springDamperRate = 28215;
                longitudinalStiffnessPerUnitGravity = 10000;
                latStiffX = 25;
                latStiffY = 180;
                frictionVsSlipGraph[] = {{0, 1}, {0.5, 1}, {1, 1}};
            };
            class L2: LF
            {
                side = "left";
                boneName = "wheel_1_2";
                center = "wheel_1_2_axis";
                boundary = "wheel_1_2_bound";
                suspForceAppPointOffset = "wheel_1_2_axis";
                tireForceAppPointOffset = "wheel_1_2_axis";
            };
            class RF: LF
            {
                side = "right";
                boneName = "wheel_2_1";
                center = "wheel_2_1_axis";
                boundary = "wheel_2_1_bound";
                suspForceAppPointOffset = "wheel_2_1_axis";
                tireForceAppPointOffset = "wheel_2_1_axis";
            };
            class R2: LF
            {
                side = "right";
                boneName = "wheel_2_2";
                center = "wheel_2_2_axis";
                boundary = "wheel_2_2_bound";
                suspForceAppPointOffset = "wheel_2_2_axis";
                tireForceAppPointOffset = "wheel_2_2_axis";
            };
        };
    };

    class adfrc_trailer_lowloader: adfrc_trailer_base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Semi-Trailer, Low Loader (Fifth Wheel)";
        model = "\adf_towable\adfrc_trailer_veh\adfrc_trailer_lowboy_veh.p3d";
        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {"\adf_towable\adfrc_trailer_lowboy\data\lowboy_body_co.paa", "\adf_towable\adfrc_trailer_lowboy\data\lowboy_detail_co.paa"};
        mapSize = 15;
        supplyRadius = 5;
        wheelCircumference = 3.54;
        maximumLoad = 4000;
        transportMaxWeapons = 30;
        transportMaxMagazines = 200;
        transportMaxBackpacks = 20;
        ace_cargo_space = 30;
        numberPhysicalWheels = 6;
        class HitPoints: HitPoints
        {
            class HitLMWheel: HitLFWheel
            {
                name = "wheel_1_3_steering";
            };
            class HitRMWheel: HitLFWheel
            {
                name = "wheel_2_3_steering";
            };
        };
        class VehicleTransport
        {
            class Cargo
            {
                canBeTransported = 0;
            };
            class Carrier
            {
                cargoBayDimensions[] = {"VVT_cargo_1", "VVT_cargo_2"};
                disableHeightLimit = 1;
                maxLoadMass = 70000;
                cargoAlignment[] = {"center", "center"};
                cargoSpacing[] = {0, 0, 0};
                exits[] = {"VVT_exit"};
                unloadingInterval = 2;
                loadingDistance = 0.1;
                loadingAngle = 60;
                parachuteClassDefault = "B_Parachute_02_F";
                parachuteHeightLimitDefault = 5;
            };
        };
        class Attributes
        {
            class adfrc_tow_startHitched
            {
                displayName = "Start hitched";
                tooltip = "Hitch this trailer at mission start to the nearest tug within 15 m that has a free matching hitch (pintle / towball / fifth wheel). Place it roughly behind the tug.";
                property = "adfrc_tow_startHitched";
                control = "Checkbox";
                expression = "_this setVariable ['adfrc_tow_startHitched', _value, true];";
                defaultValue = "false";
            };
        };
        class AnimationSources
        {
            class adfrc_lamp_tail
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_lamp_brake
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_lamp_reverse
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_leg
            {
                source = "user";
                animPeriod = 3;
                initPhase = 0.7321;
            };
            class adfrc_neck
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 0;
            };
            class adfrc_ramp
            {
                source = "user";
                animPeriod = 3;
                sound = "adfrc_ramp_sound";
                soundPosition = "deck_front";
                initPhase = 0;
            };
            class adfrc_outriggers
            {
                source = "user";
                animPeriod = 4;
                sound = "adfrc_outrigger_sound";
                soundPosition = "pos_outriggers";
                initPhase = 0;
            };
        };
        class UserActions
        {
            class adfrc_outriggersOn
            {
                displayName = "Extend Outriggers";
                position = "pos_outriggers";
                radius = 5;
                onlyForPlayer = 0;
                condition = "alive this && {this animationSourcePhase 'adfrc_outriggers' < 0.5} && {(getVehicleCargo this) isEqualTo []}";
                statement = "this animateSource ['adfrc_outriggers', 1]";
            };
            class adfrc_outriggersOff: adfrc_outriggersOn
            {
                displayName = "Stow Outriggers";
                condition = "alive this && {this animationSourcePhase 'adfrc_outriggers' >= 0.5} && {(getVehicleCargo this) isEqualTo []}";
                statement = "this animateSource ['adfrc_outriggers', 0]";
            };
        };
        class Wheels
        {
            class LF
            {
                side = "left";
                boneName = "wheel_1_1";
                center = "wheel_1_1_axis";
                boundary = "wheel_1_1_bound";
                suspForceAppPointOffset = "wheel_1_1_axis";
                tireForceAppPointOffset = "wheel_1_1_axis";
                suspTravelDirection[] = {0, -1, 0};
                steering = 0;
                width = 0.73;
                mass = 200;
                MOI = 31.7;
                dampingRate = 0.1;
                dampingRateDamaged = 1;
                dampingRateDestroyed = 1000;
                maxBrakeTorque = 10500;
                maxHandBrakeTorque = 35100;
                maxCompression = 0.15;
                maxDroop = 0.15;
                sprungMass = 1587.5;  // airRide in trailers_adfrc.hpp uses this
                springStrength = 128588;
                springDamperRate = 22860;
                longitudinalStiffnessPerUnitGravity = 10000;
                latStiffX = 25;
                latStiffY = 180;
                frictionVsSlipGraph[] = {{0, 1}, {0.5, 1}, {1, 1}};
            };
            class L2: LF
            {
                side = "left";
                boneName = "wheel_1_2";
                center = "wheel_1_2_axis";
                boundary = "wheel_1_2_bound";
                suspForceAppPointOffset = "wheel_1_2_axis";
                tireForceAppPointOffset = "wheel_1_2_axis";
            };
            class L3: LF
            {
                side = "left";
                boneName = "wheel_1_3";
                center = "wheel_1_3_axis";
                boundary = "wheel_1_3_bound";
                suspForceAppPointOffset = "wheel_1_3_axis";
                tireForceAppPointOffset = "wheel_1_3_axis";
            };
            class RF: LF
            {
                side = "right";
                boneName = "wheel_2_1";
                center = "wheel_2_1_axis";
                boundary = "wheel_2_1_bound";
                suspForceAppPointOffset = "wheel_2_1_axis";
                tireForceAppPointOffset = "wheel_2_1_axis";
            };
            class R2: LF
            {
                side = "right";
                boneName = "wheel_2_2";
                center = "wheel_2_2_axis";
                boundary = "wheel_2_2_bound";
                suspForceAppPointOffset = "wheel_2_2_axis";
                tireForceAppPointOffset = "wheel_2_2_axis";
            };
            class R3: LF
            {
                side = "right";
                boneName = "wheel_2_3";
                center = "wheel_2_3_axis";
                boundary = "wheel_2_3_bound";
                suspForceAppPointOffset = "wheel_2_3_axis";
                tireForceAppPointOffset = "wheel_2_3_axis";
            };
        };
    };

    class adfrc_trailer_flattop: adfrc_trailer_base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Flat Top Trailer, 4.5 t";
        model = "\adf_towable\adfrc_trailer_veh\adfrc_trailer_flattop_veh.p3d";
        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {"\adf_towable\adfrc_trailer_flattop\data\flattop_frame_co.paa", "\adf_towable\adfrc_trailer_flattop\data\flattop_deck_co.paa"};
        mapSize = 8;
        supplyRadius = 4;
        wheelCircumference = 2.36;
        maximumLoad = 3500;
        transportMaxWeapons = 30;
        transportMaxMagazines = 200;
        transportMaxBackpacks = 20;
        ace_cargo_space = 8;
        slingLoadCargoMemoryPoints[] = {"SlingLoadCargo1", "SlingLoadCargo2", "SlingLoadCargo3", "SlingLoadCargo4"};
        class VehicleTransport
        {
            class Cargo
            {
                parachuteClass = "B_Parachute_02_F";
                parachuteHeightLimit = 40;
                canBeTransported = 1;
            };
            class Carrier
            {
                cargoBayDimensions[] = {"VVT_cargo_1", "VVT_cargo_2"};
                disableHeightLimit = 1;
                maxLoadMass = 4500;
                cargoAlignment[] = {"center", "center"};
                cargoSpacing[] = {0, 0.03, 0};
                exits[] = {"VVT_exit"};
                unloadingInterval = 2;
                loadingDistance = 8;
                loadingAngle = 60;
                parachuteClassDefault = "B_Parachute_02_F";
                parachuteHeightLimitDefault = 5;
            };
        };
        class Attributes
        {
            class adfrc_tow_startHitched
            {
                displayName = "Start hitched";
                tooltip = "Hitch this trailer at mission start to the nearest tug within 15 m that has a free matching hitch (pintle / towball / fifth wheel). Place it roughly behind the tug.";
                property = "adfrc_tow_startHitched";
                control = "Checkbox";
                expression = "_this setVariable ['adfrc_tow_startHitched', _value, true];";
                defaultValue = "false";
            };
        };
        class AnimationSources
        {
            class adfrc_lamp_tail
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_lamp_brake
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_lamp_reverse
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_jockey
            {
                source = "user";
                animPeriod = 1.5;
                initPhase = 0;
            };
            class adfrc_jockey_slide
            {
                source = "user";
                animPeriod = 2;
                initPhase = 0.2308;
            };
            class adfrc_leg_l
            {
                source = "user";
                animPeriod = 2;
                initPhase = 0.8636;
            };
            class adfrc_leg_r
            {
                source = "user";
                animPeriod = 2;
                initPhase = 0.8636;
            };
        };
        class UserActions
        {
            class adfrc_legsDown
            {
                displayName = "Lower Rear Legs";
                position = "pos_legs";
                radius = 3;
                onlyForPlayer = 0;
                condition = "alive this && {isNull (this getVariable ['adfrc_tow_tug', objNull])} && {this animationSourcePhase 'adfrc_leg_l' < 0.05}";
                statement = "['crank', this, [this, true] call adfrc_tow_fnc_legs] call adfrc_tow_fnc_sound";
            };
            class adfrc_legsUp: adfrc_legsDown
            {
                displayName = "Raise Rear Legs";
                condition = "alive this && {isNull (this getVariable ['adfrc_tow_tug', objNull])} && {this animationSourcePhase 'adfrc_leg_l' >= 0.05}";
                statement = "['crank', this, [this, false] call adfrc_tow_fnc_legs] call adfrc_tow_fnc_sound";
            };
        };
        class Wheels
        {
            class LF
            {
                side = "left";
                boneName = "wheel_1_1";
                center = "wheel_1_1_axis";
                boundary = "wheel_1_1_bound";
                suspForceAppPointOffset = "wheel_1_1_axis";
                tireForceAppPointOffset = "wheel_1_1_axis";
                suspTravelDirection[] = {0, -1, 0};
                steering = 0;
                width = 0.286;
                mass = 65;
                MOI = 4.6;
                dampingRate = 0.1;
                dampingRateDamaged = 1;
                dampingRateDestroyed = 1000;
                maxBrakeTorque = 2500;
                maxHandBrakeTorque = 14000;
                maxCompression = 0.1;
                maxDroop = 0.1;
                sprungMass = 375;
                springStrength = 105000;
                springDamperRate = 11300;
                longitudinalStiffnessPerUnitGravity = 10000;
                latStiffX = 25;
                latStiffY = 180;
                frictionVsSlipGraph[] = {{0, 1}, {0.5, 1}, {1, 1}};
            };
            class L2: LF
            {
                side = "left";
                boneName = "wheel_1_2";
                center = "wheel_1_2_axis";
                boundary = "wheel_1_2_bound";
                suspForceAppPointOffset = "wheel_1_2_axis";
                tireForceAppPointOffset = "wheel_1_2_axis";
            };
            class RF: LF
            {
                side = "right";
                boneName = "wheel_2_1";
                center = "wheel_2_1_axis";
                boundary = "wheel_2_1_bound";
                suspForceAppPointOffset = "wheel_2_1_axis";
                tireForceAppPointOffset = "wheel_2_1_axis";
            };
            class R2: LF
            {
                side = "right";
                boneName = "wheel_2_2";
                center = "wheel_2_2_axis";
                boundary = "wheel_2_2_bound";
                suspForceAppPointOffset = "wheel_2_2_axis";
                tireForceAppPointOffset = "wheel_2_2_axis";
            };
        };
        class HitPoints: HitPoints
        {
            class HitHull: HitHull
            {
                visual = "zbytek";
            };
        };
        class Damage
        {
            tex[] = {};
            mat[] =
            {
                "adf_towable\adfrc_trailer_flattop\data\flattop_frame.rvmat", "adf_towable\adfrc_trailer_flattop\data\flattop_frame_damage.rvmat", "a3\data_f\default_destruct.rvmat",
                "adf_towable\adfrc_trailer_flattop\data\flattop_deckpaint.rvmat", "adf_towable\adfrc_trailer_flattop\data\flattop_deckpaint_damage.rvmat", "a3\data_f\default_destruct.rvmat",
                "adf_towable\adfrc_trailer_flattop\data\flattop_deck.rvmat", "adf_towable\adfrc_trailer_flattop\data\flattop_deck_damage.rvmat", "a3\data_f\default_destruct.rvmat",
                "adf_towable\adfrc_trailer_flattop\data\flattop_gear.rvmat", "adf_towable\adfrc_trailer_flattop\data\flattop_gear_damage.rvmat", "a3\data_f\default_destruct.rvmat",
                "adf_towable\adfrc_trailer_flattop\data\flattop_metal.rvmat", "adf_towable\adfrc_trailer_flattop\data\flattop_metal_damage.rvmat", "a3\data_f\default_destruct.rvmat",
                "adf_towable\adfrc_trailer_flattop\data\flattop_rubber.rvmat", "adf_towable\adfrc_trailer_flattop\data\flattop_rubber_damage.rvmat", "a3\data_f\default_destruct.rvmat",
                "adf_towable\adfrc_trailer_flattop\data\flattop_lens.rvmat", "adf_towable\adfrc_trailer_flattop\data\flattop_lens_damage.rvmat", "a3\data_f\default_destruct.rvmat",
                "adf_towable\adfrc_trailer_flattop\data\flattop_wheel.rvmat", "adf_towable\adfrc_trailer_flattop\data\flattop_wheel_damage.rvmat", "a3\data_f\default_destruct.rvmat",
                "adf_towable\adfrc_trailer_flattop\data\flattop_plate_400334.rvmat", "adf_towable\adfrc_trailer_flattop\data\flattop_plate_400334_damage.rvmat", "a3\data_f\default_destruct.rvmat"
            };
        };
    };
    class adfrc_trailer_gw1500: adfrc_trailer_base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Cargo Trailer, 1500 kg";
        model = "\adf_towable\adfrc_trailer_veh\adfrc_trailer_gw1500_veh.p3d";
        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {"\adf_towable\adfrc_trailer_gw\data\gw1500_body_co.paa", "\adf_towable\adfrc_trailer_gw\data\gw1500_canvas_co.paa"};
        mapSize = 5;
        supplyRadius = 3;
        wheelCircumference = 2.62;
        maximumLoad = 3500;
        transportMaxWeapons = 30;
        transportMaxMagazines = 200;
        transportMaxBackpacks = 20;
        ace_cargo_space = 8;
        slingLoadCargoMemoryPoints[] = {"SlingLoadCargo1", "SlingLoadCargo2", "SlingLoadCargo3", "SlingLoadCargo4"};
        class VehicleTransport
        {
            class Cargo
            {
                parachuteClass = "B_Parachute_02_F";
                parachuteHeightLimit = 40;
                canBeTransported = 1;
            };
        };
        class Attributes
        {
            class adfrc_coverFitted
            {
                displayName = "Cover fitted";
                tooltip = "Canvas cover on. Untick to start with it removed (crew can remove / erect it with the action menu).";
                property = "adfrc_coverFitted";
                control = "Checkbox";
                expression = "_this animateSource ['adfrc_cover', [1, 0] select _value, true];";
                defaultValue = "true";
            };
            class adfrc_tow_startHitched
            {
                displayName = "Start hitched";
                tooltip = "Hitch this trailer at mission start to the nearest tug within 15 m that has a free matching hitch (pintle / towball / fifth wheel). Place it roughly behind the tug.";
                property = "adfrc_tow_startHitched";
                control = "Checkbox";
                expression = "_this setVariable ['adfrc_tow_startHitched', _value, true];";
                defaultValue = "false";
            };
        };
        class AnimationSources
        {
            class adfrc_lamp_tail
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_lamp_brake
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_lamp_reverse
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_jockey
            {
                source = "user";
                animPeriod = 1.5;
                initPhase = 0;
            };
            class adfrc_jockey_slide
            {
                source = "user";
                animPeriod = 2;
                initPhase = 0.2308;
            };
            class adfrc_leg_l
            {
                source = "user";
                animPeriod = 2;
                initPhase = 0.7674;
            };
            class adfrc_leg_r
            {
                source = "user";
                animPeriod = 2;
                initPhase = 0.7674;
            };
            class adfrc_cover
            {
                source = "user";
                animPeriod = 1;
                initPhase = 0;
            };
            class adfrc_tailgate
            {
                source = "user";
                animPeriod = 1.5;
                sound = "MetalDoorsSound";
                soundPosition = "pos_tailgate";
                initPhase = 0;
            };
        };
        class UserActions
        {
            class adfrc_tailgateOn
            {
                displayName = "Open Tailgate";
                position = "pos_tailgate";
                radius = 2.5;
                onlyForPlayer = 0;
                condition = "alive this && {this animationSourcePhase 'adfrc_tailgate' < 0.5}";
                statement = "this animateSource ['adfrc_tailgate', 1]";
            };
            class adfrc_tailgateOff: adfrc_tailgateOn
            {
                displayName = "Close Tailgate";
                condition = "alive this && {this animationSourcePhase 'adfrc_tailgate' >= 0.5}";
                statement = "this animateSource ['adfrc_tailgate', 0]";
            };
            class adfrc_legsDown: adfrc_tailgateOn
            {
                displayName = "Lower Corner Legs";
                condition = "alive this && {isNull (this getVariable ['adfrc_tow_tug', objNull])} && {this animationSourcePhase 'adfrc_leg_l' < 0.05}";
                statement = "['crank', this, [this, true] call adfrc_tow_fnc_legs] call adfrc_tow_fnc_sound";
            };
            class adfrc_legsUp: adfrc_tailgateOn
            {
                displayName = "Raise Corner Legs";
                condition = "alive this && {isNull (this getVariable ['adfrc_tow_tug', objNull])} && {this animationSourcePhase 'adfrc_leg_l' >= 0.05}";
                statement = "['crank', this, [this, false] call adfrc_tow_fnc_legs] call adfrc_tow_fnc_sound";
            };
            class adfrc_coverOn: adfrc_tailgateOn
            {
                displayName = "Remove Cover";
                condition = "alive this && {this animationSourcePhase 'adfrc_cover' < 0.5}";
                statement = "this animateSource ['adfrc_cover', 1]";
            };
            class adfrc_coverOff: adfrc_tailgateOn
            {
                displayName = "Erect Cover";
                condition = "alive this && {this animationSourcePhase 'adfrc_cover' >= 0.5}";
                statement = "this animateSource ['adfrc_cover', 0]";
            };
        };
        class Wheels
        {
            class LF
            {
                side = "left";
                boneName = "wheel_1_1";
                center = "wheel_1_1_axis";
                boundary = "wheel_1_1_bound";
                suspForceAppPointOffset = "wheel_1_1_axis";
                tireForceAppPointOffset = "wheel_1_1_axis";
                suspTravelDirection[] = {0, -1, 0};
                steering = 0;
                width = 0.286;
                mass = 45;
                MOI = 3.9;
                dampingRate = 0.1;
                dampingRateDamaged = 1;
                dampingRateDestroyed = 1000;
                maxBrakeTorque = 1200;
                maxHandBrakeTorque = 4200;
                maxCompression = 0.1;
                maxDroop = 0.1;
                sprungMass = 253.75;
                springStrength = 30704;
                springDamperRate = 5024;
                longitudinalStiffnessPerUnitGravity = 10000;
                latStiffX = 25;
                latStiffY = 180;
                frictionVsSlipGraph[] = {{0, 1}, {0.5, 1}, {1, 1}};
            };
            class L2: LF
            {
                side = "left";
                boneName = "wheel_1_2";
                center = "wheel_1_2_axis";
                boundary = "wheel_1_2_bound";
                suspForceAppPointOffset = "wheel_1_2_axis";
                tireForceAppPointOffset = "wheel_1_2_axis";
            };
            class RF: LF
            {
                side = "right";
                boneName = "wheel_2_1";
                center = "wheel_2_1_axis";
                boundary = "wheel_2_1_bound";
                suspForceAppPointOffset = "wheel_2_1_axis";
                tireForceAppPointOffset = "wheel_2_1_axis";
            };
            class R2: LF
            {
                side = "right";
                boneName = "wheel_2_2";
                center = "wheel_2_2_axis";
                boundary = "wheel_2_2_bound";
                suspForceAppPointOffset = "wheel_2_2_axis";
                tireForceAppPointOffset = "wheel_2_2_axis";
            };
        };
    };

    class adfrc_trailer_gw800: adfrc_trailer_base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Cargo Trailer, 800 kg";
        model = "\adf_towable\adfrc_trailer_veh\adfrc_trailer_gw800_veh.p3d";
        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {"\adf_towable\adfrc_trailer_gw\data\gw800_body_co.paa", "\adf_towable\adfrc_trailer_gw\data\gw800_canvas_co.paa"};
        mapSize = 4;
        supplyRadius = 3;
        wheelCircumference = 2.62;
        maximumLoad = 2000;
        transportMaxWeapons = 30;
        transportMaxMagazines = 200;
        transportMaxBackpacks = 20;
        ace_cargo_space = 4;
        slingLoadCargoMemoryPoints[] = {"SlingLoadCargo1", "SlingLoadCargo2", "SlingLoadCargo3", "SlingLoadCargo4"};
        class VehicleTransport
        {
            class Cargo
            {
                parachuteClass = "B_Parachute_02_F";
                parachuteHeightLimit = 40;
                canBeTransported = 1;
            };
        };
        class Attributes
        {
            class adfrc_coverFitted
            {
                displayName = "Cover fitted";
                tooltip = "Canvas cover on. Untick to start with it removed (crew can remove / erect it with the action menu).";
                property = "adfrc_coverFitted";
                control = "Checkbox";
                expression = "_this animateSource ['adfrc_cover', [1, 0] select _value, true];";
                defaultValue = "true";
            };
            class adfrc_tow_startHitched
            {
                displayName = "Start hitched";
                tooltip = "Hitch this trailer at mission start to the nearest tug within 15 m that has a free matching hitch (pintle / towball / fifth wheel). Place it roughly behind the tug.";
                property = "adfrc_tow_startHitched";
                control = "Checkbox";
                expression = "_this setVariable ['adfrc_tow_startHitched', _value, true];";
                defaultValue = "false";
            };
        };
        class AnimationSources
        {
            class adfrc_lamp_tail
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_lamp_brake
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_lamp_reverse
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_jockey
            {
                source = "user";
                animPeriod = 1.5;
                initPhase = 0;
            };
            class adfrc_jockey_slide
            {
                source = "user";
                animPeriod = 2;
                initPhase = 0.2308;
            };
            class adfrc_leg_l
            {
                source = "user";
                animPeriod = 2;
                initPhase = 0.7674;
            };
            class adfrc_leg_r
            {
                source = "user";
                animPeriod = 2;
                initPhase = 0.7674;
            };
            class adfrc_cover
            {
                source = "user";
                animPeriod = 1;
                initPhase = 0;
            };
            class adfrc_tailgate
            {
                source = "user";
                animPeriod = 1.5;
                sound = "MetalDoorsSound";
                soundPosition = "pos_tailgate";
                initPhase = 0;
            };
        };
        class UserActions
        {
            class adfrc_tailgateOn
            {
                displayName = "Open Tailgate";
                position = "pos_tailgate";
                radius = 2.5;
                onlyForPlayer = 0;
                condition = "alive this && {this animationSourcePhase 'adfrc_tailgate' < 0.5}";
                statement = "this animateSource ['adfrc_tailgate', 1]";
            };
            class adfrc_tailgateOff: adfrc_tailgateOn
            {
                displayName = "Close Tailgate";
                condition = "alive this && {this animationSourcePhase 'adfrc_tailgate' >= 0.5}";
                statement = "this animateSource ['adfrc_tailgate', 0]";
            };
            class adfrc_legsDown: adfrc_tailgateOn
            {
                displayName = "Lower Corner Legs";
                condition = "alive this && {isNull (this getVariable ['adfrc_tow_tug', objNull])} && {this animationSourcePhase 'adfrc_leg_l' < 0.05}";
                statement = "['crank', this, [this, true] call adfrc_tow_fnc_legs] call adfrc_tow_fnc_sound";
            };
            class adfrc_legsUp: adfrc_tailgateOn
            {
                displayName = "Raise Corner Legs";
                condition = "alive this && {isNull (this getVariable ['adfrc_tow_tug', objNull])} && {this animationSourcePhase 'adfrc_leg_l' >= 0.05}";
                statement = "['crank', this, [this, false] call adfrc_tow_fnc_legs] call adfrc_tow_fnc_sound";
            };
            class adfrc_coverOn: adfrc_tailgateOn
            {
                displayName = "Remove Cover";
                condition = "alive this && {this animationSourcePhase 'adfrc_cover' < 0.5}";
                statement = "this animateSource ['adfrc_cover', 1]";
            };
            class adfrc_coverOff: adfrc_tailgateOn
            {
                displayName = "Erect Cover";
                condition = "alive this && {this animationSourcePhase 'adfrc_cover' >= 0.5}";
                statement = "this animateSource ['adfrc_cover', 0]";
            };
        };
        // a PhysX car needs four wheels, so the single axle has two a side
        class Wheels
        {
            class LF
            {
                side = "left";
                boneName = "wheel_1_1";
                center = "wheel_1_1_ctr";
                boundary = "wheel_1_1_bound";
                suspForceAppPointOffset = "wheel_1_1_ctr";
                tireForceAppPointOffset = "wheel_1_1_ctr";
                suspTravelDirection[] = {0, -1, 0};
                steering = 0;
                width = 0.286;
                mass = 22;
                MOI = 1.9;
                dampingRate = 0.1;
                dampingRateDamaged = 1;
                dampingRateDestroyed = 1000;
                maxBrakeTorque = 800;
                maxHandBrakeTorque = 2700;
                maxCompression = 0.1;
                maxDroop = 0.1;
                sprungMass = 162.5;
                springStrength = 19662;
                springDamperRate = 3218;
                longitudinalStiffnessPerUnitGravity = 10000;
                latStiffX = 25;
                latStiffY = 180;
                frictionVsSlipGraph[] = {{0, 1}, {0.5, 1}, {1, 1}};
            };
            class L2: LF
            {
                side = "left";
                boneName = "wheel_1_2";
                center = "wheel_1_2_ctr";
                boundary = "wheel_1_2_bound";
                suspForceAppPointOffset = "wheel_1_2_ctr";
                tireForceAppPointOffset = "wheel_1_2_ctr";
            };
            class RF: LF
            {
                side = "right";
                boneName = "wheel_2_1";
                center = "wheel_2_1_ctr";
                boundary = "wheel_2_1_bound";
                suspForceAppPointOffset = "wheel_2_1_ctr";
                tireForceAppPointOffset = "wheel_2_1_ctr";
            };
            class R2: LF
            {
                side = "right";
                boneName = "wheel_2_2";
                center = "wheel_2_2_ctr";
                boundary = "wheel_2_2_bound";
                suspForceAppPointOffset = "wheel_2_2_ctr";
                tireForceAppPointOffset = "wheel_2_2_ctr";
            };
        };
    };

    class adfrc_trailer_cargo: adfrc_trailer_base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Cargo Trailer, 250 kg";
        model = "\adf_towable\adfrc_trailer_veh\adfrc_trailer_cargo_veh.p3d";
        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {"\adf_towable\adfrc_trailer_cargo\data\adfrc_trailer_cargo_body_co.paa", "\adf_towable\adfrc_trailer_cargo\data\adfrc_trailer_cargo_canvas_co.paa"};
        mapSize = 4;
        supplyRadius = 3;
        wheelCircumference = 2.62;
        maximumLoad = 3000;
        transportMaxWeapons = 30;
        transportMaxMagazines = 200;
        transportMaxBackpacks = 20;
        ace_cargo_space = 4;
        slingLoadCargoMemoryPoints[] = {"SlingLoadCargo1", "SlingLoadCargo2", "SlingLoadCargo3", "SlingLoadCargo4"};
        class VehicleTransport
        {
            class Cargo
            {
                parachuteClass = "B_Parachute_02_F";
                parachuteHeightLimit = 40;
                canBeTransported = 1;
            };
        };
        class Attributes
        {
            class adfrc_tow_startHitched
            {
                displayName = "Start hitched";
                tooltip = "Hitch this trailer at mission start to the nearest tug within 15 m that has a free matching hitch (pintle / towball / fifth wheel). Place it roughly behind the tug.";
                property = "adfrc_tow_startHitched";
                control = "Checkbox";
                expression = "_this setVariable ['adfrc_tow_startHitched', _value, true];";
                defaultValue = "false";
            };
        };
        class AnimationSources
        {
            class adfrc_lamp_tail
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_lamp_brake
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_lamp_reverse
            {
                source = "user";
                animPeriod = 0.01;
                initPhase = 1;
            };
            class adfrc_jockey
            {
                source = "user";
                animPeriod = 1.5;
                initPhase = 0;
            };
            class adfrc_jockey_slide
            {
                source = "user";
                animPeriod = 2;
                initPhase = 0.44;
            };
        };
        // a PhysX car needs four wheels, so the single axle has two a side
        class Wheels
        {
            class LF
            {
                side = "left";
                boneName = "wheel_1_1";
                center = "wheel_1_1_ctr";
                boundary = "wheel_1_1_bound";
                suspForceAppPointOffset = "wheel_1_1_ctr";
                tireForceAppPointOffset = "wheel_1_1_ctr";
                suspTravelDirection[] = {0, -1, 0};
                steering = 0;
                width = 0.29;
                mass = 20;
                MOI = 1.7;
                dampingRate = 0.1;
                dampingRateDamaged = 1;
                dampingRateDestroyed = 1000;
                maxBrakeTorque = 800;
                maxHandBrakeTorque = 2800;
                maxCompression = 0.1;
                maxDroop = 0.1;
                sprungMass = 168.75;
                springStrength = 20419;
                springDamperRate = 3341;
                longitudinalStiffnessPerUnitGravity = 10000;
                latStiffX = 25;
                latStiffY = 180;
                frictionVsSlipGraph[] = {{0, 1}, {0.5, 1}, {1, 1}};
            };
            class L2: LF
            {
                side = "left";
                boneName = "wheel_1_2";
                center = "wheel_1_2_ctr";
                boundary = "wheel_1_2_bound";
                suspForceAppPointOffset = "wheel_1_2_ctr";
                tireForceAppPointOffset = "wheel_1_2_ctr";
            };
            class RF: LF
            {
                side = "right";
                boneName = "wheel_2_1";
                center = "wheel_2_1_ctr";
                boundary = "wheel_2_1_bound";
                suspForceAppPointOffset = "wheel_2_1_ctr";
                tireForceAppPointOffset = "wheel_2_1_ctr";
            };
            class R2: LF
            {
                side = "right";
                boneName = "wheel_2_2";
                center = "wheel_2_2_ctr";
                boundary = "wheel_2_2_bound";
                suspForceAppPointOffset = "wheel_2_2_ctr";
                tireForceAppPointOffset = "wheel_2_2_ctr";
            };
        };
    };

    class Items_base_F;
    class adfrc_lowloader_neck: Items_base_F
    {
        scope = 1;
        scopeCurator = 0;
        author = "ADF Re-Cut";
        displayName = "Low Loader Gooseneck";
        model = "\adf_towable\adfrc_trailer_veh\adfrc_lowboy_neck.p3d";
        hiddenSelections[] = {"camo1", "camo2"};
        hiddenSelectionsTextures[] = {"\adf_towable\adfrc_trailer_lowboy\data\lowboy_body_co.paa", "\adf_towable\adfrc_trailer_lowboy\data\lowboy_detail_co.paa"};
        destrType = "DestructNo";
    };

    // Zeus can't list the trailers themselves. It lists these, and each one swaps itself for its trailer when placed
    class ReammoBox_F;
    class adfrc_trailer_zeus_base: ReammoBox_F
    {
        scope = 0;
        scopeCurator = 0;
        author = "ADF Re-Cut";
        editorCategory = "ADFRC_EdCat_MD";
        editorSubcategory = "ADFRC_EdSubcat_TrailersZeus";
        icon = "iconCar";
        model = "\A3\Weapons_F\empty.p3d";
        destrType = "DestructNo";
        adfrc_tow_trailer = "";
        class TransportItems {};
        class TransportMagazines {};
        class TransportWeapons {};
        class TransportBackpacks {};
        class EventHandlers
        {
            init = "_this call adfrc_tow_fnc_zeusPlace";
            class CBA_Extended_EventHandlers: CBA_Extended_EventHandlers_base {};
        };
    };
    class adfrc_trailer_flatbed_zeus: adfrc_trailer_zeus_base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Semi-Trailer, Flatbed (Fifth Wheel)";
        adfrc_tow_trailer = "adfrc_trailer_flatbed";
    };
    class adfrc_trailer_lowloader_zeus: adfrc_trailer_zeus_base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Semi-Trailer, Low Loader (Fifth Wheel)";
        adfrc_tow_trailer = "adfrc_trailer_lowloader";
    };
    class adfrc_trailer_flattop_zeus: adfrc_trailer_zeus_base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Flat Top Trailer, 4.5 t";
        adfrc_tow_trailer = "adfrc_trailer_flattop";
    };
    class adfrc_trailer_gw1500_zeus: adfrc_trailer_zeus_base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Trailer, Lightweight, Cargo 1500 kg";
        adfrc_tow_trailer = "adfrc_trailer_gw1500";
    };
    class adfrc_trailer_gw800_zeus: adfrc_trailer_zeus_base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Trailer, Lightweight, Cargo 800 kg";
        adfrc_tow_trailer = "adfrc_trailer_gw800";
    };
    class adfrc_trailer_cargo_zeus: adfrc_trailer_zeus_base
    {
        scope = 2;
        scopeCurator = 2;
        displayName = "Trailer, Lightweight, Cargo (Canvas)";
        adfrc_tow_trailer = "adfrc_trailer_cargo";
    };
};

class Extended_Init_EventHandlers
{
    class adfrc_trailer_flatbed
    {
        class adfrc_tow_park
        {
            init = "_this call adfrc_tow_fnc_park";
        };
    };
    class adfrc_trailer_lowloader
    {
        class adfrc_tow_park
        {
            init = "_this call adfrc_tow_fnc_park";
        };
    };
    class adfrc_trailer_flattop
    {
        class adfrc_tow_park
        {
            init = "_this call adfrc_tow_fnc_park";
        };
    };
    class adfrc_trailer_gw1500
    {
        class adfrc_tow_park
        {
            init = "_this call adfrc_tow_fnc_park";
        };
    };
    class adfrc_trailer_gw800
    {
        class adfrc_tow_park
        {
            init = "_this call adfrc_tow_fnc_park";
        };
    };
    class adfrc_trailer_cargo
    {
        class adfrc_tow_park
        {
            init = "_this call adfrc_tow_fnc_park";
        };
    };
};
