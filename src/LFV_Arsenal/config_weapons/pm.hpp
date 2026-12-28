















































































class TK_PM: MakarovIJ70
{
	model = "LFV_Arsenal\data\pm\models\pm.p3d";
	scope=2;
	displayName="$STR_TK_PM";

	descriptionShort="$STR_TK_PM_DESC";

	weight=615;

	WeaponLength=0.1678;

	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto"};

	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_PM_Shot_SoundSet",
			"Ij70_Tail_2D_SoundSet",
			"TK_PM_Shot_Interior_SoundSet",
			"TK_PM_Tail_SoundSet",
			"TK_PM_InteriorTail_SoundSet"
		};
		soundSetShotExt[]={{"IJ70_silencer_SoundSet","IJ70_silencerTail_SoundSet","IJ70_silencerInteriorTail_SoundSet"},{"IJ70_silencerHomeMade_SoundSet","IJ70_silencerHomeMadeTail_SoundSet","IJ70_silencerInteriorHomeMadeTail_SoundSet"}};
		reloadTime=0.13;
		recoil="recoil_ij70";
		recoilProne="recoil_if70_prone";
		dispersion=0.0060000001;
		magazineSlot="magazine";
	};

	chamberableFrom[]={"TK_Ammo_9x18PM_PS"};


	magazines[]={"TK_Mag_PM_8Rnd"};

	attachments[]={"LFV_PistolGrip"};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};


	class NoiseShoot
	{
		strength=40;
		type="shot";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="PM";
		caliber="9x18pm";

		receptorMassKg=0.615;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;



		d0=0.006;

		n0=40;
		tRouteMs=200;



		tags="family:pm cal:9x18pm feed:pistol9x18";

		slots[]={"pistolgrip","magazine"};







		vital[]={};
	};
};
