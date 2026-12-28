


























































class Scout_Base;
class TK_AXMC: Scout_Base
{
	scope=2;
	model="LFV_Arsenal\data\axmc\models\axmc.p3d";
	displayName="$STR_TK_AXMC";

	descriptionShort="$STR_TK_AXMC_DESC";

	weight=1140;

	WeaponLength=1.2259;


	initSpeedMultiplier=1;


	dispersionModifier=0;
	noiseShootModifier=0;
	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	itemSize[]={10,3};



	modes[]={"Single"};
	chamberSize=1;

	chamberableFrom[]={"TK_Ammo_86x70_PS"};

	magazines[]={"TK_Mag_AX_AI_10Rnd"};

	attachments[]={"LFV_Barrel", "LFV_Handguard", "LFV_Stock", "LFV_PistolGrip", "LFV_ReceiverOptic"};


	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={};








	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_AXMC_Shot_SoundSet",
			"TK_AXMC_Shot_Interior_SoundSet",
			"TK_AXMC_Tail_SoundSet",
			"TK_AXMC_InteriorTail_SoundSet",
			"SCOUT_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"SCOUT_silencer_SoundSet",
				"SCOUT_silencerTail_SoundSet",
				"SCOUT_silencerInteriorTail_SoundSet"
			},
			{
				"SCOUT_silencerHomeMade_SoundSet",
				"SCOUT_silencerHomeMadeTail_SoundSet",
				"SCOUT_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=2;
		recoil="recoil_scout";
		recoilProne="recoil_scout_prone";
		dispersion=0.0015;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913";
	lfvExclusiveFgBipod = 0;
	class LFV_Assembly
	{
		profileId="axmc";

		caliber="86x70";

		receptorMassKg=1.14;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;

		d0=0.0015;

		n0=100;
		tRouteMs=200;









		tags="family:axmc cal:86x70 feed:axmc mount:barrel_axmc mount:foregrip_axmc";

		slots[]={"barrel","handguard","stock","pistolgrip","magazine","receiver_optic","foregrip"};

		vital[]={};
	};
};
