




















class TK_MCX300: M4A1
{
	model = "LFV_Arsenal\data\mcx\models\mcx.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_MCX300";
	descriptionShort="$STR_TK_MCX300_DESC";
	weight=1400;
	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto", "FullAuto"};
	chamberableFrom[]=
	{
		"TK_Ammo_762x35_M62",
		"TK_Ammo_762x35_AP",
		"TK_Ammo_762x35_Whisper"
	};
	magazines[]=
	{
		"TK_Mag_STANAG_Magpul_PMAG_M3_BLK_30Rnd"
	};



	attachments[]=
	{"LFV_Handguard", "LFV_Stock", "LFV_ReceiverOptic", "LFV_HGRailTop", "LFV_HGOptic", "LFV_Muzzle"};
	class NoiseShoot
	{
		strength=80;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_MCX300_Shot_1st_SoundSet",
			"TK_MCX300_Shot_1st_Interior_SoundSet",
			"TK_MCX300_Tail_SoundSet",
			"TK_MCX300_InteriorTail_SoundSet",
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
			"TK_MCX300_Shot_1st_SoundSet",
			"TK_MCX300_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_MCX300_Shot_SoundSet",
			"TK_MCX300_Shot_Interior_SoundSet",
			"TK_MCX300_Tail_SoundSet",
			"TK_MCX300_InteriorTail_SoundSet",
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
		profileId="MCX300";
		caliber="762x35";
		receptorMassKg=1.4;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0022;
		n0=80;
		tRouteMs=200;
		tags="family:ar15 family:mcx cal:762x35 feed:stanag mount:grip_ar15 mount:hg_mcx rail:pic1913 zero:rigid";


		slots[]=
		{
			"handguard",
			"stock",
			"magazine",
			"receiver_optic",
			"optic_battery",
			"hg_rail_top",
			"hg_optic",
			"muzzle",
			"foregrip",
			"tactical",
			"tactical_battery"
		};
		vital[]={
			"magazine"
		};
	};
};
