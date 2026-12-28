



















class TK_MK47: M4A1
{
	model = "LFV_Arsenal\data\mk47\models\mk47.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_MK47";
	descriptionShort="$STR_TK_MK47_DESC";
	weight=1400;
	initSpeedMultiplier=0.9;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto", "FullAuto"};
	chamberableFrom[]=
	{
		"Ammo_762x39",
		"Ammo_762x39Tracer"
	};
	magazines[]={"Mag_AKM_30Rnd","Mag_AKM_Palm30Rnd","Mag_AKM_Drum75Rnd","TK_Mag_AK_6l10_30Rnd","TK_Mag_AK_AK103_30Rnd","TK_Mag_AK_AKMS_Aluminium_30Rnd"};



	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_StockAdapter",
		"LFV_PistolGrip",
		"LFV_UpperReceiver",
		"LFV_Selector",
		"LFV_Hammer",
		"LFV_Trigger",
		"LFV_TriggerGroup"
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
			"TK_MK47_Shot_1st_SoundSet",
			"TK_MK47_Shot_1st_Interior_SoundSet",
			"TK_MK47_Tail_SoundSet",
			"TK_MK47_InteriorTail_SoundSet",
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
			"TK_MK47_Shot_1st_SoundSet",
			"TK_MK47_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_MK47_Shot_SoundSet",
			"TK_MK47_Shot_Interior_SoundSet",
			"TK_MK47_Tail_SoundSet",
			"TK_MK47_InteriorTail_SoundSet",
			"M4A1_Slapback_SoundSet",
			"M4A1_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{
				"M4A1_1st_silencer_SoundSet"
			},
			{
				"M4A1_1st_silencerHomeMade_SoundSet"
			}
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
		profileId="MK47";
		caliber="762x39";
		receptorMassKg=1.4;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0022;
		n0=80;
		tRouteMs=200;
		tags="family:ar15 cal:762x39 feed:ak mount:buffer_milspec mount:grip_ar15 rail:pic1913 mount:barrel_ar15 mount:hg_ar15 gas:di zero:rigid weapon:mk47";
		slots[]=
		{
			"barrel",
			"handguard",
			"stock_adapter",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"optic_battery",
			"hg_rail_top",
			"hg_optic",
			"muzzle",
			"foregrip",


			"upper_receiver",
			"selector",
			"hammer",
			"trigger",
			"trigger_group"
		};
		vital[]={
			"barrel",
			"stock_adapter",
			"stock",
			"pistolgrip",
			"upper_receiver"
		};
	};
};
