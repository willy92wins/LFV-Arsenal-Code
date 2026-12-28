







































































class TK_UTES: M249
{

	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_UTES_Shot_1st_SoundSet",
			"TK_UTES_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_UTES_Shot_SoundSet",
			"TK_UTES_Shot_Interior_SoundSet",
			"TK_UTES_Tail_SoundSet",
			"TK_UTES_InteriorTail_SoundSet"
		};
		reloadTime="60/800";
		recoil="recoil_m249";
		recoilProne="recoil_m249_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};

	class Particles
	{
		class OnFire
		{
			class SmokeCloud { overrideParticle="weapon_shot_winded_smoke"; };
			class MuzzleFlash
			{
				overrideParticle="weapon_shot_mosin9130_01";
				ignoreIfSuppressed=1;
				illuminateWorld=1;
				positionOffset[]={0,0,0};
			};
			class MuzzleFlashStar
			{
				overrideParticle="weapon_shot_Flame_3D_4star";
				ignoreIfSuppressed=1;
				overrideDirectionVector[]={0,45,0};
				positionOffset[]={0.01,0,0};
			};
			class ChamberSmoke
			{
				overrideParticle="weapon_shot_chamber_smoke";
				overridePoint="Nabojnicestart";
				overrideDirectionPoint="Nabojniceend";
			};
		};
	};


	model = "LFV_Arsenal\data\utes\models\utes.p3d";


	icon = "LFV_Arsenal\GUI\icons\armas\utes.paa";
	scope=2;
	displayName="$STR_TK_UTES";


	descriptionShort="$STR_TK_UTES_DESC";

	weight=24500;

	WeaponLength=1.9342;



	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	chamberableFrom[]={"TK_Ammo_127x108_PS"};

	magazines[]={"TK_Mag_UTES_NSV_50Rnd"};

	attachments[]={};







	weaponStateAnim="dz\anims\anm\player\reloads\AKM\w_akm_states.anm";

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	simpleHiddenSelections[]={};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{


		profileId="UTES";
		caliber="127x108";

		receptorMassKg=24.5;


		referenceMassKg=3.20;


		e0=50;
		rv0=100;
		rh0=100;



		d0=0.0020000001;






		n0=80;
		tRouteMs=200;






		tags="family:utes cal:127x108 feed:belt127";


		slots[]={"magazine"};










		vital[]={};
	};
};
