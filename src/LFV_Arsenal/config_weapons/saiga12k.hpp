




















































class TK_Saiga12K: Saiga
{
	model = "LFV_Arsenal\data\saiga12k\models\saiga12k.p3d";
	scope=2;
	displayName="$STR_TK_SAIGA12K";
	descriptionShort="$STR_TK_SAIGA12K_DESC";


	weight=2500;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	modes[]={"SemiAuto", "FullAuto"};

	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_Saiga12K_Shot_SoundSet",
			"TK_Saiga12K_Tail_SoundSet",
			"TK_Saiga12K_InteriorTail_SoundSet",
			"Saiga_Slapback_SoundSet",
			"Saiga_Tail_2D_SoundSet",
			"TK_Saiga12K_Shot_Interior_SoundSet"
		};
		reloadTime=0.34999999;
		recoil="recoil_Saiga12";
		recoilProne="recoil_Saiga12_prone";
		dispersion=0.0099999998;
		firespreadangle=1.5;
		magazineSlot="magazine";
	};

	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_Saiga12K_Shot_1st_SoundSet",
			"TK_Saiga12K_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_Saiga12K_Shot_SoundSet",
			"TK_Saiga12K_Tail_SoundSet",
			"TK_Saiga12K_InteriorTail_SoundSet",
			"Saiga_Slapback_SoundSet",
			"Saiga_Tail_2D_SoundSet",
			"TK_Saiga12K_Shot_Interior_SoundSet"
		};
		reloadTime=0.18000001;
		dispersion=0.0015;
		magazineSlot="magazine";
	};

	chamberableFrom[]=
	{
		"Ammo_12gaPellets",
		"Ammo_12gaSlug",
		"Ammo_12gaRubberSlug",
		"Ammo_12gaBeanbag"
	};


	magazines[]=
	{
		"Mag_Saiga_5Rnd",
		"Mag_Saiga_8Rnd",
		"Mag_Saiga_Drum20Rnd",
		"TK_Mag_Saiga12_Sb5_5Rnd"
	};



	attachments[]=
	{
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_PistolGrip",
		"LFV_ReceiverOptic",
		"LFV_Muzzle"
	};



	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	class NoiseShoot
	{

		strength=100;
		type="shot";
	};
	lfvRailProv = "optic_dovetail";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="Saiga12K";
		caliber="12x70";
		receptorMassKg=2.5;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;

		d0=0.01;
		n0=100;
		tRouteMs=200;
		tags="family:shotgun cal:12x70 feed:box12 mount:handguard_saiga12k mount:stock_saiga12k mount:grip_ak rail:ak_side rail:dovetail zero:rigid";
		slots[]=
		{
			"handguard",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"muzzle"
		};
		vital[]={
			"handguard",
			"stock",
			"pistolgrip"
		};
	};
};
