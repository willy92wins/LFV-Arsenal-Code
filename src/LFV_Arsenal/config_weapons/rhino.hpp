




















































class TK_Rhino: Magnum_Base
{
	model = "LFV_Arsenal\data\rhino\models\rhino.p3d";
	scope=2;
	displayName="$STR_TK_RHINO";
	descriptionShort="$STR_TK_RHINO_DESC";

	weight=500;

	WeaponLength=0.1708;

	itemSize[]={3,2};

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
			"TK_Rhino_Shot_SoundSet",
			"Magnum_Tail_2D_SoundSet",
			"TK_Rhino_Shot_Interior_SoundSet",
			"TK_Rhino_Tail_SoundSet",
			"TK_Rhino_InteriorTail_SoundSet"
		};
		reloadTime=0.13;
		dispersion=0.0044999998;
		magazineSlot="magazine";
	};

	chamberSize=1;

	chamberableFrom[]={"Ammo_9x19"};

	magazines[]={"TK_Mag_Rhino_Chiappa_6Rnd"};

	attachments[]={"LFV_PistolGrip"};

	muzzles[]={"this"};

	DisplayMagazine=1;






	weaponStateAnim="dz\anims\anm\player\reloads\Deagle\w_Deagle_states.anm";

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

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	class NoiseShoot
	{
		strength=80;
		type="shot";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="Rhino";
		caliber="9x19";

		receptorMassKg=0.50;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;

		d0=0.0045;

		n0=80;
		tRouteMs=200;


		tags="family:rhino cal:9x19 feed:cyl9x19 door:cylinder zero:rigid";

		slots[]={"pistolgrip","magazine"};


		vital[]={};
	};
};
