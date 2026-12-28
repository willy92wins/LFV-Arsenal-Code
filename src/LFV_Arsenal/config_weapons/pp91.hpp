
























































class TK_PP91: PM73Rak_Base
{
	model = "LFV_Arsenal\data\pp91\models\pp91.p3d";
	scope=2;
	displayName="$STR_TK_PP91";



	descriptionShort="$STR_TK_PP91_DESC";





	weight=1355;



	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;


	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};




	WeaponLength=0.5418;


	modes[]={"SemiAuto", "FullAuto"};

	chamberableFrom[]={"TK_Ammo_9x18PM_PS"};



	magazines[]={"TK_Mag_PP91_Zmz_20Rnd"};


	attachments[]={};



	simpleHiddenSelections[]={};





	class NoiseShoot
	{
		strength=100;
		type="shot";
	};













	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_PP91_Shot_1st_SoundSet",
			"TK_PP91_Shot_1st_Interior_SoundSet",
			"TK_PP91_Tail_SoundSet",
			"TK_PP91_InteriorTail_SoundSet",
			"PM63RAK_Slapback_SoundSet",
			"PM63RAK_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"pm63rak_silencer_SoundSet",
				"pm63rak_silencerTail_SoundSet",
				"pm63rak_silencerInteriorTail_SoundSet"
			},
			{
				"pm63rak_silencerHomeMade_SoundSet",
				"pm63rak_silencerHomeMadeTail_SoundSet",
				"pm63rak_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.092;
		recoil="recoil_rak";
		recoilProne="recoil_rak_prone";
		dispersion=0.0060000001;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_PP91_Shot_1st_SoundSet",
			"TK_PP91_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_PP91_Shot_SoundSet",
			"TK_PP91_Shot_Interior_SoundSet",
			"TK_PP91_Tail_SoundSet",
			"TK_PP91_InteriorTail_SoundSet",
			"PM63RAK_Slapback_SoundSet",
			"PM63RAK_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{
				"pm63rak_1st_silencer_SoundSet"
			},
			{
				"pm63rak_1st_silencerHomeMade_SoundSet"
			}
		};
		soundSetShotExt[]=
		{
			{
				"pm63rak_silencer_SoundSet",
				"pm63rak_silencerTail_SoundSet",
				"pm63rak_silencerInteriorTail_SoundSet"
			},
			{
				"pm63rak_silencerHomeMade_SoundSet",
				"pm63rak_silencerHomeMadeTail_SoundSet",
				"pm63rak_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.092;
		recoil="recoil_rak";
		recoilProne="recoil_rak_prone";
		dispersion=0.0060000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="PP91";
		caliber="9x18pm";



		receptorMassKg=1.355;


		referenceMassKg=3.20;


		e0=50;
		rv0=100;
		rh0=100;


		d0=0.006;


		n0=100;

		tRouteMs=200;






		tags="family:pp91 cal:9x18pm feed:pistol9x18";


		slots[]={"magazine"};

		vital[]={};
	};
};
