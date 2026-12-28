























































































class TK_SAKO: Scout
{
	model = "LFV_Arsenal\data\sako\models\sako.p3d";
	scope=2;
	displayName="$STR_TK_SAKO";

	descriptionShort="$STR_TK_SAKO_DESC";

	weight=3200;

	WeaponLength=1.269041;


	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};



	modes[]={"Single"};

	chamberableFrom[]={"TK_Ammo_86x70_PS"};


	magazines[]={"TK_Mag_SAKO_TRG_M10_8Rnd"};

	attachments[]={"LFV_Barrel", "LFV_Handguard", "LFV_Muzzle", "LFV_ReceiverOptic"};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};

	simpleHiddenSelections[]={};








	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_SAKO_Shot_SoundSet",
			"TK_SAKO_Shot_Interior_SoundSet",
			"TK_SAKO_Tail_SoundSet",
			"TK_SAKO_InteriorTail_SoundSet",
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
		profileId="SAKO";
		caliber="86x70";




		receptorMassKg=3.2;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;



		d0=0.0015;

		n0=100;
		tRouteMs=200;






		tags="family:bolt cal:86x70 feed:sako8 mount:barrel_sako mount:mount_trg mount:foregrip_trg";

		slots[]={"barrel","handguard","muzzle","magazine","receiver_optic","hg_rail_top","hg_optic","foregrip"};











		vital[]={"barrel"};
	};
};
