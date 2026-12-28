
















































































class TK_SR2M: MP5K
{
	model = "LFV_Arsenal\data\sr2m\models\sr2m.p3d";
	scope=2;
	displayName="$STR_TK_SR2M";

	descriptionShort="$STR_TK_SR2M_DESC";

	weight=900;

	WeaponLength=0.5964;



	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	modes[]={"SemiAuto","FullAuto"};

	chamberableFrom[]={"TK_Ammo_9x21_PS"};


	magazines[]={"TK_Mag_SR2M_20Rnd"};

	attachments[]={"LFV_ReceiverOptic", "LFV_HGRailTop", "LFV_Muzzle", "LFV_Stock", "LFV_PistolGrip"};


	simpleHiddenSelections[]={};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	class NoiseShoot
	{
		strength=60;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_SR2M_Shot_1st_SoundSet",
			"TK_SR2M_Shot_1st_Interior_SoundSet",
			"TK_SR2M_Tail_SoundSet",
			"TK_SR2M_InteriorTail_SoundSet",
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
			"TK_SR2M_Shot_1st_SoundSet",
			"TK_SR2M_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_SR2M_Shot_SoundSet",
			"TK_SR2M_Shot_Interior_SoundSet",
			"TK_SR2M_Tail_SoundSet",
			"TK_SR2M_InteriorTail_SoundSet",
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
	lfvRailProv = "optic_sr2m rail_sr2m";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="SR2M";
		caliber="9x21";


		receptorMassKg=0.900;


		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;




		d0=0.002;



		n0=60;

		tRouteMs=200;




		tags="family:sr2m cal:9x21 feed:pistol9x21 zero:rigid";



		slots[]={"magazine", "receiver_optic", "hg_rail_top", "muzzle", "hg_optic", "light_ring", "tactical", "stock", "pistolgrip"};


		vital[]={};
	};
};
