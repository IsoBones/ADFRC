class CfgPatches
{
	class adfrc_shipwake
	{
		addonRootClass = "A3_Boat_F";
		requiredAddons[] = {"A3_Boat_F","A3_Data_F_Mod_Loadorder","cba_main","cba_xeh","ADF_Core","adfrc_fremantle","adfrc_arafura"};
		requiredVersion = 0.1;
		units[] = {};
		weapons[] = {};
		author = "ADF Re-Cut";
	};
};

class CfgCloudlets
{
	class RWaterTrackSmall1;
	class RWaterTrackSmall1M;
	class RWaterTrackSmall1L;
	class RightWaterSmall1;
	class RightWater1;
	class RightWater1M;
	class RightWater1L;
	class RightEng1;
	class LWaterTrackSmall1;
	class LWaterTrackSmall1M;
	class LWaterTrackSmall1L;
	class LeftWaterSmall1;
	class LeftWater1;
	class LeftWater1M;
	class LeftWater1L;
	class adfrc_RWaterTrackSmall1: RWaterTrackSmall1
	{
		surfaceOffset = 0.05;
	};
	class adfrc_RWaterTrackSmall1M: RWaterTrackSmall1M
	{
		surfaceOffset = 0.05;
	};
	class adfrc_RWaterTrackSmall1L: RWaterTrackSmall1L
	{
		surfaceOffset = 0.05;
	};
	class adfrc_RightWaterSmall1: RightWaterSmall1
	{
		surfaceOffset = 0.05;
	};
	class adfrc_rhib_RightWater1: RightWater1
	{
		interval = 0.016;
		lifeTime = 1.2;
		moveVelocity[] = {"speedX * (turn interpolate [-1,1,0.5,1.5])","speedY + 0.4","speedZ * (turn interpolate [-1,1,0.5,1.5])"};
		MoveVelocityVar[] = {1,0.5,1};
		size[] = {1.2,2.6};
		sizeVar = 0.3;
		colorCoef[] = {1,1,1,0.45};
	};
	class adfrc_rhib_RightWater1M: RightWater1M
	{
		interval = 0.024;
		lifeTime = 1.2;
		moveVelocity[] = {"speedX * (turn interpolate [-1,1,0.5,1.5])","speedY + 0.4","speedZ * (turn interpolate [-1,1,0.5,1.5])"};
		MoveVelocityVar[] = {1,0.5,1};
		size[] = {1.4,3.2};
		sizeVar = 0.3;
		colorCoef[] = {1,1,1,0.45};
	};
	class adfrc_rhib_RightWater1L: RightWater1L
	{
		interval = 0.035;
		lifeTime = 1.2;
		moveVelocity[] = {"speedX * (turn interpolate [-1,1,0.5,1.5])","speedY + 0.4","speedZ * (turn interpolate [-1,1,0.5,1.5])"};
		MoveVelocityVar[] = {1,0.5,1};
		size[] = {1.4,3.2};
		sizeVar = 0.3;
		colorCoef[] = {1,1,1,0.45};
	};
	class adfrc_LWaterTrackSmall1: LWaterTrackSmall1
	{
		surfaceOffset = 0.05;
	};
	class adfrc_LWaterTrackSmall1M: LWaterTrackSmall1M
	{
		surfaceOffset = 0.05;
	};
	class adfrc_LWaterTrackSmall1L: LWaterTrackSmall1L
	{
		surfaceOffset = 0.05;
	};
	class adfrc_LeftWaterSmall1: LeftWaterSmall1
	{
		surfaceOffset = 0.05;
	};
	class adfrc_rhib_LeftWater1: LeftWater1
	{
		interval = 0.016;
		lifeTime = 1.2;
		moveVelocity[] = {"speedX * (turn interpolate [-1,1,1.3,0.7])","speedY + 0.4","speedZ * (turn interpolate [-1,1,1.3,0.7])"};
		MoveVelocityVar[] = {1,0.5,1};
		size[] = {1.2,2.6};
		sizeVar = 0.3;
		colorCoef[] = {1,1,1,0.45};
	};
	class adfrc_rhib_LeftWater1M: LeftWater1M
	{
		interval = 0.024;
		lifeTime = 1.2;
		moveVelocity[] = {"speedX * (turn interpolate [-1,1,1.3,0.7])","speedY + 0.4","speedZ * (turn interpolate [-1,1,1.3,0.7])"};
		MoveVelocityVar[] = {1,0.5,1};
		size[] = {1.4,3.2};
		sizeVar = 0.3;
		colorCoef[] = {1,1,1,0.45};
	};
	class adfrc_rhib_LeftWater1L: LeftWater1L
	{
		interval = 0.035;
		lifeTime = 1.2;
		moveVelocity[] = {"speedX * (turn interpolate [-1,1,1.3,0.7])","speedY + 0.4","speedZ * (turn interpolate [-1,1,1.3,0.7])"};
		MoveVelocityVar[] = {1,0.5,1};
		size[] = {1.4,3.2};
		sizeVar = 0.3;
		colorCoef[] = {1,1,1,0.45};
	};
	class adfrc_ship_PropWash: RightEng1
	{
		interval = 0.015;
		lifeTime = 4;
		moveVelocity[] = {"speedX * 0.25",0.45,"speedZ * 0.25"};
		MoveVelocityVar[] = {0.5,0.15,0.5};
		weight = 1.275;
		size[] = {1.2,3.5};
		sizeCoef = 1;
		colorCoef[] = {1,1,1,0.9};
		destroyOnWaterSurfaceOffset = -0.1;
		positionVar[] = {0.4,0.4,0.4};
	};
	class adfrc_fremantle_SternWash: RWaterTrackSmall1
	{
		interval = "0.06 + (0.5/(speedSize+0.1))";
		lifeTime = 14;
		lifeTimeVar = 3;
		size[] = {3,6,10,14};
		sizeCoef = 1;
		sizeVar = 0.6;
		color[] = {{1,1,1,0.45},{1,1,1,0.32},{1,1,1,0.14},{1,1,1,0}};
		colorCoef[] = {1,1,1,"0.4 + (speedSize/25)"};
		positionVar[] = {1,0,1};
		MoveVelocityVar[] = {0.8,0,0.8};
		surfaceOffset = 0.05;
	};
	class adfrc_fremantle_SternWashM: adfrc_fremantle_SternWash
	{
		interval = "0.09 + (0.7/(speedSize+0.1))";
	};
	class adfrc_fremantle_SternWashL: adfrc_fremantle_SternWash
	{
		interval = "0.14 + (0.9/(speedSize+0.1))";
		lifeTime = 9;
	};
	class adfrc_arafura_SternWash: RWaterTrackSmall1
	{
		interval = "0.06 + (0.5/(speedSize+0.1))";
		lifeTime = 22.4;
		lifeTimeVar = 3;
		size[] = {4.8,9.6,16,22.4};
		sizeCoef = 1;
		sizeVar = 0.6;
		color[] = {{1,1,1,0.45},{1,1,1,0.32},{1,1,1,0.14},{1,1,1,0}};
		colorCoef[] = {1,1,1,"0.4 + (speedSize/25)"};
		positionVar[] = {1.6,0,1.6};
		MoveVelocityVar[] = {0.8,0,0.8};
		surfaceOffset = 0.05;
	};
	class adfrc_arafura_SternWashM: adfrc_arafura_SternWash
	{
		interval = "0.09 + (0.7/(speedSize+0.1))";
	};
	class adfrc_arafura_SternWashL: adfrc_arafura_SternWash
	{
		interval = "0.14 + (0.9/(speedSize+0.1))";
		lifeTime = 14.4;
	};
};

class adfrc_RWaterEffects
{
	class RightWaterSmall1
	{
		simulation = "particles";
		type = "adfrc_RightWaterSmall1";
	};
};

class adfrc_REngEffectsSmall
{
	class RightEng1
	{
		simulation = "particles";
		type = "RightEng1";
		qualityLevel = 2;
	};
	class RWaterTrackSmall1
	{
		simulation = "particles";
		type = "adfrc_RWaterTrackSmall1";
		qualityLevel = 2;
	};
	class RWaterTrackSmall1M
	{
		simulation = "particles";
		type = "adfrc_RWaterTrackSmall1M";
		qualityLevel = 1;
	};
	class RWaterTrackSmall1L
	{
		simulation = "particles";
		type = "adfrc_RWaterTrackSmall1L";
		qualityLevel = 0;
	};
};

class adfrc_rhib_RFastWaterEffects
{
	class RightWater1
	{
		simulation = "particles";
		type = "adfrc_rhib_RightWater1";
		qualityLevel = 2;
	};
	class RightWater1M
	{
		simulation = "particles";
		type = "adfrc_rhib_RightWater1M";
		qualityLevel = 1;
	};
	class RightWater1L
	{
		simulation = "particles";
		type = "adfrc_rhib_RightWater1L";
		qualityLevel = 0;
	};
};

class adfrc_LWaterEffects
{
	class LeftWaterSmall1
	{
		simulation = "particles";
		type = "adfrc_LeftWaterSmall1";
	};
};

class adfrc_LEngEffectsSmall
{
	class LeftEng1
	{
		simulation = "particles";
		type = "LeftEng1";
		qualityLevel = 2;
	};
	class LWaterTrackSmall1
	{
		simulation = "particles";
		type = "adfrc_LWaterTrackSmall1";
		qualityLevel = 2;
	};
	class LWaterTrackSmall1M
	{
		simulation = "particles";
		type = "adfrc_LWaterTrackSmall1M";
		qualityLevel = 1;
	};
	class LWaterTrackSmall1L
	{
		simulation = "particles";
		type = "adfrc_LWaterTrackSmall1L";
		qualityLevel = 0;
	};
};

class adfrc_rhib_LFastWaterEffects
{
	class LeftWater1
	{
		simulation = "particles";
		type = "adfrc_rhib_LeftWater1";
		qualityLevel = 2;
	};
	class LeftWater1M
	{
		simulation = "particles";
		type = "adfrc_rhib_LeftWater1M";
		qualityLevel = 1;
	};
	class LeftWater1L
	{
		simulation = "particles";
		type = "adfrc_rhib_LeftWater1L";
		qualityLevel = 0;
	};
};

class adfrc_fremantle_REngEffects
{
	class PropWash
	{
		simulation = "particles";
		type = "adfrc_ship_PropWash";
	};
	class RightEng1
	{
		simulation = "particles";
		type = "RightEng1";
		qualityLevel = 2;
	};
	class RWaterTrack1
	{
		simulation = "particles";
		type = "adfrc_RWaterTrackSmall1";
		qualityLevel = 2;
	};
	class SternWash
	{
		simulation = "particles";
		type = "adfrc_fremantle_SternWash";
		qualityLevel = 2;
	};
	class RWaterTrack1M
	{
		simulation = "particles";
		type = "adfrc_RWaterTrackSmall1M";
		qualityLevel = 1;
	};
	class SternWashM
	{
		simulation = "particles";
		type = "adfrc_fremantle_SternWashM";
		qualityLevel = 1;
	};
	class RWaterTrack1L
	{
		simulation = "particles";
		type = "adfrc_RWaterTrackSmall1L";
		qualityLevel = 0;
	};
	class SternWashL
	{
		simulation = "particles";
		type = "adfrc_fremantle_SternWashL";
		qualityLevel = 0;
	};
};

class adfrc_fremantle_LEngEffects
{
	class PropWash
	{
		simulation = "particles";
		type = "adfrc_ship_PropWash";
	};
	class LeftEng1
	{
		simulation = "particles";
		type = "LeftEng1";
		qualityLevel = 2;
	};
	class LWaterTrack1
	{
		simulation = "particles";
		type = "adfrc_LWaterTrackSmall1";
		qualityLevel = 2;
	};
	class SternWash
	{
		simulation = "particles";
		type = "adfrc_fremantle_SternWash";
		qualityLevel = 2;
	};
	class LWaterTrack1M
	{
		simulation = "particles";
		type = "adfrc_LWaterTrackSmall1M";
		qualityLevel = 1;
	};
	class SternWashM
	{
		simulation = "particles";
		type = "adfrc_fremantle_SternWashM";
		qualityLevel = 1;
	};
	class LWaterTrack1L
	{
		simulation = "particles";
		type = "adfrc_LWaterTrackSmall1L";
		qualityLevel = 0;
	};
	class SternWashL
	{
		simulation = "particles";
		type = "adfrc_fremantle_SternWashL";
		qualityLevel = 0;
	};
};

class adfrc_arafura_REngEffects
{
	class PropWash
	{
		simulation = "particles";
		type = "adfrc_ship_PropWash";
	};
	class RightEng1
	{
		simulation = "particles";
		type = "RightEng1";
		qualityLevel = 2;
	};
	class RWaterTrack1
	{
		simulation = "particles";
		type = "adfrc_RWaterTrackSmall1";
		qualityLevel = 2;
	};
	class SternWash
	{
		simulation = "particles";
		type = "adfrc_arafura_SternWash";
		qualityLevel = 2;
	};
	class RWaterTrack1M
	{
		simulation = "particles";
		type = "adfrc_RWaterTrackSmall1M";
		qualityLevel = 1;
	};
	class SternWashM
	{
		simulation = "particles";
		type = "adfrc_arafura_SternWashM";
		qualityLevel = 1;
	};
	class RWaterTrack1L
	{
		simulation = "particles";
		type = "adfrc_RWaterTrackSmall1L";
		qualityLevel = 0;
	};
	class SternWashL
	{
		simulation = "particles";
		type = "adfrc_arafura_SternWashL";
		qualityLevel = 0;
	};
};

class adfrc_arafura_LEngEffects
{
	class PropWash
	{
		simulation = "particles";
		type = "adfrc_ship_PropWash";
	};
	class LeftEng1
	{
		simulation = "particles";
		type = "LeftEng1";
		qualityLevel = 2;
	};
	class LWaterTrack1
	{
		simulation = "particles";
		type = "adfrc_LWaterTrackSmall1";
		qualityLevel = 2;
	};
	class SternWash
	{
		simulation = "particles";
		type = "adfrc_arafura_SternWash";
		qualityLevel = 2;
	};
	class LWaterTrack1M
	{
		simulation = "particles";
		type = "adfrc_LWaterTrackSmall1M";
		qualityLevel = 1;
	};
	class SternWashM
	{
		simulation = "particles";
		type = "adfrc_arafura_SternWashM";
		qualityLevel = 1;
	};
	class LWaterTrack1L
	{
		simulation = "particles";
		type = "adfrc_LWaterTrackSmall1L";
		qualityLevel = 0;
	};
	class SternWashL
	{
		simulation = "particles";
		type = "adfrc_arafura_SternWashL";
		qualityLevel = 0;
	};
};
