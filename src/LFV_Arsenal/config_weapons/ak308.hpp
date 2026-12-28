













class TK_AK308: AK101
{
	model = "LFV_Arsenal\data\ak308\models\ak308.p3d";
	icon = "LFV_Arsenal\GUI\icons\armas\ak308.paa";
	scope=2;
	displayName="$STR_TK_AK308";
	descriptionShort="$STR_TK_AK308_DESC";




	weight=3490;


	initSpeedMultiplier=0.95;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};



	hiddenSelections[]={"camo","magazine"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={"magazine"};
	modes[]={"SemiAuto", "FullAuto"};
	chamberableFrom[]=
	{
		"Ammo_308Win",
		"Ammo_308WinTracer"
	};


	magazines[]={"TK_Mag_AK308_20Rnd"};



	attachments[]=
	{"LFV_Handguard", "LFV_StockAdapter", "LFV_Stock", "LFV_PistolGrip", "LFV_ReceiverOptic", "LFV_Muzzle"};
	class NoiseShoot
	{
		strength=100;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_AK308_Shot_1st_SoundSet",
			"TK_AK308_Shot_1st_Interior_SoundSet",
			"TK_AK308_Tail_SoundSet",
			"TK_AK308_InteriorTail_SoundSet",
			"AK74_Slapback_SoundSet",
			"AK74_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"AK74_1st_silencer_SoundSet",
				"AK74_silencerTail_SoundSet",
				"AK74_silencerInteriorTail_SoundSet"
			},
			{
				"AK74_1st_silencerHomeMade_SoundSet",
				"AK74_silencerHomeMadeTail_SoundSet",
				"AK74_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_AK101";
		recoilProne="recoil_AK101_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_AK308_Shot_1st_SoundSet",
			"TK_AK308_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_AK308_Shot_SoundSet",
			"TK_AK308_Shot_Interior_SoundSet",
			"TK_AK308_Tail_SoundSet",
			"TK_AK308_InteriorTail_SoundSet",
			"AK74_Slapback_SoundSet",
			"AK74_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{"AK74_1st_silencer_SoundSet"},
			{"AK74_1st_silencerHomeMade_SoundSet"}
		};
		soundSetShotExt[]=
		{
			{
				"AK74_silencer_SoundSet",
				"AK74_silencerTail_SoundSet",
				"AK74_silencerInteriorTail_SoundSet"
			},
			{
				"AK74_silencerHomeMade_SoundSet",
				"AK74_silencerHomeMadeTail_SoundSet",
				"AK74_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.097999997;
		recoil="recoil_AK101";
		recoilProne="recoil_AK101_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="AK308";
		caliber="762x51";
		receptorMassKg=3.490;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.002;
		n0=100;
		tRouteMs=200;
		tags="family:ak cal:762x51 feed:ak mount:grip_ak rail:pic1913 zero:rigid";
		slots[]=
		{
			"handguard",
			"stock_adapter",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"muzzle",
			"foregrip",
			"tactical"
		};
		vital[]={
			"stock",
			"pistolgrip"
		};
	};
};
