















































































































class TK_Type20: M4A1
{
	model = "LFV_Arsenal\data\type20\models\type20.p3d";
	scope=2;
	displayName="$STR_TK_TYPE20";

	descriptionShort="$STR_TK_TYPE20_DESC";


	weight=726;


	WeaponLength=0.8046;

	initSpeedMultiplier=0.89999998;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};



	modes[]={"SemiAuto", "FullAuto"};

	chamberableFrom[]=
	{
		"Ammo_556x45",
		"Ammo_556x45Tracer"
	};


	magazines[]={"Mag_STANAG_30Rnd","Mag_STANAGCoupled_30Rnd","Mag_STANAG_60Rnd","Mag_CMAG_30Rnd","Mag_CMAG_40Rnd","TK_Mag_STANAG_Colt_30Rnd","Mag_CMAG_20Rnd","TK_Mag_STANAG_Colt_AR15_20Rnd","TK_Mag_PMAG_M3_BLK_30Rnd","TK_Mag_STANAG_Magpul_PMAG_M3_30Rnd","TK_Mag_STANAG_HK_Maritime_30Rnd","TK_Mag_STANAG_Magpul_PMAG_M3_Window_30Rnd"};

	attachments[]=
	{"LFV_Barrel", "LFV_Handguard", "LFV_Stock", "LFV_PistolGrip", "LFV_ReceiverOptic", "LFV_Muzzle"};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	simpleHiddenSelections[]={};

	class NoiseShoot
	{
		strength=80;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_Type20_Shot_1st_SoundSet",
			"TK_Type20_Shot_1st_Interior_SoundSet",
			"TK_Type20_Tail_SoundSet",
			"TK_Type20_InteriorTail_SoundSet",
			"M4A1_Slapback_SoundSet",
			"M4A1_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"M4A1_1st_silencer_SoundSet",
				"M4A1_silencerTail_SoundSet",
				"M4A1_silencerInteriorTail_SoundSet"
			},
			{
				"M4A1_1st_silencerHomeMade_SoundSet",
				"M4A1_silencerHomeMadeTail_SoundSet",
				"M4A1_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_m4";
		recoilProne="recoil_m4_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_Type20_Shot_1st_SoundSet",
			"TK_Type20_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_Type20_Shot_SoundSet",
			"TK_Type20_Shot_Interior_SoundSet",
			"TK_Type20_Tail_SoundSet",
			"TK_Type20_InteriorTail_SoundSet",
			"M4A1_Slapback_SoundSet",
			"M4A1_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{"M4A1_1st_silencer_SoundSet"},
			{"M4A1_1st_silencerHomeMade_SoundSet"}
		};
		soundSetShotExt[]=
		{
			{
				"M4A1_silencer_SoundSet",
				"M4A1_silencerTail_SoundSet",
				"M4A1_silencerInteriorTail_SoundSet"
			},
			{
				"M4A1_silencerHomeMade_SoundSet",
				"M4A1_silencerHomeMadeTail_SoundSet",
				"M4A1_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.064999998;
		recoil="recoil_m4";
		recoilProne="recoil_m4_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{


		profileId="Type20";

		caliber="556x45";

		receptorMassKg=0.726;


		referenceMassKg=3.20;


		e0=50;
		rv0=100;
		rh0=100;



		d0=0.002;


		n0=80;

		tRouteMs=200;










		tags="family:ar15 family:type20 cal:556x45 feed:stanag rail:pic1913 zero:rigid mount:barrel_type20 mount:hg_type20";


		slots[]=
		{
			"barrel",
			"handguard",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"muzzle",
			"foregrip",
			"tactical"
		};



		vital[]={};
	};
};
