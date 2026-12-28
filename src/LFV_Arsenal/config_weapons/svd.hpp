


























	class TK_SVD: SVD
	{
		model = "LFV_Arsenal\data\svd\models\svd.p3d";
		scope=2;
		displayName="$STR_TK_SVD";
		descriptionShort="$STR_TK_SVD_DESC";


		weight=2250;



		initSpeedMultiplier=1;

		dispersionModifier=0;
		noiseShootModifier=0;

		recoilModifier[]={1,1,1};
		swayModifier[]={1,1,1};

		modes[]={"SemiAuto"};

		chamberableFrom[]=
		{
			"Ammo_762x54",
			"Ammo_762x54Tracer"
		};





		magazines[]=
		{
			"TK_Mag_SVD_10Rnd",
			"Mag_SVD_10Rnd"
		};






		attachments[]=
		{
			"LFV_PistolGrip",
			"LFV_Stock",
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
				"TK_SVD_Shot_SoundSet",
				"TK_SVD_Shot_Interior_SoundSet",
				"TK_SVD_Tail_SoundSet",
				"TK_SVD_InteriorTail_SoundSet",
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
	lfvRailProv = "optic_dovetail optic_svd_band";
	lfvExclusiveFgBipod = 1;
		class LFV_Assembly
		{
			profileId="SVD";
			caliber="762x54r";
			receptorMassKg=2.25;
			referenceMassKg=3.20;
			e0=50;
			rv0=100;
			rh0=100;

			d0=0.00085;


			n0=100;
			tRouteMs=200;


			tags="family:svd family:dmr cal:762x54r feed:svd54r mount:grip_svd rail:side_mount rail:dovetail zero:rigid";




			slots[]=
			{
				"pistolgrip",
				"stock",
				"magazine",
				"receiver_optic"
			};


			vital[]=
			{ };
		};
	};
