



















class TK_HK416: M4A1
{
	model = "LFV_Arsenal\data\hk416a5\models\hk416a5.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_HK416";
	descriptionShort="$STR_TK_HK416_DESC";
	weight=1700;
	initSpeedMultiplier=1;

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
	magazines[]={"Mag_STANAG_30Rnd","Mag_STANAGCoupled_30Rnd","Mag_STANAG_60Rnd","Mag_CMAG_30Rnd","Mag_CMAG_40Rnd","TK_Mag_STANAG_Colt_30Rnd","Mag_CMAG_20Rnd","TK_Mag_STANAG_Colt_AR15_20Rnd","TK_Mag_PMAG_M3_BLK_30Rnd","TK_Mag_STANAG_Magpul_PMAG_M3_30Rnd","TK_Mag_STANAG_HK_Maritime_30Rnd"};



	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_StockAdapter",
		"LFV_PistolGrip",
		"LFV_UpperReceiver"
	};
	class NoiseShoot
	{
		strength=80;
		type="shot";
	};












	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_HK416_Shot_1st_SoundSet",
			"TK_HK416_Shot_1st_Interior_SoundSet",
			"TK_HK416_Tail_SoundSet",
			"TK_HK416_InteriorTail_SoundSet",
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
			"TK_HK416_Shot_1st_SoundSet",
			"TK_HK416_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_HK416_Shot_SoundSet",
			"TK_HK416_Shot_Interior_SoundSet",
			"TK_HK416_Tail_SoundSet",
			"TK_HK416_InteriorTail_SoundSet",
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
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="HK416";
		caliber="556x45";
		receptorMassKg=1.7;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0017;
		n0=80;
		tRouteMs=200;
		tags="family:ar15 cal:556x45 feed:stanag mount:buffer_milspec mount:grip_ar15 rail:pic1913 mount:barrel_hk416 mount:hg_hk416 gas:piston416 zero:rigid";
		slots[]=
		{
			"barrel",
			"handguard",
			"stock_adapter",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"hg_optic",
			"optic_battery",
			"muzzle",
			"foregrip",
			"bipod",
			"tactical",
			"tactical_battery",


			"upper_receiver"
		};
		vital[]={
			"barrel",
			"handguard",
			"stock_adapter",
			"stock",
			"pistolgrip",
			"upper_receiver"
		};
	};
};
