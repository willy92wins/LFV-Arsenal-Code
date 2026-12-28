























































































class Repeater_Base;
class TK_MXLR: Repeater_Base
{
	model = "LFV_Arsenal\data\mxlr\models\mxlr.p3d";
	scope=2;
	displayName="$STR_TK_MXLR";

	descriptionShort="$STR_TK_MXLR_DESC";

	weight=3400;

	WeaponLength=1.079;


	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};



	itemSize[]={9,3};





	modes[]={"Single"};


	chamberSize=5;

	chamberableFrom[]={"TK_Ammo_784x49_PS"};

	magazines[]={};

	attachments[]={"LFV_Barrel","LFV_Handguard","LFV_Stock","LFV_ReceiverOptic"};


	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={};








	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_MXLR_Shot_SoundSet",
			"Repeater_Tail_2D_SoundSet",
			"TK_MXLR_Shot_Interior_SoundSet",
			"TK_MXLR_Tail_SoundSet",
			"TK_MXLR_InteriorTail_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"Repeater_silencerHomeMade_SoundSet",
				"Repeater_silencerHomeMadeTail_SoundSet",
				"Repeater_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=1;
		recoil="recoil_repeater";
		recoilProne="recoil_repeater_prone";
		dispersion=0.001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_m1895";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="MXLR";


		caliber="784x49";

		receptorMassKg=3.4;


		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;

		d0=0.001;

		n0=100;
		tRouteMs=200;







		tags="family:mxlr cal:784x49 rail:mod_mount zero:rigid";



		slots[]={"barrel","handguard","stock","receiver_optic","hg_optic"};

		vital[]={};
	};
};
