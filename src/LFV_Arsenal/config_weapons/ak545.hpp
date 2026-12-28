



































































class TK_AK545: AK74
{
	model="LFV_Arsenal\data\ak545\models\ak545.p3d";
	scope=2;
	displayName="$STR_TK_AK545";

	descriptionShort="$STR_TK_AK545_DESC";



	weight=2580;



	initSpeedMultiplier=0.69999999;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto"};

	chamberableFrom[]=
	{
		"Ammo_545x39",
		"Ammo_545x39Tracer"
	};


	magazines[]=
	{
		"TK_Mag_AK545_6l23_30Rnd"
	};


	attachments[]=
	{"LFV_Handguard", "LFV_StockAdapter", "LFV_Stock", "LFV_PistolGrip", "LFV_ReceiverOptic", "LFV_Muzzle"};


	hiddenSelections[]={};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={};

	class NoiseShoot
	{
		strength=80;
		type="shot";
	};









	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_AK545_Shot_1st_SoundSet",
			"TK_AK545_Shot_1st_Interior_SoundSet",
			"TK_AK545_Tail_SoundSet",
			"TK_AK545_InteriorTail_SoundSet",
			"AK74_Slapback_SoundSet",
			"AK74_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"AK74_1st_silencer_SoundSet",
				"AK74_silencerTail_SoundSet",
				"AK74_silencerInteriorTail_SoundSet"
			},
			{
				"AK74_1st_silencerHomeMade_SoundSet",
				"AK74_silencerHomeMadeTail_SoundSet",
				"AK74_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_AK74";
		recoilProne="recoil_AK74_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{



		profileId="AK545";
		caliber="545x39";


		receptorMassKg=2.58;


		referenceMassKg=3.20;


		e0=50;
		rv0=100;
		rh0=100;


		d0=0.002;

		n0=80;

		tRouteMs=200;







		tags="family:ak545 cal:545x39 feed:ak mount:grip_ak rail:pic1913 zero:rigid";

		slots[]=
		{
			"handguard",
			"stock_adapter",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"muzzle",
			"foregrip",
			"tactical"
		};







		vital[]={};
	};
};
