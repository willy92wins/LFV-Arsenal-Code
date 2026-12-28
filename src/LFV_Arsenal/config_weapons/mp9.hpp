




























































class TK_MP9: MP5K_Base
{
	model = "LFV_Arsenal\data\mp9\models\mp9.p3d";
	scope=2;
	displayName="$STR_TK_MP9";
	descriptionShort="$STR_TK_MP9_DESC";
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
		"TK_Mag_MP9_BT_30Rnd"
	};





	attachments[]=
	{"LFV_Stock", "LFV_ReceiverOptic", "LFV_Muzzle", "LFV_Foregrip"};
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
			"TK_MP9_Shot_1st_SoundSet",
			"TK_MP9_Shot_1st_Interior_SoundSet",
			"TK_MP9_Tail_SoundSet",
			"TK_MP9_InteriorTail_SoundSet",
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
			"TK_MP9_Shot_1st_SoundSet",
			"TK_MP9_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_MP9_Shot_SoundSet",
			"TK_MP9_Shot_Interior_SoundSet",
			"TK_MP9_Tail_SoundSet",
			"TK_MP9_InteriorTail_SoundSet",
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
	lfvRailProv = "optic_pic1913 fg_mp9";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="MP9";
		caliber="9x19";

		receptorMassKg=1.84;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;

		d0=0.0030;

		n0=60;
		tRouteMs=200;
		tags="family:mp9 cal:9x19 feed:mp9 mount:mp9 rail:pic1913 zero:rigid";


		slots[]=
		{"stock", "magazine", "receiver_optic", "muzzle", "foregrip"};


		vital[]={
			"stock"
		};
	};
};
