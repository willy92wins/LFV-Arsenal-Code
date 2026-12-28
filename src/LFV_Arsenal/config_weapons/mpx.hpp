








































class TK_MPX: MP5K
{
	model = "LFV_Arsenal\data\mpx\models\mpx.p3d";
	scope=2;
	displayName="$STR_TK_MPX";
	descriptionShort="$STR_TK_MPX_DESC";
	weight=1840;
	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto", "FullAuto"};
	chamberableFrom[]=
	{
		"Ammo_9x19"
	};
	magazines[]=
	{
		"TK_Mag_MPX_SIG_30Rnd"
	};



	attachments[]=
	{
		"LFV_ReceiverOptic",
		"LFV_Muzzle",
		"LFV_Stock",
		"LFV_PistolGrip"
	};



	simpleHiddenSelections[]={};
	hiddenSelections[]={};
	class NoiseShoot
	{
		strength=60;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_MPX_Shot_1st_SoundSet",
			"TK_MPX_Shot_1st_Interior_SoundSet",
			"TK_MPX_Tail_SoundSet",
			"TK_MPX_InteriorTail_SoundSet",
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
			"TK_MPX_Shot_1st_SoundSet",
			"TK_MPX_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_MPX_Shot_SoundSet",
			"TK_MPX_Shot_Interior_SoundSet",
			"TK_MPX_Tail_SoundSet",
			"TK_MPX_InteriorTail_SoundSet",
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
		profileId="MPX";
		caliber="9x19";
		receptorMassKg=1.84;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0030;
		n0=60;
		tRouteMs=200;
		tags="family:mpx cal:9x19 feed:mpx mount:grip_ar15 mount:grip_mpx rail:pic1913 zero:rigid";


		slots[]=
		{
			"magazine",
			"receiver_optic",
			"muzzle",
			"stock",
			"pistolgrip"
		};
		vital[]={ };
	};
};
