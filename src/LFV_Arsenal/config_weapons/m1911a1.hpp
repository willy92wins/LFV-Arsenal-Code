



















































class TK_M1911A1: Colt1911
{
	model = "LFV_Arsenal\data\m1911a1\models\m1911a1.p3d";
	scope=2;







	simpleHiddenSelections[]={};
	displayName="$STR_TK_M1911A1";
	descriptionShort="$STR_TK_M1911A1_DESC";







	weight=925;
	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;


	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};




	WeaponLength=0.2195;



	modes[]={"SemiAuto"};
	chamberableFrom[]={"Ammo_45ACP","TK_Ammo_45ACP_HydraShok","TK_Ammo_45ACP_RIP"};





	magazines[]={"TK_Mag_M1911_Colt_M1911A1_7Rnd"};



	attachments[]={"LFV_ReceiverOptic","LFV_Muzzle"};


	class NoiseShoot
	{
		strength=40;
		type="shot";
	};









	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_M1911A1_Shot_SoundSet",
			"colt1911_Tail_2D_SoundSet",
			"TK_M1911A1_Shot_Interior_SoundSet",
			"TK_M1911A1_Tail_SoundSet",
			"TK_M1911A1_InteriorTail_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"colt1911_silencer_SoundSet",
				"colt1911_silencerTail_SoundSet",
				"colt1911_silencerInteriorTail_SoundSet"
			},
			{
				"colt1911_silencerHomeMade_SoundSet",
				"colt1911_silencerHomeMadeTail_SoundSet",
				"colt1911_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.13;
		recoil="recoil_1911";
		recoilProne="recoil_1911_prone";
		dispersion=0.0044999998;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="M1911A1";
		caliber="1143x23";



		receptorMassKg=0.925;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.0045;

		n0=40;
		tRouteMs=200;











		tags="family:m1911a1 cal:1143x23 feed:pistol45 mount:grip_integrado";
		slots[]={"receiver_optic","muzzle","magazine"};



	};
};
