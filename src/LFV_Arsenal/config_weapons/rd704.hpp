











































class TK_RD704: AKM
{


	model = "LFV_Arsenal\data\rd704\models\rd704.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_RD704";
	descriptionShort="$STR_TK_RD704_DESC";








	weight=1290;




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
		"LFV_StockAdapter",
		"LFV_Stock",
		"LFV_PistolGrip",
		"LFV_ReceiverOptic",
		"LFV_Muzzle"
	};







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
			"TK_RD704_Shot_1st_SoundSet",
			"TK_RD704_Shot_1st_Interior_SoundSet",
			"TK_RD704_Tail_SoundSet",
			"TK_RD704_InteriorTail_SoundSet",
			"AKM_Slapback_SoundSet",
			"AKM_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"AKM_1st_silencer_SoundSet",
				"AKM_silencerTail_SoundSet",
				"AKM_silencerInteriorTail_SoundSet"
			},
			{
				"AKM_1st_silencerHomeMade_SoundSet",
				"AKM_silencerHomeMadeTail_SoundSet",
				"AKM_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_AKM";
		recoilProne="recoil_AKM_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_RD704_Shot_1st_SoundSet",
			"TK_RD704_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_RD704_Shot_SoundSet",
			"TK_RD704_Shot_Interior_SoundSet",
			"TK_RD704_Tail_SoundSet",
			"TK_RD704_InteriorTail_SoundSet",
			"AKM_Slapback_SoundSet",
			"AKM_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{"AKM_1st_silencer_SoundSet"},
			{"AKM_1st_silencerHomeMade_SoundSet"}
		};
		soundSetShotExt[]=
		{
			{
				"AKM_silencer_SoundSet",
				"AKM_silencerTail_SoundSet",
				"AKM_silencerInteriorTail_SoundSet"
			},
			{
				"AKM_silencerHomeMade_SoundSet",
				"AKM_silencerHomeMadeTail_SoundSet",
				"AKM_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.097999997;
		recoil="recoil_AKM";
		recoilProne="recoil_AKM_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="RD704";
		caliber="762x39";
		receptorMassKg=1.29;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.002;
		n0=80;
		tRouteMs=200;
		tags="family:ak cal:762x39 feed:ak mount:grip_ak rail:pic1913 zero:rigid";









		slots[]=
		{"stock", "pistolgrip", "magazine", "receiver_optic", "muzzle", "stock_adapter"};



		vital[]={
			"stock",
			"pistolgrip"
		};
	};
};
