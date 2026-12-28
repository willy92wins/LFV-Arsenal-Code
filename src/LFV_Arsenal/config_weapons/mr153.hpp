












































class TK_MR153: Saiga
{



	model = "LFV_Arsenal\data\mr153\models\mr153.p3d";
	scope=2;
	displayName="$STR_TK_MR153";
	descriptionShort="$STR_TK_MR153_DESC";




	weight=1200;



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
		"TK_Mag_MR153_4Rnd"
	};






	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_ReceiverOptic"
	};



	hiddenSelections[]={};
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
			"TK_MR153_Shot_SoundSet",
			"TK_MR153_Tail_SoundSet",
			"TK_MR153_InteriorTail_SoundSet",
			"Saiga_Slapback_SoundSet",
			"Saiga_Tail_2D_SoundSet",
			"TK_MR153_Shot_Interior_SoundSet"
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
		profileId="MR153";
		caliber="12x70";

		receptorMassKg=1.20;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.01;
		n0=100;
		tRouteMs=200;




		tags="family:shotgun cal:12x70 feed:tube12 rail:none zero:rigid";




		slots[]=
		{
			"barrel",
			"handguard",
			"stock",
			"magazine",
			"receiver_optic"
		};

		vital[]={
			"barrel",
			"handguard",
			"stock"
		};
	};
};
