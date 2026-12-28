



















class TK_MP7A2: MP5K
{
	model = "LFV_Arsenal\data\mp7\models\mp7.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_MP7A2";
	descriptionShort="$STR_LFV_MP7_DESC";
	weight=1780;
	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto", "FullAuto"};
	chamberableFrom[]=
	{
		"TK_Ammo_46x30_FMJ_SX",
		"TK_Ammo_46x30_AP_SX",
		"TK_Ammo_46x30_Subsonic_SX"
	};
	magazines[]=
	{
		"TK_Mag_MP7_HK_40Rnd"
	};



	attachments[]=
	{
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
			"TK_MP7A2_Shot_1st_SoundSet",
			"TK_MP7A2_Shot_1st_Interior_SoundSet",
			"TK_MP7A2_Tail_SoundSet",
			"TK_MP7A2_InteriorTail_SoundSet",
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
			"TK_MP7A2_Shot_1st_SoundSet",
			"TK_MP7A2_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_MP7A2_Shot_SoundSet",
			"TK_MP7A2_Shot_Interior_SoundSet",
			"TK_MP7A2_Tail_SoundSet",
			"TK_MP7A2_InteriorTail_SoundSet",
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
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="MP7A2";
		caliber="46x30";
		receptorMassKg=1.78;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0035;
		n0=60;
		tRouteMs=200;
		tags="family:pdw cal:46x30 feed:mp7 rail:pic1913 zero:rigid";





		slots[]=
		{
			"magazine",
			"receiver_optic",
			"muzzle"
		};

	};
};
