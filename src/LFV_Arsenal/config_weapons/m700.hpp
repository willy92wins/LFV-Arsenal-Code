



















class TK_M700: Scout
{
	model = "LFV_Arsenal\data\m700\models\m700.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_M700";
	descriptionShort="$STR_TK_M700_DESC";
	weight=3000;
	initSpeedMultiplier=1.15;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"Single"};
	chamberableFrom[]=
	{
		"Ammo_308Win",
		"Ammo_308WinTracer"
	};
	magazines[]={"TK_Mag_M700_Magpul_PMAG_AC_5Rnd"};



	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Stock",


		"LFV_ReceiverOptic"
	};
	class NoiseShoot
	{
		strength=80;
		type="shot";
	};







	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_M700_Shot_SoundSet",
			"TK_M700_Shot_Interior_SoundSet",
			"TK_M700_Tail_SoundSet",
			"TK_M700_InteriorTail_SoundSet",
			"SCOUT_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{

			{
				"SCOUT_silencer_SoundSet",
				"SCOUT_silencerTail_SoundSet",
				"SCOUT_silencerInteriorTail_SoundSet"
			},

			{
				"SCOUT_silencerHomeMade_SoundSet",
				"SCOUT_silencerHomeMadeTail_SoundSet",
				"SCOUT_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=1.2;
		recoil="recoil_scout";
		recoilProne="recoil_scout_prone";
		dispersion=0.0015;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_m700";
	lfvExclusiveFgBipod = 0;
	class LFV_Assembly
	{
		profileId="M700";
		caliber="762x51";
		receptorMassKg=3;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.00045;
		n0=80;
		tRouteMs=200;
		tags="family:bolt cal:762x51 feed:bolt5 mount:grip_ar15 mount:mount_m700 rail:pic1913 zero:rigid";



		slots[]=
		{
			"barrel",
			"stock",
			"magazine",
			"receiver_optic",
			"optic_battery"
		};
		vital[]={
			"barrel",
			"stock"
		};
	};
};
