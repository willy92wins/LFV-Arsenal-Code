




















































































class TK_SA58: FAL
{
	model = "LFV_Arsenal\data\sa58\models\sa58.p3d";
	scope=2;
	displayName="$STR_TK_SA58";

	descriptionShort="$STR_TK_SA58_DESC";

	weight=2075;

	WeaponLength=1.1;



	initSpeedMultiplier=0.9;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto", "FullAuto"};

	chamberableFrom[]=
	{
		"Ammo_308Win",
		"Ammo_308WinTracer"
	};
	magazines[]=
	{

		"Mag_FAL_20Rnd",

		"TK_Mag_FAL_DS_Arms_SA58_20Rnd"
	};



	attachments[]=
	{
		"LFV_Handguard",
		"LFV_StockAdapter",
		"LFV_Stock",
		"LFV_PistolGrip",
		"LFV_ReceiverOptic",
		"LFV_Muzzle"
	};

	hiddenSelections[]={"camo"};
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
			"TK_SA58_Shot_1st_SoundSet",
			"TK_SA58_Shot_1st_Interior_SoundSet",
			"TK_SA58_Tail_SoundSet",
			"TK_SA58_InteriorTail_SoundSet",
			"FAL_Slapback_SoundSet",
			"FAL_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{

			{
				"FAL_1st_silencerHomeMade_SoundSet",
				"FAL_silencerHomeMadeTail_SoundSet",
				"FAL_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_fal";
		recoilProne="recoil_fal_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_SA58_Shot_1st_SoundSet",
			"TK_SA58_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_SA58_Shot_SoundSet",
			"TK_SA58_Shot_Interior_SoundSet",
			"TK_SA58_Tail_SoundSet",
			"TK_SA58_InteriorTail_SoundSet",
			"FAL_Slapback_SoundSet",
			"FAL_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{

			{
				"FAL_1st_silencerHomeMade_SoundSet"
			}
		};
		soundSetShotExt[]=
		{

			{
				"FAL_silencerHomeMade_SoundSet",
				"FAL_silencerHomeMadeTail_SoundSet",
				"FAL_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.097999997;
		recoil="recoil_fal";
		recoilProne="recoil_fal_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="SA58";
		caliber="762x51";

		receptorMassKg=2.075;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.002;
		n0=80;
		tRouteMs=200;



		tags="family:battle_rifle cal:762x51 feed:fal mount:fal mount:stock_sa58 rail:pic1913 zero:iron";


		slots[]=
		{
			"handguard",
			"stock_adapter",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"muzzle"
		};




		vital[]={};
	};
};
