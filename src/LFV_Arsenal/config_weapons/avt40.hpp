















































































class TK_AVT40: SVD_Base
{
	model = "LFV_Arsenal\data\avt40\models\avt40.p3d";
	scope=2;
	displayName="$STR_TK_AVT40";

	descriptionShort="$STR_TK_AVT40_DESC";



	weight=1850;


	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	modes[]={"SemiAuto", "FullAuto"};

	chamberableFrom[]=
	{
		"Ammo_762x54",
		"Ammo_762x54Tracer"
	};
	magazines[]=
	{

		"TK_Mag_SVT40_10Rnd"
	};

	attachments[]=
	{
		"LFV_Stock",
		"LFV_Muzzle",
		"LFV_ReceiverOptic"
	};


	hiddenSelections[]={};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={};

	class NoiseShoot
	{
		strength=100;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_AVT40_Shot_SoundSet",
			"TK_AVT40_Shot_Interior_SoundSet",
			"TK_AVT40_Tail_SoundSet",
			"TK_AVT40_InteriorTail_SoundSet",
			"SVD_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"SVD_silencer_SoundSet",
				"SVD_silencerTail_SoundSet",
				"SVD_silencerInteriorTail_SoundSet"
			},
			{
				"SVD_silencerHomeMade_SoundSet",
				"SVD_silencerHomeMadeTail_SoundSet",
				"SVD_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		envShootingDecrease=0.80000001;
		envShootingDecreaseExt[]={0.050000001,0.050000001};
		reloadTime=0.12;
		recoil="recoil_svd";
		recoilProne="recoil_svd_prone";
		dispersion=0.00085000001;
		magazineSlot="magazine";
	};




	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_AVT40_Shot_1st_SoundSet",
			"TK_AVT40_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_AVT40_Shot_SoundSet",
			"TK_AVT40_Shot_Interior_SoundSet",
			"TK_AVT40_Tail_SoundSet",
			"TK_AVT40_InteriorTail_SoundSet",
			"SVD_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"SVD_silencer_SoundSet",
				"SVD_silencerTail_SoundSet",
				"SVD_silencerInteriorTail_SoundSet"
			},
			{
				"SVD_silencerHomeMade_SoundSet",
				"SVD_silencerHomeMadeTail_SoundSet",
				"SVD_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		envShootingDecrease=0.80000001;
		envShootingDecreaseExt[]={0.050000001,0.050000001};



		reloadTime=0.12;

		recoil="recoil_svd";
		recoilProne="recoil_svd_prone";

		dispersion=0.00085000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_dovetail";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{


		profileId="AVT40";
		caliber="762x54r";

		slots[]=
		{
			"stock",
			"magazine",
			"muzzle",
			"receiver_optic"
		};



		vital[]={};


		receptorMassKg=1.85;


		referenceMassKg=3.20;


		e0=50;
		rv0=100;
		rh0=100;


		d0=0.00085;

		n0=100;

		tRouteMs=200;







		tags="family:avt40 cal:762x54r feed:svt54r rail:side_mount rail:dovetail zero:rigid";
	};
};
