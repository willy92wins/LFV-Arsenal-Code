






































class TK_AA12: Saiga
{


	model = "LFV_Arsenal\data\aa12\models\aa12.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_AA12";
	descriptionShort="$STR_TK_AA12_DESC";





	weight=3680;

	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;


	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};







	modes[]={"SemiAuto", "FullAuto"};
	chamberableFrom[]=
	{
		"Ammo_12gaPellets",
		"Ammo_12gaSlug",
		"Ammo_12gaRubberSlug",
		"Ammo_12gaBeanbag"
	};





	magazines[]=
	{
		"TK_Mag_AA12_8Rnd"
	};



	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Stock"
	};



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
			"TK_AA12_Shot_1st_SoundSet",
			"TK_AA12_Shot_1st_Interior_SoundSet",
			"TK_AA12_Tail_SoundSet",
			"TK_AA12_InteriorTail_SoundSet",
			"Saiga_Slapback_SoundSet",
			"Saiga_Tail_2D_SoundSet"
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
			"TK_AA12_Shot_1st_SoundSet",
			"TK_AA12_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_AA12_Shot_SoundSet",
			"TK_AA12_Shot_Interior_SoundSet",
			"TK_AA12_Tail_SoundSet",
			"TK_AA12_InteriorTail_SoundSet",
			"Saiga_Slapback_SoundSet",
			"Saiga_Tail_2D_SoundSet"
		};
		reloadTime=0.18000001;
		dispersion=0.0015;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="AA12";
		caliber="12x70";

		receptorMassKg=3.68;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.01;
		n0=100;
		tRouteMs=200;


		tags="family:shotgun cal:12x70 feed:box12 mount:barrel_aa12 mount:stock_aa12 rail:none zero:rigid";
		slots[]=
		{
			"barrel",
			"stock",
			"magazine"
		};
		vital[]={
			"barrel",
			"stock"
		};
	};
};
