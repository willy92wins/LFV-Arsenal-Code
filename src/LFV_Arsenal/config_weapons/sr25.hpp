




























































































































































































class TK_SR25: M14
{
	model = "LFV_Arsenal\data\sr25\models\sr25.p3d";
	scope=2;
	displayName="$STR_TK_SR25";
	descriptionShort="$STR_TK_SR25_DESC";

	weight=3250;




	initSpeedMultiplier=1.05;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	simpleHiddenSelections[]={};
	modes[]={"SemiAuto"};
	chamberableFrom[]=
	{
		"Ammo_308Win",
		"Ammo_308WinTracer"
	};
	magazines[]=
	{
		"TK_Mag_SR25_KAC_20Rnd"
	};





	attachments[]=
	{
		"LFV_Handguard",
		"LFV_StockAdapter",
		"LFV_PistolGrip",
		"LFV_Muzzle"
	};



	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_SR25_Shot_SoundSet",
			"TK_SR25_Shot_Interior_SoundSet",
			"TK_SR25_Tail_SoundSet",
			"TK_SR25_InteriorTail_SoundSet",
			"M14_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"M14_silencerHomeMade_SoundSet",
				"M14_silencerHomeMadeTail_SoundSet",
				"M14_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		envShootingDecrease=0.80000001;
		envShootingDecreaseExt[]={0.050000001,0.050000001};
		reloadTime=0.12;
		recoil="recoil_m14";
		recoilProne="recoil_m14";
		dispersion=0.00044999999;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="SR25";
		caliber="762x51";
		receptorMassKg=3.25;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0005;
		n0=80;
		tRouteMs=200;
		tags="family:ar15 cal:762x51 feed:sr25 mount:buffer_milspec mount:grip_ar15 rail:pic1913 mount:hg_ar15 gas:di zero:rigid";



		slots[]=
		{
			"handguard",
			"hg_optic",
			"stock_adapter",
			"stock",
			"pistolgrip",
			"magazine",
			"muzzle",
			"hg_rail_top",
			"foregrip",
			"bipod"
		};




		vital[]={};
	};
};
