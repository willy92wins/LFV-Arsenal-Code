











































































class TK_TOZ106: Scout
{
	model = "LFV_Arsenal\data\toz106\models\toz106.p3d";
	scope=2;
	displayName="$STR_TK_TOZ106";
	descriptionShort="$STR_TK_TOZ106_DESC";


	weight=1300;

	WeaponLength=0.810;

	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"Single"};
	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_TOZ106_Shot_SoundSet",
			"TK_TOZ106_Tail_SoundSet",
			"TK_TOZ106_InteriorTail_SoundSet",
			"Saiga_Slapback_SoundSet",
			"Saiga_Tail_2D_SoundSet",
			"TK_TOZ106_Shot_Interior_SoundSet"
		};
		reloadTime=2;
		recoil="recoil_Saiga12";
		recoilProne="recoil_Saiga12_prone";
		dispersion=0.0099999998;
		firespreadangle=1.5;
		magazineSlot="magazine";
	};


	chamberableFrom[]=
	{
		"TK_Ammo_20x70_Shot75",
		"TK_Ammo_20x70_Shot62",
		"TK_Ammo_20x70_Shot56",
		"TK_Ammo_20x70_Poleva3",
		"TK_Ammo_20x70_Poleva6u"
	};


	magazines[]=
	{
		"TK_Mag_TOZ106_MTs2001Sb3_2Rnd"
	};




	attachments[]=
	{
		"LFV_PistolGrip",
		"LFV_Stock"
	};






	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={"LFV_Arsenal\data\toz106\textures\toz106_weapon_toz_toz_106_20g_co.paa"};
	hiddenSelectionsMaterials[]={"LFV_Arsenal\data\toz106\rvmat\toz106_weapon_toz_toz_106_20g.rvmat"};





	simpleHiddenSelections[]={};





	boneRemap[]=
	{
		"bolthandle","Weapon_Bolt",
		"boltbody","Weapon_Bone_04",
		"boltbodyS","Weapon_Bone_05",
		"trigger","Weapon_Trigger",
		"bullet","Weapon_Bullet",
		"magazine","Weapon_Magazine",
		"bolt","Weapon_Bolt"
	};
	class NoiseShoot
	{
		strength=100;
		type="shot";
	};
	lfvRailProv = "optic_dovetail";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="TOZ106";




		caliber="20x70";
		receptorMassKg=1.30;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.01;
		n0=100;
		tRouteMs=200;



		tags="family:shotgun cal:20x70 feed:box12 rail:mod_mount zero:rigid";

		slots[]=
		{
			"magazine",
			"pistolgrip",
			"stock"
		};






		vital[]={
			"pistolgrip",
			"stock"
		};
	};
};
