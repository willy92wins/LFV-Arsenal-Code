
























































































class TK_RSh12: Magnum_Base
{
	model = "LFV_Arsenal\data\rsh12\models\rsh12.p3d";
	scope=2;
	displayName="$STR_TK_RSH12";

	descriptionShort="$STR_TK_RSH12_DESC";


	weight=1120;

	WeaponLength=0.3763;



	itemSize[]={4,2};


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
			"TK_RSh12_Shot_SoundSet",
			"Magnum_Tail_2D_SoundSet",
			"TK_RSh12_Shot_Interior_SoundSet",
			"TK_RSh12_Tail_SoundSet",
			"TK_RSh12_InteriorTail_SoundSet"
		};
		reloadTime=0.13;
		dispersion=0.0044999998;
		magazineSlot="magazine";
	};





	chamberSize=1;







	chamberableFrom[]={"TK_Ammo_127x55_PS"};


	magazines[]={"TK_Mag_RSh12_5Rnd"};

	attachments[]={"LFV_PistolGrip","LFV_ReceiverOptic"};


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


		profileId="RSh12";
		caliber="127x55";


		receptorMassKg=1.12;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;



		d0=0.0045;

		n0=80;
		tRouteMs=200;




		tags="family:rsh12 cal:127x55 feed:cyl127 door:cylinder zero:rigid";

		slots[]={"pistolgrip","magazine","receiver_optic"};







		vital[]={};
	};
};
