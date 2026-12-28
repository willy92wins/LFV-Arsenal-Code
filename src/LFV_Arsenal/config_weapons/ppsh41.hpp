






































































































































class TK_PPSH41: MP5K
{
	model = "LFV_Arsenal\data\ppsh41\models\ppsh41.p3d";
	scope=2;
	displayName="$STR_TK_PPSH41";

	descriptionShort="$STR_TK_PPSH41_DESC";


	weight=2110;

	WeaponLength=0.8461;


	ObstructionDistance=0.6814;


	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};



	modes[]={"SemiAuto","FullAuto"};

	chamberableFrom[]={"TK_Ammo_762x25TT_PS"};


	magazines[]={"TK_Mag_PPSH41_35Rnd"};





	attachments[]={"LFV_Stock","LFV_Trigger"};


	simpleHiddenSelections[]={};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_PPSH41_Shot_1st_SoundSet",
			"TK_PPSH41_Shot_1st_Interior_SoundSet",
			"TK_PPSH41_Tail_SoundSet",
			"TK_PPSH41_InteriorTail_SoundSet",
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
			"TK_PPSH41_Shot_1st_SoundSet",
			"TK_PPSH41_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_PPSH41_Shot_SoundSet",
			"TK_PPSH41_Shot_Interior_SoundSet",
			"TK_PPSH41_Tail_SoundSet",
			"TK_PPSH41_InteriorTail_SoundSet",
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
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{

		profileId="ppsh41";
		caliber="762x25tt";



		receptorMassKg=2.11;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;



		d0=0.003;

		n0=60;
		tRouteMs=200;




		tags="family:ppsh41 cal:762x25tt feed:pistol762x25";





		slots[]={"magazine","stock","trigger"};








		vital[]={"trigger"};
	};
};
