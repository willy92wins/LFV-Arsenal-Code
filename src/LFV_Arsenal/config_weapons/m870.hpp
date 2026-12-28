















































































class TK_M870: Mp133Shotgun
{


	model = "LFV_Arsenal\data\m870\models\m870.p3d";
	scope=2;
	displayName="$STR_TK_M870";
	descriptionShort="$STR_TK_M870_DESC";


	weight=1650;


	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};



	WeaponLength=1.042;



	modes[]={"Single"};




	chamberSize=5;




	DisplayMagazine=0;
	chamberableFrom[]=
	{
		"Ammo_12gaPellets",
		"Ammo_12gaSlug",
		"Ammo_12gaRubberSlug",
		"Ammo_12gaBeanbag"
	};





	magazines[]=
	{
	};


	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_ReceiverOptic"
	};









	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={"LFV_Arsenal\data\m870\textures\m870_weapon_remington_model_870_12g_co.paa"};
	hiddenSelectionsMaterials[]={"LFV_Arsenal\data\m870\rvmat\m870_weapon_remington_model_870_12g.rvmat"};



	class NoiseShoot
	{
		strength=100;
		type="shot";
	};








	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_M870_Shot_SoundSet",
			"TK_M870_Tail_SoundSet",
			"TK_M870_InteriorTail_SoundSet",
			"Mp133_Slapback_SoundSet",
			"Mp133_Tail_2D_SoundSet",
			"TK_M870_Shot_Interior_SoundSet"
		};
		reloadTime=1;
		recoil="recoil_Mp133";
		recoilProne="recoil_Mp133_prone";
		dispersion=0.0099999998;
		firespreadangle=1.5;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_m870";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="M870";
		caliber="12x70";

		receptorMassKg=1.65;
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
			"receiver_optic"
		};




		vital[]=
		{
			"barrel",
			"handguard",
			"stock"
		};
	};
};
