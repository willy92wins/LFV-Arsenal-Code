









































































class TK_RFB: FAL
{
	model = "LFV_Arsenal\data\rfb\models\rfb.p3d";
	scope=2;
	displayName="$STR_TK_RFB";

	descriptionShort="$STR_TK_RFB_DESC";


	weight=2121;

	WeaponLength=1.1;

	initSpeedMultiplier=0.89999998;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto"};

	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_RFB_Shot_1st_SoundSet",
			"TK_RFB_Shot_1st_Interior_SoundSet",
			"TK_RFB_Tail_SoundSet",
			"TK_RFB_InteriorTail_SoundSet",
			"FAL_Slapback_SoundSet",
			"FAL_Tail_2D_SoundSet"
		};
		soundSetShotExt[]={{"FAL_1st_silencerHomeMade_SoundSet","FAL_silencerHomeMadeTail_SoundSet","FAL_silencerInteriorHomeMadeTail_SoundSet"}};
		reloadTime=0.12;
		recoil="recoil_fal";
		recoilProne="recoil_fal_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};

	chamberableFrom[]=
	{
		"Ammo_308Win",
		"Ammo_308WinTracer"
	};


	magazines[]=
	{
		"Mag_FAL_20Rnd",
		"TK_Mag_FAL_DS_Arms_SA58_20Rnd"
	};

	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_ReceiverOptic",
		"LFV_Muzzle"
	};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	simpleHiddenSelections[]={};

	class NoiseShoot
	{
		strength=100;
		type="shot";
	};


	weaponStateAnim="dz\anims\anm\player\reloads\FNFaL\w_FNFaL_states.anm";
	lfvRailProv = "optic_rfb";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{

		profileId="RFB";
		caliber="762x51";

		receptorMassKg=2.121;


		referenceMassKg=3.20;


		e0=50;
		rv0=100;
		rh0=100;



		d0=0.002;



		n0=80;

		tRouteMs=200;

		tags="family:rfb cal:762x51 feed:fal rail:pic1913 zero:rigid";




		slots[]=
		{
			"barrel",
			"handguard",
			"receiver_optic",
			"muzzle",
			"magazine",
			"hg_optic"
		};




		vital[]={};
	};
};
