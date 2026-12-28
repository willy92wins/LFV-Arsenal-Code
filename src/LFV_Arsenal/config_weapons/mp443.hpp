














































class TK_MP443: Glock19
{
	model = "LFV_Arsenal\data\mp443\models\mp443.p3d";
	scope=2;
	displayName="$STR_TK_MP443";



	descriptionShort="$STR_TK_MP443_DESC";






	weight=878;



	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;


	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};



	WeaponLength=0.198;



	modes[]={"SemiAuto"};
	chamberableFrom[]={"Ammo_9x19"};


	magazines[]={"TK_Mag_MP443_18Rnd"};




	attachments[]={};


	simpleHiddenSelections[]={};








	class NoiseShoot
	{
		strength=40;
		type="shot";
	};







	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_MP443_Shot_SoundSet",
			"Glock19_Tail_2D_SoundSet",
			"TK_MP443_Shot_Interior_SoundSet",
			"TK_MP443_Tail_SoundSet",
			"TK_MP443_InteriorTail_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"Glock19_silencer_SoundSet",
				"Glock19_silencerTail_SoundSet",
				"Glock19_silencerInteriorTail_SoundSet"
			},
			{
				"Glock19_silencerHomeMade_SoundSet",
				"Glock19_silencerHomeMadeTail_SoundSet",
				"Glock19_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.13;
		recoil="recoil_Glock";
		recoilProne="recoil_Glock_prone";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="mp443";
		caliber="9x19";



		receptorMassKg=0.878;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.003;

		n0=40;
		tRouteMs=200;




		tags="family:mp443 cal:9x19 feed:pistol9 mount:grip_integrado";


		slots[]={"magazine"};



		vital[]={};
	};
};
