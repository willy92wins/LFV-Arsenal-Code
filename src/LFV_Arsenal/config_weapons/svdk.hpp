


























































































class TK_SVDK: Scout
{
	model = "LFV_Arsenal\data\svdk\models\svdk.p3d";
	scope=2;
	displayName="$STR_TK_SVDK";

	descriptionShort="$STR_TK_SVDK_DESC";

	weight=2230;

	WeaponLength=1.1414;


	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};



	modes[]={"Single"};

	chamberableFrom[]={"TK_Ammo_93x64_TUG"};


	magazines[]={"TK_Mag_SVDK_10Rnd"};

	attachments[]={"LFV_Barrel","LFV_Stock","LFV_PistolGrip"};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	simpleHiddenSelections[]={};








	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_SVDK_Shot_SoundSet",
			"TK_SVDK_Shot_Interior_SoundSet",
			"TK_SVDK_Tail_SoundSet",
			"TK_SVDK_InteriorTail_SoundSet",
			"SCOUT_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"SCOUT_silencer_SoundSet",
				"SCOUT_silencerTail_SoundSet",
				"SCOUT_silencerInteriorTail_SoundSet"
			},
			{
				"SCOUT_silencerHomeMade_SoundSet",
				"SCOUT_silencerHomeMadeTail_SoundSet",
				"SCOUT_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=2;
		recoil="recoil_scout";
		recoilProne="recoil_scout_prone";
		dispersion=0.0015;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_dovetail";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="SVDK";
		caliber="93x64";

		receptorMassKg=2.23;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.0015;

		n0=100;
		tRouteMs=200;


		tags="family:bolt cal:93x64 feed:svdk10";

		slots[]={"barrel","stock","pistolgrip","magazine"};









		vital[]={};
	};
};
