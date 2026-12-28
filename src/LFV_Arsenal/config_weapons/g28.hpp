
































































































































































































class TK_G28: FAL
{
	model = "LFV_Arsenal\data\g28\models\g28.p3d";
	scope=2;
	displayName="$STR_TK_G28";
	descriptionShort="$STR_TK_G28_DESC";


	weight=3600;



	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	simpleHiddenSelections[]={};

	modes[]={"SemiAuto"};
	chamberableFrom[]=
	{
		"Ammo_308Win",
		"Ammo_308WinTracer"
	};
	magazines[]=
	{
		"TK_Mag_HK417_HK_20Rnd"
	};



	attachments[]=
	{
		"LFV_Muzzle",
		"LFV_ReceiverOptic",
		"LFV_Stock",
		"LFV_PistolGrip",
		"LFV_StockAdapter"
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_G28_Shot_1st_SoundSet",
			"TK_G28_Shot_1st_Interior_SoundSet",
			"TK_G28_Tail_SoundSet",
			"TK_G28_InteriorTail_SoundSet",
			"FAL_Slapback_SoundSet",
			"FAL_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"FAL_1st_silencerHomeMade_SoundSet",
				"FAL_silencerHomeMadeTail_SoundSet",
				"FAL_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_fal";
		recoilProne="recoil_fal_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="G28";
		caliber="762x51";

		receptorMassKg=3.60;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		n0=80;
		tRouteMs=200;
		tags="family:dmr cal:762x51 feed:g28 rail:pic1913 zero:rigid mount:stock_417 mount:grip_ar15";

		slots[]=
		{
			"magazine",
			"muzzle",
			"receiver_optic",
			"stock",
			"pistolgrip",
			"stock_adapter"
		};

		vital[]={};
	};
};
