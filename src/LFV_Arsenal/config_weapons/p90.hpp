



















class TK_P90: MP5K
{
	model = "LFV_Arsenal\data\p90\models\p90.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_P90";
	descriptionShort="$STR_TK_P90_DESC";
	weight=1720;
	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto", "FullAuto"};
	chamberableFrom[]=
	{
		"TK_Ammo_57x28_SS190",
		"TK_Ammo_57x28_SS198LF",
		"TK_Ammo_57x28_SB193"
	};
	magazines[]=
	{
		"TK_Mag_P90_FN_P90_50Rnd"
	};



	attachments[]=
	{
		"LFV_Barrel",
		"LFV_ReceiverOptic",
		"LFV_Muzzle"
	};
	class NoiseShoot
	{
		strength=60;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_P90_Shot_1st_SoundSet",
			"TK_P90_Shot_1st_Interior_SoundSet",
			"TK_P90_Tail_SoundSet",
			"TK_P90_InteriorTail_SoundSet",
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
			"TK_P90_Shot_1st_SoundSet",
			"TK_P90_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_P90_Shot_SoundSet",
			"TK_P90_Shot_Interior_SoundSet",
			"TK_P90_Tail_SoundSet",
			"TK_P90_InteriorTail_SoundSet",
			"MP5K_Slapback_SoundSet",
			"MP5K_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{
				"MP5K_1st_silencer_SoundSet"
			},
			{
				"MP5K_1st_silencerHomeMade_SoundSet"
			}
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
	lfvRailProv = "optic_p90 optic_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="P90";
		caliber="57x28";
		receptorMassKg=1.72;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0035;
		n0=60;
		tRouteMs=200;
		tags="family:p90 cal:57x28 feed:p90 rail:pic1913 zero:rigid";
		slots[]=
		{
			"barrel",
			"magazine",
			"receiver_optic",
			"optic_battery",
			"muzzle"
		};
		vital[]={
			"barrel"
		};
	};
};
