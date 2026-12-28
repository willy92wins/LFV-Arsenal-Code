
















































class TK_SAIGA9: MP5K_Base
{
	model = "LFV_Arsenal\data\saiga9\models\saiga9.p3d";
	scope=2;
	displayName="$STR_TK_SAIGA9";
	descriptionShort="$STR_TK_SAIGA9_DESC";



	weight=2900;


	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto"};
	chamberableFrom[]=
	{
		"Ammo_9x19"
	};
	magazines[]=
	{
		"TK_Mag_Saiga9_30Rnd"
	};






	attachments[]=
	{
		"LFV_ReceiverOptic",
		"LFV_Muzzle"
	};
	simpleHiddenSelections[]={};
	class NoiseShoot
	{
		strength=60;
		type="shot";
	};







	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_SAIGA9_Shot_1st_SoundSet",
			"TK_SAIGA9_Shot_1st_Interior_SoundSet",
			"TK_SAIGA9_Tail_SoundSet",
			"TK_SAIGA9_InteriorTail_SoundSet",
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
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="Saiga9";
		caliber="9x19";

		receptorMassKg=2.90;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;

		d0=0.003;

		n0=60;
		tRouteMs=200;
		tags="family:saiga9 cal:9x19 feed:pp1901 mount:pp1901 rail:pic1913 zero:rigid";









		slots[]=
		{
			"magazine",
			"muzzle",
			"receiver_optic"
		};
		vital[]={ };
	};
};
