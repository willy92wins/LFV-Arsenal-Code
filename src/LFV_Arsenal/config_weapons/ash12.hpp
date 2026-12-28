





























































































class TK_ASH12: Aug_Base
{
	model = "LFV_Arsenal\data\ash12\models\ash12.p3d";
	scope=2;
	displayName="$STR_TK_ASH12";

	descriptionShort="$STR_TK_ASH12_DESC";


	weight=5700;

	WeaponLength=0.7067;

	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto","FullAuto"};

	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_ASH12_Shot_1st_SoundSet",
			"TK_ASH12_Shot_1st_Interior_SoundSet",
			"TK_ASH12_Tail_SoundSet",
			"TK_ASH12_InteriorTail_SoundSet",
			"AUG_Slapback_SoundSet",
			"AUG_Tail_2D_SoundSet"
		};
		soundSetShotExt[]={{"AUG_1st_silencer_SoundSet","AUG_silencerTail_SoundSet","AUG_silencerInteriorTail_SoundSet"},{"AUG_1st_silencerHomeMade_SoundSet","AUG_silencerHomeMadeTail_SoundSet","AUG_silencerInteriorHomeMadeTail_SoundSet"}};
		reloadTime=0.085000001;
		dispersion=0.0015;
		magazineSlot="magazine";
	};

	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_ASH12_Shot_1st_SoundSet",
			"TK_ASH12_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_ASH12_Shot_SoundSet",
			"TK_ASH12_Shot_Interior_SoundSet",
			"TK_ASH12_Tail_SoundSet",
			"TK_ASH12_InteriorTail_SoundSet",
			"AUG_Slapback_SoundSet",
			"AUG_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]={{"AUG_1st_silencer_SoundSet"},{"AUG_1st_silencerHomeMade_SoundSet"}};
		soundSetShotExt[]={{"AUG_silencer_SoundSet","AUG_silencerTail_SoundSet","AUG_silencerInteriorTail_SoundSet"},{"AUG_silencerHomeMade_SoundSet","AUG_silencerHomeMadeTail_SoundSet","AUG_silencerInteriorHomeMadeTail_SoundSet"}};
		reloadTime=0.090000004;
		dispersion=0.0015;
		magazineSlot="magazine";
	};

	chamberableFrom[]={"TK_Ammo_127x55_PS"};

	magazines[]={"TK_Mag_Ash12_10Rnd"};

	attachments[]={"LFV_Handguard","LFV_Muzzle","LFV_ReceiverOptic","LFV_Tactical"};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={};

	class NoiseShoot
	{
		strength=80;
		type="shot";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{

		profileId="ASH12";
		caliber="127x55";


		receptorMassKg=5.70;


		referenceMassKg=3.20;

		e0=50;
		rv0=100;
		rh0=100;


		d0=0.0015;

		n0=80;

		tRouteMs=200;







		tags="family:ash12 cal:127x55 feed:ash12 rail:pic1913 zero:rigid";

		slots[]={"handguard","magazine","muzzle","receiver_optic","tactical"};




		vital[]={};
	};
};
