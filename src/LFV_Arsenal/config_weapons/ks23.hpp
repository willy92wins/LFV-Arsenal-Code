















































class TK_KS23: Saiga
{


	model = "LFV_Arsenal\data\ks23\models\ks23.p3d";
	scope=2;
	displayName="$STR_TK_KS23";
	descriptionShort="$STR_TK_KS23_DESC";



	weight=1590;

	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	WeaponLength=0.799;




	modes[]={"Single"};
	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_KS23_Shot_SoundSet",
			"TK_KS23_Tail_SoundSet",
			"TK_KS23_InteriorTail_SoundSet",
			"Mp133_Slapback_SoundSet",
			"Mp133_Tail_2D_SoundSet",
			"TK_KS23_Shot_Interior_SoundSet"
		};
		reloadTime=1;
		recoil="recoil_Mp133";
		recoilProne="recoil_Mp133_prone";
		dispersion=0.0099999998;
		firespreadangle=1.5;
		magazineSlot="magazine";
	};


	chamberSize=1;


	DisplayMagazine=1;




	chamberableFrom[]=
	{
		"TK_Ammo_23x75_Barrikada",
		"TK_Ammo_23x75_Shrapnel10"
	};


	magazines[]=
	{
		"TK_Mag_KS23_3Rnd"
	};





	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_ReceiverOptic"
	};




	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={"LFV_Arsenal\data\ks23\textures\ks23_weapon_toz_ks23m_23x75_co.paa"};
	hiddenSelectionsMaterials[]={"LFV_Arsenal\data\ks23\rvmat\ks23_weapon_toz_ks23m_23x75.rvmat"};



	class NoiseShoot
	{
		strength=100;
		type="shot";
	};
	lfvRailProv = "optic_mr133";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="KS23";
		caliber="23x75";

		receptorMassKg=1.59;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.01;
		n0=100;
		tRouteMs=200;




		tags="family:shotgun cal:23x75 feed:tube23x75 rail:mod_mount zero:rigid";
		slots[]=
		{
			"barrel",
			"handguard",
			"stock",
			"magazine",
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
