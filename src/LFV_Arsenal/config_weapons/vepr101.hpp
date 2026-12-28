



























































class TK_VEPR101: AK101
{
	model = "LFV_Arsenal\data\vepr101\models\vepr101.p3d";
	scope=2;
	displayName="$STR_TK_VEPR101";
	descriptionShort="$STR_TK_VEPR101_DESC";
	weight=3287;


	initSpeedMultiplier=1.05;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	modes[]={"SemiAuto"};
	chamberableFrom[]=
	{
		"Ammo_308Win",
		"Ammo_308WinTracer"
	};
	magazines[]=
	{
		"TK_Mag_VeprHunter_VPO101_5Rnd"
	};
	attachments[]=
	{
		"LFV_ReceiverOptic",
		"LFV_Muzzle"
	};




	hiddenSelections[]=
	{
		"camo",
		"magazine"
	};

	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={"magazine"};
	class NoiseShoot
	{
		strength=80;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_VEPR101_Shot_1st_SoundSet",
			"TK_VEPR101_Shot_1st_Interior_SoundSet",
			"TK_VEPR101_Tail_SoundSet",
			"TK_VEPR101_InteriorTail_SoundSet",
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
	lfvRailProv = "optic_dovetail";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="VEPR101";
		caliber="762x51";
		receptorMassKg=3.287;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.002;
		n0=80;
		tRouteMs=200;



		tags="family:ak_hunting cal:762x51 feed:ak mount:grip_ak rail:dovetail zero:rigid";





		slots[]=
		{
			"magazine",
			"receiver_optic",
			"muzzle"
		};



		vital[]={ };
	};
};
