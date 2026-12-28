



















class TK_Uzi: MP5K
{
	model = "LFV_Arsenal\data\uzi\models\uzi.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope = 2;
	displayName = "$STR_TK_UZI";
	descriptionShort = "$STR_TK_UZI_DESC";





	weight = 1840;
	initSpeedMultiplier = 1.05;

	dispersionModifier = 0;
	noiseShootModifier = 0;

	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	modes[] = {"SemiAuto", "FullAuto"};
	chamberableFrom[] = {"Ammo_9x19"};



	magazines[]={"TK_Mag_Uzi_32Rnd","TK_Mag_Uzi_20Rnd","TK_Mag_Uzi_25Rnd","TK_Mag_Uzi_40Rnd","TK_Mag_Uzi_50Rnd","TK_Mag_Uzi_BetaC_100Rnd"};


	attachments[] =
	{
		"LFV_ReceiverOptic",
		"LFV_Muzzle",
		"LFV_Tactical",
		"LFV_Stock"
	};



	WeaponLength = 0.72;
	class NoiseShoot
	{
		strength = 60;
		type = "shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_Uzi_Shot_1st_SoundSet",
			"TK_Uzi_Shot_1st_Interior_SoundSet",
			"TK_Uzi_Tail_SoundSet",
			"TK_Uzi_InteriorTail_SoundSet",
			"MP5K_Slapback_SoundSet",
			"MP5K_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"MP5K_1st_silencer_SoundSet",
				"MP5K_silencerTail_SoundSet",
				"MP5K_silencerInteriorTail_SoundSet"
			},
			{
				"MP5K_1st_silencerHomeMade_SoundSet",
				"MP5K_silencerHomeMadeTail_SoundSet",
				"MP5K_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_mp5";
		recoilProne="recoil_mp5_prone";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_Uzi_Shot_1st_SoundSet",
			"TK_Uzi_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_Uzi_Shot_SoundSet",
			"TK_Uzi_Shot_Interior_SoundSet",
			"TK_Uzi_Tail_SoundSet",
			"TK_Uzi_InteriorTail_SoundSet",
			"MP5K_Slapback_SoundSet",
			"MP5K_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{"MP5K_1st_silencer_SoundSet"},
			{"MP5K_1st_silencerHomeMade_SoundSet"}
		};
		soundSetShotExt[]=
		{
			{
				"MP5K_silencer_SoundSet",
				"MP5K_silencerTail_SoundSet",
				"MP5K_silencerInteriorTail_SoundSet"
			},
			{
				"MP5K_silencerHomeMade_SoundSet",
				"MP5K_silencerHomeMadeTail_SoundSet",
				"MP5K_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.064999998;
		recoil="recoil_mp5";
		recoilProne="recoil_mp5_prone";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId = "Uzi";
		caliber = "9x19";

		receptorMassKg = 1.84;
		referenceMassKg = 3.20;
		e0 = 50;
		rv0 = 100;
		rh0 = 100;
		d0 = 0.003;
		n0 = 60;
		tRouteMs = 200;
		tags = "family:uzi cal:9x19 feed:pistol9 mount:grip_integrado rail:pic1913 zero:rigid";

		slots[] =
		{
			"receiver_optic",
			"muzzle",
			"tactical",
			"magazine",
			"stock",
			"hg_optic"
		};
		vital[] = { };
	};
};
