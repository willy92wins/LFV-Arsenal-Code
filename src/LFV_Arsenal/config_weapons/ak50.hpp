








































































































class TK_AK50: AKM
{
	model = "LFV_Arsenal\data\ak50\models\ak50.p3d";
	scope=2;
	displayName="$STR_TK_AK50";

	descriptionShort="$STR_TK_AK50_DESC";

	weight=9607;

	WeaponLength=1.3143;



	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};






	modes[]={"SemiAuto","FullAuto"};

	chamberableFrom[]={"TK_Ammo_127x99_PS"};


	magazines[]={"TK_Mag_AK50_10Rnd"};

	attachments[]={"LFV_Handguard","LFV_PistolGrip","LFV_Muzzle","LFV_Bipod","LFV_ReceiverOptic","LFV_HGRailTop","LFV_HGOptic","LFV_Tactical"};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	simpleHiddenSelections[]={};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_AK50_Shot_1st_SoundSet",
			"TK_AK50_Shot_1st_Interior_SoundSet",
			"TK_AK50_Tail_SoundSet",
			"TK_AK50_InteriorTail_SoundSet",
			"AKM_Slapback_SoundSet",
			"AKM_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"AKM_1st_silencer_SoundSet",
				"AKM_silencerTail_SoundSet",
				"AKM_silencerInteriorTail_SoundSet"
			},
			{
				"AKM_1st_silencerHomeMade_SoundSet",
				"AKM_silencerHomeMadeTail_SoundSet",
				"AKM_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_AKM";
		recoilProne="recoil_AKM_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_AK50_Shot_1st_SoundSet",
			"TK_AK50_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_AK50_Shot_SoundSet",
			"TK_AK50_Shot_Interior_SoundSet",
			"TK_AK50_Tail_SoundSet",
			"TK_AK50_InteriorTail_SoundSet",
			"AKM_Slapback_SoundSet",
			"AKM_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{"AKM_1st_silencer_SoundSet"},
			{"AKM_1st_silencerHomeMade_SoundSet"}
		};
		soundSetShotExt[]=
		{
			{
				"AKM_silencer_SoundSet",
				"AKM_silencerTail_SoundSet",
				"AKM_silencerInteriorTail_SoundSet"
			},
			{
				"AKM_silencerHomeMade_SoundSet",
				"AKM_silencerHomeMadeTail_SoundSet",
				"AKM_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.097999997;
		recoil="recoil_AKM";
		recoilProne="recoil_AKM_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 bipod_ak50 tact_pic1913";
	lfvExclusiveFgBipod = 0;
	class LFV_Assembly
	{


		profileId="AK50";
		caliber="127x99";

		receptorMassKg=9.607;



		referenceMassKg=3.20;


		e0=50;
		rv0=100;
		rh0=100;



		d0=0.0020000001;

		n0=80;
		tRouteMs=200;





		tags="family:ak50 cal:127x99 feed:127x99";


		slots[]={"handguard","pistolgrip","magazine","muzzle","bipod","receiver_optic","hg_rail_top","hg_optic","tactical"};












		vital[]={};
	};
};
