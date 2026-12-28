





























































class TK_DeagleL5: Glock19
{
	model = "LFV_Arsenal\data\deagle\models\deagle.p3d";
	scope=2;
	displayName="$STR_TK_DEAGLEL5";

	descriptionShort="$STR_TK_DEAGLEL5_DESC";


	weight=1327;

	WeaponLength=0.2445;


	itemSize[]={4,2};

	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto"};

	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_DeagleL5_Shot_SoundSet",
			"Glock19_Tail_2D_SoundSet",
			"TK_DeagleL5_Shot_Interior_SoundSet",
			"TK_DeagleL5_Tail_SoundSet",
			"TK_DeagleL5_InteriorTail_SoundSet"
		};
		soundSetShotExt[]={{"Glock19_silencer_SoundSet","Glock19_silencerTail_SoundSet","Glock19_silencerInteriorTail_SoundSet"},{"Glock19_silencerHomeMade_SoundSet","Glock19_silencerHomeMadeTail_SoundSet","Glock19_silencerInteriorHomeMadeTail_SoundSet"}};
		reloadTime=0.13;
		recoil="recoil_Glock";
		recoilProne="recoil_Glock_prone";
		dispersion=0.003;
		magazineSlot="magazine";
	};


	chamberableFrom[]={"TK_Ammo_127x33_PS"};


	magazines[]={"TK_Mag_DeagleL5_7Rnd"};


	attachments[]={"LFV_ReceiverOptic"};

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


		profileId="DeagleL5";
		caliber="127x33";

		receptorMassKg=1.327;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.003;

		n0=80;
		tRouteMs=200;



		tags="family:deaglel5 cal:127x33 feed:pistol127x33 mount:grip_integrado";

		slots[]={"receiver_optic"};





		vital[]={};
	};
};
