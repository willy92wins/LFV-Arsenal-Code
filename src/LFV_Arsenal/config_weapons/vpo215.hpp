



















































































class TK_VPO215: CZ527_Base
{
	model = "LFV_Arsenal\data\vpo215\models\vpo215.p3d";
	scope=2;
	displayName="$STR_TK_VPO215";

	descriptionShort="$STR_TK_VPO215_DESC";


	weight=640;

	WeaponLength=1.0913;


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
			"TK_VPO215_Shot_SoundSet",
			"TK_VPO215_Shot_Interior_SoundSet",
			"TK_VPO215_Tail_SoundSet",
			"TK_VPO215_InteriorTail_SoundSet",
			"CR527_Tail_2D_SoundSet"
		};
		soundSetShotExt[]={{"CR527_silencerHomeMade_SoundSet","CR527_silencerHomeMadeTail_SoundSet","CR527_silencerInteriorHomeMadeTail_SoundSet"}};
		reloadTime=1;
		recoil="recoil_cz527";
		recoilProne="recoil_cz527_prone";
		dispersion=0.001;
		magazineSlot="magazine";
	};


	chamberableFrom[]={"TK_Ammo_366tkm_PS"};


	magazines[]={"TK_Mag_VPO215_4Rnd"};

	attachments[]={"LFV_Barrel","LFV_Stock","LFV_ReceiverOptic"};


	muzzles[]={"this"};


	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={};

	class NoiseShoot
	{
		strength=100;
		type="shot";
	};
	lfvRailProv = "optic_vpo215";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{


		profileId="VPO215";
		caliber="366tkm";

		receptorMassKg=0.64;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.001;

		n0=100;
		tRouteMs=200;



		tags="family:vpo215 cal:366tkm feed:366tkm zero:rigid";

		slots[]={"barrel","stock","magazine","receiver_optic","hg_optic"};






		vital[]={};
	};
};
