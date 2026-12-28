





















































































class TK_SPEAR: M4A1
{
	model = "LFV_Arsenal\data\spear\models\spear.p3d";
	scope=2;
	displayName="$STR_TK_SPEAR";

	descriptionShort="$STR_TK_SPEAR_DESC";

	weight=2227;

	WeaponLength=0.930398;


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
			"TK_SPEAR_Shot_1st_SoundSet",
			"TK_SPEAR_Shot_1st_Interior_SoundSet",
			"TK_SPEAR_Tail_SoundSet",
			"TK_SPEAR_InteriorTail_SoundSet",
			"M4A1_Slapback_SoundSet",
			"M4A1_Tail_2D_SoundSet"
		};
		soundSetShotExt[]={{"M4A1_1st_silencer_SoundSet","M4A1_silencerTail_SoundSet","M4A1_silencerInteriorTail_SoundSet"},{"M4A1_1st_silencerHomeMade_SoundSet","M4A1_silencerHomeMadeTail_SoundSet","M4A1_silencerInteriorHomeMadeTail_SoundSet"}};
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
			"TK_SPEAR_Shot_1st_SoundSet",
			"TK_SPEAR_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_SPEAR_Shot_SoundSet",
			"TK_SPEAR_Shot_Interior_SoundSet",
			"TK_SPEAR_Tail_SoundSet",
			"TK_SPEAR_InteriorTail_SoundSet",
			"M4A1_Slapback_SoundSet",
			"M4A1_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]={{"M4A1_1st_silencer_SoundSet"},{"M4A1_1st_silencerHomeMade_SoundSet"}};
		soundSetShotExt[]={{"M4A1_silencer_SoundSet","M4A1_silencerTail_SoundSet","M4A1_silencerInteriorTail_SoundSet"},{"M4A1_silencerHomeMade_SoundSet","M4A1_silencerHomeMadeTail_SoundSet","M4A1_silencerInteriorHomeMadeTail_SoundSet"}};
		reloadTime=0.064999998;
		recoil="recoil_m4";
		recoilProne="recoil_m4_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};

	chamberableFrom[]={"TK_Ammo_68x51_PS"};


	magazines[]={"TK_Mag_SPEAR_20Rnd"};

	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_PistolGrip",
		"LFV_UpperReceiver",
		"LFV_Hammer",
		"LFV_Selector",
		"LFV_Trigger"
	};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	simpleHiddenSelections[]={};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="SPEAR";
		caliber="68x51";

		receptorMassKg=2.227;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.002;

		n0=80;
		tRouteMs=200;













		tags="family:ar15 cal:68x51 feed:spear20 mount:grip_ar15 mount:buffer_milspec mount:hg_spear rail:pic1913 zero:rigid mount:barrel_spear weapon:spear";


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
			"tactical",


			"upper_receiver",
			"hammer",
			"selector",
			"trigger"
		};
















		vital[]={"barrel","pistolgrip","upper_receiver"};
	};
};
