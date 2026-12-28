































































































class TK_SR1MP: Pistol_Base
{
	model = "LFV_Arsenal\data\sr1mp\models\sr1mp.p3d";
	scope=2;
	displayName="$STR_TK_SR1MP";

	descriptionShort="$STR_TK_SR1MP_DESC";


	weight=828;

	WeaponLength=0.2231;

	ShoulderDistance=0.40;


	ObstructionDistance=0.4331;



	chamberSize=1;


	ejectType=1;


	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"Single"};

	class Single: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_SR1MP_Shot_SoundSet",
			"TK_SR1MP_Shot_Interior_SoundSet",
			"TK_SR1MP_Tail_SoundSet",
			"TK_SR1MP_InteriorTail_SoundSet"
		};
	};

	class Particles
	{
		class OnFire
		{
			class SmokeCloud { overrideParticle="weapon_shot_winded_smoke"; };
			class MuzzleFlash
			{
				overrideParticle="weapon_shot_fnx_01";
				ignoreIfSuppressed=1;
				illuminateWorld=1;
				positionOffset[]={0,0,0};
			};
		};
	};

	chamberableFrom[]={"TK_Ammo_9x21_PS"};


	magazines[]={"TK_Mag_SR1MP_18Rnd"};

	attachments[]={};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="SR1MP";
		caliber="9x21";



		receptorMassKg=0.828;


		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;






		n0=100;
		tRouteMs=200;


		tags="family:sr1mp cal:9x21 feed:pistol9x21";


		slots[]={"magazine"};








		vital[]={};
	};
};
