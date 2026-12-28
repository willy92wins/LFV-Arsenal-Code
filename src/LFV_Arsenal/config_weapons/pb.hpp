




























































































class TK_PB: MakarovPB
{
	model = "LFV_Arsenal\data\pb\models\pb.p3d";








	weaponStateAnim = "dz\anims\anm\player\reloads\IJ70\w_IJ70_states.anm";
	scope=2;
	displayName="$STR_TK_PB";

	descriptionShort="$STR_TK_PB_DESC";


	weight=760;

	WeaponLength=0.3296;


	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	modes[]={"SemiAuto"};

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

	chamberableFrom[]={"TK_Ammo_9x18PM_PS"};


	magazines[]={"TK_Mag_PM_8Rnd"};

	attachments[]={"LFV_Muzzle"};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_PB_Shot_SoundSet",
			"TK_PB_Shot_Interior_SoundSet",
			"TK_PB_Tail_SoundSet",
			"TK_PB_InteriorTail_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"PB6P9_silencerPro_SoundSet",
				"PB6P9_silencerTail_SoundSet",
				"PB6P9_silencerInteriorTail_SoundSet"
			}
		};
		reloadTime=0.13;
		recoil="recoil_ij70";
		recoilProne="recoil_if70_prone";

		dispersion=0.012;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="PB";
		caliber="9x18pm";



		receptorMassKg=0.76;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;



		d0=0.012;


		n0=100;
		tRouteMs=200;


		tags="family:pb cal:9x18pm feed:pistol9x18";


		slots[]={"magazine","muzzle"};







		vital[]={};
	};
};
