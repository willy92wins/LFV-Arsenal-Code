

































class TK_MP5: MP5K
{
	model = "LFV_Arsenal\data\mp5\models\mp5.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_MP5";
	descriptionShort="$STR_TK_MP5_DESC";
	weight=1840;
	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto", "Burst"};
	chamberableFrom[]=
	{
		"Ammo_9x19"
	};
	magazines[]=
	{
		"TK_Mag_MP5_HK_30Rnd"
	};



	attachments[]=
	{
		"LFV_Handguard",
		"LFV_Stock",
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
			"TK_MP5_Shot_1st_SoundSet",
			"TK_MP5_Shot_1st_Interior_SoundSet",
			"TK_MP5_Tail_SoundSet",
			"TK_MP5_InteriorTail_SoundSet",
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
	class Burst: Mode_Burst
	{
		soundSetShot1st[]=
		{
			"TK_MP5_Shot_1st_SoundSet",
			"TK_MP5_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_MP5_Shot_SoundSet",
			"TK_MP5_Shot_Interior_SoundSet",
			"TK_MP5_Tail_SoundSet",
			"TK_MP5_InteriorTail_SoundSet",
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
		burst=3;
		reloadTime=0.064999998;
		recoil="recoil_mp5";
		recoilProne="recoil_mp5_prone";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_mp5 optic_pic1913 optic_direct";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="MP5";
		caliber="9x19";
		receptorMassKg=1.84;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0030;
		n0=60;
		tRouteMs=200;
		tags="family:mp5 cal:9x19 feed:mp5 mount:grip_integrado rail:pic1913 zero:rigid";
		slots[]=
		{
			"handguard",
			"stock",
			"magazine",
			"receiver_optic",
			"muzzle"
		};
		vital[]={
			"handguard",
			"stock"
		};
	};
};
