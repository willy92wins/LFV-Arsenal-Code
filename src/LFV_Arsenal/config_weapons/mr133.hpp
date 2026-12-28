






































class TK_MR133: Mp133Shotgun
{


	model = "LFV_Arsenal\data\mr133\models\mr133.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_MR133";
	descriptionShort="$STR_TK_MR133_DESC";



	weight=1330;


	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};




	modes[]={"Single"};









	chamberSize=6;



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
		"LFV_Stock"
	};






	simpleHiddenSelections[]={"magazine"};
	boneRemap[]=
	{
		"bolt",
		"Weapon_Bolt",
		"pump",
		"Weapon_Bone_01",
		"charging",
		"Weapon_Bone_01",
		"feedRamp",
		"Weapon_Bone_02",
		"trigger",
		"Weapon_Trigger",
		"bullet",
		"Weapon_Bullet",
		"boltrelease",
		"Weapon_Bone_03"
	};
	class NoiseShoot
	{
		strength=100;
		type="shot";
	};








	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_MR133_Shot_SoundSet",
			"TK_MR133_Tail_SoundSet",
			"TK_MR133_InteriorTail_SoundSet",
			"Mp133_Slapback_SoundSet",
			"Mp133_Tail_2D_SoundSet",
			"TK_MR133_Shot_Interior_SoundSet"
		};
		reloadTime=1;
		recoil="recoil_Mp133";
		recoilProne="recoil_Mp133_prone";
		dispersion=0.0099999998;
		firespreadangle=1.5;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_mr133";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="MR133";
		caliber="12x70";

		receptorMassKg=1.33;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.01;
		n0=100;
		tRouteMs=200;





		tags="family:shotgun cal:12x70 feed:tube12 rail:measured zero:rigid";



		slots[]=
		{
			"barrel",
			"handguard",
			"stock"
		};
		vital[]={
			"barrel",
			"handguard",
			"stock"
		};
	};
};
