



class TK_Mosin: Mosin9130_Base
{
	model = "LFV_Arsenal\data\mosin\models\mosin.p3d";
	scope=2;
	displayName="$STR_TK_MOSIN";
	descriptionShort="$STR_TK_MOSIN_DESC";

	weight=4000;
	initSpeedMultiplier=1.02;
	dispersionModifier=0;
	noiseShootModifier=0;
	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"Single"};
	chamberableFrom[]={"Ammo_762x54", "Ammo_762x54Tracer", "Mag_CLIP762x54_5Rnd"};
	magazines[]={};
	attachments[]={"LFV_Barrel", "LFV_Stock", "LFV_ReceiverOptic"};

	hiddenSelections[]={};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={};








	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_Mosin_Shot_SoundSet",
			"TK_Mosin_Shot_Interior_SoundSet",
			"TK_Mosin_Tail_SoundSet",
			"TK_Mosin_InteriorTail_SoundSet",
			"Mosin9130_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"Mosin9130_silencerHomeMade_SoundSet",
				"Mosin9130_silencerHomeMadeTail_SoundSet",
				"Mosin9130_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=1;
		recoil="recoil_mosin";
		recoilProne="recoil_mosin_prone";
		dispersion=0.0012000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_mosin";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="Mosin9130";
		caliber="762x54r";
		receptorMassKg=4.0;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0012;
		n0=80;
		tRouteMs=200;

		tags="family:mosin family:bolt cal:762x54r rail:side_mount zero:rigid";
		slots[]={"barrel", "stock", "receiver_optic", "optic_battery"};
		vital[]={"barrel", "stock"};
	};
};
