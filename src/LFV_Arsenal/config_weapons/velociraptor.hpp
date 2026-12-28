


































class TK_Velociraptor: AKM
{




	model = "LFV_Arsenal\data\velociraptor\models\velociraptor.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_VELOCIRAPTOR";
	descriptionShort="$STR_TK_VELOCIRAPTOR_DESC";






	weight=1270;


	initSpeedMultiplier=0.9;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};






	hiddenSelections[]={"camo","magazine"};
	simpleHiddenSelections[]={"magazine"};
	modes[]={"SemiAuto", "FullAuto"};



	chamberableFrom[]=
	{
		"TK_Ammo_762x35_M62",
		"TK_Ammo_762x35_AP",
		"TK_Ammo_762x35_Whisper"
	};





	magazines[]=
	{
		"TK_Mag_AK_C10_30Rnd"
	};



	attachments[]=
	{
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_PistolGrip",
		"LFV_ReceiverOptic"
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
			"TK_Velociraptor_Shot_1st_SoundSet",
			"TK_Velociraptor_Shot_1st_Interior_SoundSet",
			"TK_Velociraptor_Tail_SoundSet",
			"TK_Velociraptor_InteriorTail_SoundSet",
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
			"TK_Velociraptor_Shot_1st_SoundSet",
			"TK_Velociraptor_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_Velociraptor_Shot_SoundSet",
			"TK_Velociraptor_Shot_Interior_SoundSet",
			"TK_Velociraptor_Tail_SoundSet",
			"TK_Velociraptor_InteriorTail_SoundSet",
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
		profileId="Velociraptor";
		caliber="762x35";
		receptorMassKg=1.27;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.002;



		n0=80;
		tRouteMs=200;
		tags="family:ak cal:762x35 feed:ak mount:grip_ak rail:pic1913 zero:rigid";



		slots[]=
		{
			"handguard",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic"
		};



		vital[]={
			"stock",
			"pistolgrip"
		};
	};
};
