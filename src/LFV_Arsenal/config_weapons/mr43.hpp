





































































class TK_MR43: Izh18Shotgun
{
	model = "LFV_Arsenal\data\mr43\models\mr43.p3d";
	scope=2;
	displayName="$STR_TK_MR43";

	descriptionShort="$STR_TK_MR43_DESC";


	weight=1880;

	WeaponLength=1.159;

	initSpeedMultiplier=1.25;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"Single"};

	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_MR43_Shot_SoundSet",
			"TK_MR43_Tail_SoundSet",
			"TK_MR43_InteriorTail_SoundSet",
			"IZH18_Slapback_SoundSet",
			"IZH18_Tail_2D_SoundSet",
			"TK_MR43_Shot_Interior_SoundSet"
		};
		reloadTime=1;
		dispersion=0.0099999998;
		firespreadangle=1.5;
		magazineSlot="magazine";
	};



	chamberableFrom[]=
	{
		"Ammo_12gaPellets",
		"Ammo_12gaSlug",
		"Ammo_12gaRubberSlug",
		"Ammo_12gaBeanbag",
		"Mag_12gaSnaploader_2Rnd"
	};

	magazines[]={};

	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Stock"
	};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	class NoiseShoot
	{
		strength=100;
		type="shot";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="MR43";


		caliber="12x70";

		receptorMassKg=1.880;


		referenceMassKg=3.20;


		e0=50;
		rv0=100;
		rh0=100;


		d0=0.01;

		n0=100;

		tRouteMs=200;



		tags="family:mr43 cal:12x70 rail:none zero:rigid";



		slots[]=
		{
			"barrel",
			"stock"
		};







		vital[]=
		{
			"barrel",
			"stock"
		};
	};
};
