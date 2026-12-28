








































































































class TK_APS: MakarovIJ70
{
	model = "LFV_Arsenal\data\aps\models\aps.p3d";
	scope=2;
	displayName="$STR_TK_APS";

	descriptionShort="$STR_TK_APS_DESC";


	weight=800;

	WeaponLength=0.532478;

	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto","FullAuto"};

	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_APS_Shot_SoundSet",
			"Ij70_Tail_2D_SoundSet",
			"TK_APS_Shot_Interior_SoundSet",
			"TK_APS_Tail_SoundSet",
			"TK_APS_InteriorTail_SoundSet"
		};
		soundSetShotExt[]={{"IJ70_silencer_SoundSet","IJ70_silencerTail_SoundSet","IJ70_silencerInteriorTail_SoundSet"},{"IJ70_silencerHomeMade_SoundSet","IJ70_silencerHomeMadeTail_SoundSet","IJ70_silencerInteriorHomeMadeTail_SoundSet"}};
		reloadTime=0.13;
		recoil="recoil_ij70";
		recoilProne="recoil_if70_prone";
		dispersion=0.0060000001;
		magazineSlot="magazine";
	};

	chamberableFrom[]={"TK_Ammo_9x18PM_PS"};


	magazines[]={"TK_Mag_APS_APS_APB_20Rnd"};


	attachments[]={};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};


	class NoiseShoot
	{
		strength=40;
		type="shot";
	};

	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_APS_Shot_1st_SoundSet",
			"TK_APS_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_APS_Shot_SoundSet",
			"Ij70_Tail_2D_SoundSet",
			"TK_APS_Shot_Interior_SoundSet",
			"TK_APS_Tail_SoundSet",
			"TK_APS_InteriorTail_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"IJ70_silencer_SoundSet",
				"IJ70_silencerTail_SoundSet",
				"IJ70_silencerInteriorTail_SoundSet"
			},
			{
				"IJ70_silencerHomeMade_SoundSet",
				"IJ70_silencerHomeMadeTail_SoundSet",
				"IJ70_silencerInteriorHomeMadeTail_SoundSet"
			}
		};


		recoil="recoil_Glock";

		dispersion=0.003;



		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="APS";
		caliber="9x18pm";


		receptorMassKg=0.800;


		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;



		d0=0.006;

		n0=40;
		tRouteMs=200;


		tags="family:aps cal:9x18pm feed:pistol9x18";

		slots[]={"magazine"};


		vital[]={};
	};
};
