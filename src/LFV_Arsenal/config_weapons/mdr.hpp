



















class TK_MDR: Aug
{
	model = "LFV_Arsenal\data\mdr\models\mdr.p3d";
	scope=2;
	displayName="$STR_TK_MDR";
	descriptionShort="$STR_TK_MDR_DESC";
	weight=2150;
	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto", "FullAuto"};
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
		"LFV_PistolGrip",
		"LFV_ReceiverOptic",
		"LFV_Muzzle",
		"LFV_Tactical"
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
			"TK_MDR_Shot_1st_SoundSet",
			"TK_MDR_Shot_1st_Interior_SoundSet",
			"TK_MDR_Tail_SoundSet",
			"TK_MDR_InteriorTail_SoundSet",
			"AUG_Slapback_SoundSet",
			"AUG_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{

			{
				"AUG_1st_silencer_SoundSet",
				"AUG_silencerTail_SoundSet",
				"AUG_silencerInteriorTail_SoundSet"
			},

			{
				"AUG_1st_silencerHomeMade_SoundSet",
				"AUG_silencerHomeMadeTail_SoundSet",
				"AUG_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.085000001;
		dispersion=0.0015;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_MDR_Shot_1st_SoundSet",
			"TK_MDR_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_MDR_Shot_SoundSet",
			"TK_MDR_Shot_Interior_SoundSet",
			"TK_MDR_Tail_SoundSet",
			"TK_MDR_InteriorTail_SoundSet",
			"AUG_Slapback_SoundSet",
			"AUG_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{

			{
				"AUG_1st_silencer_SoundSet"
			},

			{
				"AUG_1st_silencerHomeMade_SoundSet"
			}
		};
		soundSetShotExt[]=
		{

			{
				"AUG_silencer_SoundSet",
				"AUG_silencerTail_SoundSet",
				"AUG_silencerInteriorTail_SoundSet"
			},

			{
				"AUG_silencerHomeMade_SoundSet",
				"AUG_silencerHomeMadeTail_SoundSet",
				"AUG_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.090000004;
		dispersion=0.0015;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="MDR";
		caliber="556x45";
		receptorMassKg=2.15;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0015;
		n0=80;
		tRouteMs=200;
		tags="family:ar15 cal:556x45 feed:stanag mount:grip_ar15 mount:grip_mdr mount:barrel_mdr mount:hg_mdr rail:pic1913 mount:barrel_ar15 mount:hg_ar15 gas:di zero:rigid";
		slots[]=
		{
			"barrel",
			"handguard",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"optic_battery",
			"hg_rail_top",
			"hg_optic",
			"muzzle",
			"tactical",
			"tactical_battery"
		};
		vital[]={
			"barrel",
			"handguard",
			"pistolgrip"
		};
	};
};
