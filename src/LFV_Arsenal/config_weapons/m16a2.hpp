

























class TK_M16A2: M16A2
{
	model = "LFV_Arsenal\data\m16a2\models\m16a2.p3d";
	icon = "LFV_Arsenal\GUI\icons\armas\m16a2.paa";
	scope=2;
	displayName="$STR_TK_M16A2";
	descriptionShort="$STR_TK_M16A2_DESC";




	weight=800;
	initSpeedMultiplier=1.0;
	WeaponLength=1.03;
	ObstructionDistance=0.721;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto", "Burst"};
	chamberableFrom[]=
	{
		"Ammo_556x45",
		"Ammo_556x45Tracer"
	};


	magazines[]={"Mag_STANAG_30Rnd","Mag_STANAGCoupled_30Rnd","Mag_STANAG_60Rnd","Mag_CMAG_30Rnd","Mag_CMAG_40Rnd","TK_Mag_STANAG_Colt_30Rnd","Mag_CMAG_20Rnd","TK_Mag_STANAG_Colt_AR15_20Rnd","TK_Mag_PMAG_M3_BLK_30Rnd","TK_Mag_STANAG_Magpul_PMAG_M3_30Rnd","TK_Mag_STANAG_HK_Maritime_30Rnd"};





	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_PistolGrip",
		"LFV_UpperReceiver"
	};
	class NoiseShoot
	{
		strength=80;
		type="shot";
	};









	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_M16A2_Shot_SoundSet",
			"TK_M16A2_Shot_Interior_SoundSet",
			"TK_M16A2_Tail_SoundSet",
			"TK_M16A2_InteriorTail_SoundSet",
			"M16A2_Slapback_SoundSet",
			"M16A2_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"M16A2_silencer_SoundSet",
				"M16A2_silencerTail_SoundSet",
				"M16A2_silencerInteriorTail_SoundSet"
			},
			{
				"M16A2_silencerHomeMade_SoundSet",
				"M16A2_silencerHomeMadeTail_SoundSet",
				"M16A2_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	class Burst: Mode_Burst
	{
		soundSetShot[]=
		{
			"TK_M16A2_Shot_SoundSet",
			"TK_M16A2_Shot_Interior_SoundSet",
			"TK_M16A2_Tail_SoundSet",
			"TK_M16A2_InteriorTail_SoundSet",
			"M16A2_Slapback_SoundSet",
			"M16A2_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"M16A2_silencer_SoundSet",
				"M16A2_silencerTail_SoundSet",
				"M16A2_silencerInteriorTail_SoundSet"
			},
			{
				"M16A2_silencerHomeMade_SoundSet",
				"M16A2_silencerHomeMadeTail_SoundSet",
				"M16A2_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		burst=3;
		reloadTime=0.064999998;
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="M16A2";
		caliber="556x45";
		receptorMassKg=0.80;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.002;
		n0=80;
		tRouteMs=200;



		tags="family:ar15 cal:556x45 feed:stanag mount:grip_ar15 mount:barrel_ar15 mount:hg_ar15 gas:di zero:rigid";





		slots[]=
		{
			"barrel",
			"handguard",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"muzzle",


			"upper_receiver"
		};
		vital[]={
			"barrel",
			"handguard",
			"pistolgrip",
			"upper_receiver"
		};
	};
};
