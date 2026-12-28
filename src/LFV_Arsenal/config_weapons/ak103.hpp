






































class TK_AK103: AK101
{
	model = "LFV_Arsenal\data\ak103\models\ak103.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_AK103";
	descriptionShort="$STR_TK_AK103_DESC";
	weight=2127;


	initSpeedMultiplier=0.9;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};




	simpleHiddenSelections[]={"magazine"};
	modes[]={"SemiAuto", "FullAuto"};
	chamberableFrom[]=
	{
		"Ammo_762x39",
		"Ammo_762x39Tracer"
	};



	magazines[]={"Mag_AKM_30Rnd","Mag_AKM_Palm30Rnd","Mag_AKM_Drum75Rnd","TK_Mag_AK_6l10_30Rnd","TK_Mag_AK_AK103_30Rnd","TK_Mag_AK_AKMS_Aluminium_30Rnd"};



	attachments[]=
	{
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_PistolGrip",
		"LFV_ReceiverOptic",
		"LFV_HGRailTop",
		"LFV_HGOptic",
		"LFV_Muzzle"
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
			"TK_AK103_Shot_1st_SoundSet",
			"TK_AK103_Shot_1st_Interior_SoundSet",
			"TK_AK103_Tail_SoundSet",
			"TK_AK103_InteriorTail_SoundSet",
			"AK74_Slapback_SoundSet",
			"AK74_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"AK74_1st_silencer_SoundSet",
				"AK74_silencerTail_SoundSet",
				"AK74_silencerInteriorTail_SoundSet"
			},
			{
				"AK74_1st_silencerHomeMade_SoundSet",
				"AK74_silencerHomeMadeTail_SoundSet",
				"AK74_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_AK101";
		recoilProne="recoil_AK101_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_AK103_Shot_1st_SoundSet",
			"TK_AK103_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_AK103_Shot_SoundSet",
			"TK_AK103_Shot_Interior_SoundSet",
			"TK_AK103_Tail_SoundSet",
			"TK_AK103_InteriorTail_SoundSet",
			"AK74_Slapback_SoundSet",
			"AK74_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{"AK74_1st_silencer_SoundSet"},
			{"AK74_1st_silencerHomeMade_SoundSet"}
		};
		soundSetShotExt[]=
		{
			{
				"AK74_silencer_SoundSet",
				"AK74_silencerTail_SoundSet",
				"AK74_silencerInteriorTail_SoundSet"
			},
			{
				"AK74_silencerHomeMade_SoundSet",
				"AK74_silencerHomeMadeTail_SoundSet",
				"AK74_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.097999997;
		recoil="recoil_AK101";
		recoilProne="recoil_AK101_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_dovetail optic_ak_rear";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="AK103";
		caliber="762x39";
		receptorMassKg=2.127;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.002;
		n0=80;
		tRouteMs=200;
		tags="family:ak cal:762x39 feed:ak mount:grip_ak rail:pic1913 rail:dovetail zero:rigid";
		slots[]=
		{
			"handguard",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"hg_rail_top",
			"hg_optic",
			"muzzle"
		};
		vital[]={
			"stock",
			"pistolgrip"
		};
	};
};
