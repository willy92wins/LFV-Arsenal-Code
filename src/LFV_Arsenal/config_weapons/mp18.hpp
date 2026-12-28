



























































































class TK_MP18: Izh18
{
	model = "LFV_Arsenal\data\mp18\models\mp18.p3d";
	scope=2;
	displayName="$STR_TK_MP18";

	descriptionShort="$STR_TK_MP18_DESC";


	weight=2100;

	WeaponLength=1.0103;

	initSpeedMultiplier=1.05;

	dispersionModifier=0;
	noiseShootModifier=0;


	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"Single"};


	chamberableFrom[]={"Ammo_308Win","Ammo_308WinTracer"};

	magazines[]={};

	attachments[]={"LFV_Barrel","LFV_Handguard","LFV_Stock"};




	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	class NoiseShoot
	{
		strength=100;
		type="shot";
	};








	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_MP18_Shot_SoundSet",
			"TK_MP18_Tail_SoundSet",
			"TK_MP18_InteriorTail_SoundSet",
			"Mosin9130_Tail_2D_SoundSet",
			"TK_MP18_Shot_Interior_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"BK18_silencerHomeMade_SoundSet",
				"BK18_silencerHomeMadeTail_SoundSet",
				"BK18_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=1;
		recoil="recoil_izh18";
		recoilProne="recoil_izh18_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="MP18";


		caliber="762x51";

		receptorMassKg=2.1;



		referenceMassKg=3.20;

		e0=50;
		rv0=100;
		rh0=100;


		d0=0.002;


		n0=100;

		tRouteMs=200;




		tags="family:bolt cal:762x51 mount:mount_mp18";


		slots[]={"barrel","handguard","stock"};



		vital[]={};
	};
};
