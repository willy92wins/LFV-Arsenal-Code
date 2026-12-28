


























class TK_G36: M4A1
{
	model="LFV_Arsenal\data\g36\models\g36.p3d";
	scope=2;
	displayName="$STR_TK_G36";



	descriptionShort="$STR_TK_G36_DESC";


	WeaponLength=1.0205;


	weight=800;



	initSpeedMultiplier=0.98;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};




	hiddenSelections[]={"camo"};
	simpleHiddenSelections[]={};


	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	chamberableFrom[]={"Ammo_556x45","Ammo_556x45Tracer"};





	magazines[]={"TK_Mag_G36_HK_30Rnd"};


	attachments[]=
	{"LFV_ReceiverOptic", "LFV_Muzzle", "LFV_HGRailTop", "LFV_Bipod", "LFV_Stock"};
	class NoiseShoot
	{

		strength=80;
		type="shot";
	};









	modes[]={"SemiAuto", "FullAuto"};
	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_G36_Shot_1st_SoundSet",
			"TK_G36_Shot_1st_Interior_SoundSet",
			"TK_G36_Tail_SoundSet",
			"TK_G36_InteriorTail_SoundSet",
			"M4A1_Slapback_SoundSet",
			"M4A1_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"M4A1_silencer_SoundSet",
				"M4A1_silencerTail_SoundSet",
				"M4A1_silencerInteriorTail_SoundSet"
			},
			{
				"M4A1_silencerHomeMade_SoundSet",
				"M4A1_silencerHomeMadeTail_SoundSet",
				"M4A1_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_m4";
		recoilProne="recoil_m4_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_G36_Shot_1st_SoundSet",
			"TK_G36_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_G36_Shot_SoundSet",
			"TK_G36_Shot_Interior_SoundSet",
			"TK_G36_Tail_SoundSet",
			"TK_G36_InteriorTail_SoundSet",
			"M4A1_Slapback_SoundSet",
			"M4A1_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{"M4A1_1st_silencer_SoundSet"},
			{"M4A1_1st_silencerHomeMade_SoundSet"}
		};
		soundSetShotExt[]=
		{
			{
				"M4A1_silencer_SoundSet",
				"M4A1_silencerTail_SoundSet",
				"M4A1_silencerInteriorTail_SoundSet"
			},
			{
				"M4A1_silencerHomeMade_SoundSet",
				"M4A1_silencerHomeMadeTail_SoundSet",
				"M4A1_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.064999998;
		recoil="recoil_m4";
		recoilProne="recoil_m4_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_g36 rail_g36 bipod_g36";
	lfvExclusiveFgBipod = 0;
	class LFV_Assembly
	{
		profileId="G36";
		caliber="556x45";


		receptorMassKg=0.8;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.002;
		n0=80;
		tRouteMs=200;




		tags="family:g36 cal:556x45 feed:g36 mount:grip_integrado mount:stock_g36 rail:mod_mount zero:rigid";


		slots[]=
		{"magazine", "receiver_optic", "muzzle", "hg_rail_top", "bipod", "hg_optic", "stock"};

		vital[]=
		{ };
	};
};
