






class TK_USP: Colt1911
{
	model = "LFV_Arsenal\data\usp\models\usp.p3d";
	scope=2;
	displayName="$STR_TK_USP";
	descriptionShort="$STR_TK_USP_DESC";
	simpleHiddenSelections[]={};


	weight=789;
	initSpeedMultiplier=1;
	dispersionModifier=0;
	noiseShootModifier=0;
	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	WeaponLength=0.211722;
	modes[]={"SemiAuto"};
	chamberableFrom[]={"Ammo_45ACP","TK_Ammo_45ACP_HydraShok","TK_Ammo_45ACP_RIP"};
	magazines[]={"TK_Mag_USP_HK_USP_12Rnd"};
	attachments[]={};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_USP_Shot_SoundSet",
			"colt1911_Tail_2D_SoundSet",
			"TK_USP_Shot_Interior_SoundSet",
			"TK_USP_Tail_SoundSet",
			"TK_USP_InteriorTail_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"colt1911_silencer_SoundSet",
				"colt1911_silencerTail_SoundSet",
				"colt1911_silencerInteriorTail_SoundSet"
			},
			{
				"colt1911_silencerHomeMade_SoundSet",
				"colt1911_silencerHomeMadeTail_SoundSet",
				"colt1911_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.13;
		recoil="recoil_1911";
		recoilProne="recoil_1911_prone";
		dispersion=0.0044999998;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="USP";
		caliber="1143x23";
		receptorMassKg=0.789;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0045;
		n0=40;
		tRouteMs=200;

		tags="family:usp cal:1143x23 feed:pistol45 mount:grip_integrado";
		slots[]={"magazine"};
		vital[]={};
	};
};
