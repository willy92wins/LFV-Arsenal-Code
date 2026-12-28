

















































class TK_MC255: Magnum
{
	model = "LFV_Arsenal\data\mc255\models\mc255.p3d";
	scope=2;
	displayName="$STR_TK_MC255";
	descriptionShort="$STR_TK_MC255_DESC";





	inventorySlot[]={"Shoulder","Melee"};
	lootCategory="Rifles";
	itemSize[]={7,3};
	soundAttType="Rifle";
	weaponInfoType="RscWeaponZeroing";
	sightMisalignmentModifier[]={1,1,0};
	damagePerShot=0.05;
	barrelArmor=1.68;




	hiddenSelections[]={};






	muzzles[]={"this"};





	boneRemap[]=
	{
		"bolt","Weapon_Bolt",
		"magazine","Weapon_Magazine",
		"bullet","Weapon_Bullet",
		"trigger","Weapon_Trigger",
		"hammer","Weapon_Bone_01",
		"cylinder_arm","Weapon_Bone_03",
		"ejector","Weapon_Bone_04",
		"mag_release","Weapon_Bone_02"
	};




	DisplayMagazine=1;




	chamberSize=1;






	weaponStateAnim="dz\anims\anm\player\reloads\Deagle\w_Deagle_states.anm";


	weight=1500;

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
			"TK_MC255_Shot_SoundSet",
			"Magnum_Tail_2D_SoundSet",
			"TK_MC255_Shot_Interior_SoundSet",
			"TK_MC255_Tail_SoundSet",
			"TK_MC255_InteriorTail_SoundSet"
		};



		reloadTime=0.34999999;
		recoil="recoil_Saiga12";
		recoilProne="recoil_Saiga12_prone";
		dispersion=0.0099999998;
		firespreadangle=1.5;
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
		"TK_Mag_MC255_5Rnd"
	};









	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_Muzzle"
	};




	simpleHiddenSelections[]={};
	class NoiseShoot
	{
		strength=100;
		type="shot";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="MC255";
		caliber="12x70";
		receptorMassKg=1.50;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.01;
		n0=100;
		tRouteMs=200;





		tags="family:shotgun cal:12x70 feed:cyl12 mount:barrel_mc255 mount:stock_mc255 mount:handguard_mc255 mount:muzzle_mc255 door:cylinder rail:mod_mount zero:rigid";
		slots[]=
		{
			"barrel",
			"handguard",
			"magazine",
			"muzzle",
			"stock"
		};
		vital[]={
			"barrel",
			"stock"
		};
	};
};
