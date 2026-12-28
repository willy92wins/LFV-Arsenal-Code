



























































































































































































































































class SKS;
class TK_SKS: SKS
{
	model = "LFV_Arsenal\data\sks\models\sks.p3d";
	scope=2;
	displayName="$STR_TK_SKS";




	descriptionShort="$STR_TK_SKS_DESC";


	weight=3850;


	chamberSize=10;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	modes[]={"SemiAuto"};





	chamberableFrom[]=
	{
		"Ammo_762x39",
		"Mag_CLIP762x39_10Rnd",
		"Ammo_762x39Tracer"
	};


	magazines[]={};





	attachments[]=
	{
		"LFV_ReceiverOptic"
	};


	hiddenSelections[]={};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_SKS_Shot_SoundSet",
			"TK_SKS_Shot_Interior_SoundSet",
			"TK_SKS_Tail_SoundSet",
			"TK_SKS_InteriorTail_SoundSet",
			"SKS_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"SKS_silencerHomeMade_SoundSet",
				"SKS_silencerHomeMadeTail_SoundSet",
				"SKS_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		envShootingDecrease=0.80000001;
		envShootingDecreaseExt[]={0.050000001,0.050000001};
		reloadTime=0.12;
		recoil="recoil_sks";
		recoilProne="recoil_sks_prone";
		dispersion=0.0015;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_dovetail";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="sks";
		caliber="762x39";


		receptorMassKg=3.85;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;

		d0=0.0015;
		n0=80;
		tRouteMs=200;




		tags="family:sks cal:762x39 rail:side_mount rail:dovetail zero:rigid";




		slots[]=
		{
			"receiver_optic",
			"hg_optic"
		};



		vital[]={};
	};
};
