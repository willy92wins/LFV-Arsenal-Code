

































































































class TK_TT: Glock19
{
	model = "LFV_Arsenal\data\tt\models\tt.p3d";
	scope=2;
	displayName="$STR_TK_TT";

	descriptionShort="$STR_TK_TT_DESC";


	weight=822;

	WeaponLength=0.2024;

	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto"};

	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_TT_Shot_SoundSet",
			"Glock19_Tail_2D_SoundSet",
			"TK_TT_Shot_Interior_SoundSet",
			"TK_TT_Tail_SoundSet",
			"TK_TT_InteriorTail_SoundSet"
		};
		soundSetShotExt[]={{"Glock19_silencer_SoundSet","Glock19_silencerTail_SoundSet","Glock19_silencerInteriorTail_SoundSet"},{"Glock19_silencerHomeMade_SoundSet","Glock19_silencerHomeMadeTail_SoundSet","Glock19_silencerInteriorHomeMadeTail_SoundSet"}};
		reloadTime=0.13;
		recoil="recoil_Glock";
		recoilProne="recoil_Glock_prone";
		dispersion=0.003;
		magazineSlot="magazine";
	};

	chamberableFrom[]={"TK_Ammo_762x25TT_PS"};



	magazines[]={"TK_Mag_TT_8Rnd"};

	attachments[]={"LFV_ReceiverOptic","LFV_Muzzle"};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};




	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="TT";
		caliber="762x25tt";

		receptorMassKg=0.822;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;



		d0=0.003;

		n0=40;
		tRouteMs=200;



		tags="family:tt cal:762x25tt feed:pistol762x25";


		slots[]={"receiver_optic","muzzle","magazine"};






		vital[]={};
	};
};
