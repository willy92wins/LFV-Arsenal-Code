








































































class TK_MP155: Saiga
{
	model = "LFV_Arsenal\data\mp155\models\mp155.p3d";
	icon = "LFV_Arsenal\GUI\icons\armas\mp155.paa";
	scope=2;
	displayName="$STR_TK_MP155";
	descriptionShort="$STR_TK_MP155_DESC";


	weight=1880;

	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto"};
	chamberableFrom[]=
	{
		"Ammo_12gaPellets",
		"Ammo_12gaSlug",
		"Ammo_12gaRubberSlug",
		"Ammo_12gaBeanbag"
	};


	magazines[]=
	{
		"TK_Mag_MP155_6Rnd"
	};

	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_ReceiverOptic"
	};



	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	class NoiseShoot
	{
		strength=100;
		type="shot";
	};





	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_MP155_Shot_SoundSet",
			"TK_MP155_Tail_SoundSet",
			"TK_MP155_InteriorTail_SoundSet",
			"Saiga_Slapback_SoundSet",
			"Saiga_Tail_2D_SoundSet",
			"TK_MP155_Shot_Interior_SoundSet"
		};
		reloadTime=0.34999999;
		recoil="recoil_Saiga12";
		recoilProne="recoil_Saiga12_prone";
		dispersion=0.0099999998;
		firespreadangle=1.5;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_mr133";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="MP155";
		caliber="12x70";

		receptorMassKg=1.88;

		referenceMassKg=3.20;


		e0=50;
		rv0=100;
		rh0=100;
		d0=0.01;
		n0=100;
		tRouteMs=200;




		tags="family:shotgun cal:12x70 feed:tube12 mount:barrel_mp155 mount:hg_mp155 mount:stock_mp155 rail:pic1913 zero:rigid";
		slots[]=
		{
			"barrel",
			"handguard",
			"magazine",
			"stock",
			"receiver_optic"
		};
		vital[]={
			"barrel",
			"handguard",
			"stock"
		};
	};
};
