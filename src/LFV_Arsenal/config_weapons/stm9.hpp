


























class TK_STM9: MP5K
{
	model = "LFV_Arsenal\data\stm9\models\stm9.p3d";
	scope=2;
	displayName="$STR_TK_STM9";
	descriptionShort="$STR_TK_STM9_DESC";


	weight=655;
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
		"TK_Mag_Glock_Big_Stick_33Rnd",
		"TK_Mag_Glock_17Rnd"
	};



	attachments[]=
	{
		"LFV_StockAdapter",
		"LFV_PistolGrip",
		"LFV_Muzzle",
		"LFV_Foregrip",
		"LFV_Tactical",
		"LFV_UpperReceiver",
		"LFV_BoltCatch",
		"LFV_Hammer",
		"LFV_Selector",
		"LFV_TriggerGroup",
		"LFV_Trigger"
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
			"TK_STM9_Shot_1st_SoundSet",
			"TK_STM9_Shot_1st_Interior_SoundSet",
			"TK_STM9_Tail_SoundSet",
			"TK_STM9_InteriorTail_SoundSet",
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
	lfvRailProv = "optic_pic1913 rail_mlok fg_mlok tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="STM9";
		caliber="9x19";

		receptorMassKg=0.655;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;

		d0=0.003;

		n0=60;
		tRouteMs=200;
		tags="family:stm9 cal:9x19 feed:pistol9 mount:buffer_milspec mount:grip_ar15 rail:pic1913 zero:rigid";





		slots[]=
		{
			"stock_adapter",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"muzzle",
			"foregrip",
			"tactical",


			"upper_receiver",
			"bolt_catch",
			"hammer",
			"selector",
			"trigger_group",
			"trigger"
		};
		vital[]=
		{


			"upper_receiver"
		};
	};
};
