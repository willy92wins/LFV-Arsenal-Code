























class TK_MK18: M4A1
{
	model = "LFV_Arsenal\data\mk18\models\mk18.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_MK18";
	descriptionShort="$STR_TK_MK18_DESC";




	weight=755;
	initSpeedMultiplier=0.82;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto", "FullAuto"};
	chamberableFrom[]=
	{
		"TK_Ammo_86x70_PS"
	};
	magazines[]={"TK_Mag_MK18_Mjolnir_10Rnd"};



	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_PistolGrip",
		"LFV_UpperReceiver",
		"LFV_BoltCatch",
		"LFV_MagRelease",
		"LFV_TriggerGroup",
		"LFV_Hammer",
		"LFV_Selector",
		"LFV_Trigger"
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
			"TK_MK18_Shot_1st_SoundSet",
			"TK_MK18_Shot_1st_Interior_SoundSet",
			"TK_MK18_Tail_SoundSet",
			"TK_MK18_InteriorTail_SoundSet",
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
			"TK_MK18_Shot_1st_SoundSet",
			"TK_MK18_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_MK18_Shot_SoundSet",
			"TK_MK18_Shot_Interior_SoundSet",
			"TK_MK18_Tail_SoundSet",
			"TK_MK18_InteriorTail_SoundSet",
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
		profileId="MK18";
		caliber="86x70";






		receptorMassKg=0.755;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0022;
		n0=80;
		tRouteMs=200;
		tags="family:mk18 cal:86x70 feed:mk18 mount:buffer_milspec mount:grip_ar15 rail:pic1913 mount:barrel_mk18 mount:hg_mk18 gas:di zero:rigid";
		slots[]=
		{
			"barrel",
			"handguard",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"optic_battery",
			"hg_rail_top",
			"hg_optic",
			"muzzle",
			"foregrip",
			"tactical",
			"tactical_battery",

			"upper_receiver",
			"bolt_catch",
			"mag_release",
			"trigger_group",
			"hammer",
			"selector",
			"trigger"
		};



		vital[]={
			"barrel",
			"handguard",
			"stock",
			"pistolgrip",
			"upper_receiver",
			"bolt_catch",
			"mag_release",
			"trigger_group",
			"hammer",
			"selector",
			"trigger"
		};
	};
};
