






































class TK_M1A: M14
{
	model = "LFV_Arsenal\data\m1a\models\m1a.p3d";
	scope=2;
	displayName="$STR_TK_M1A";
	descriptionShort="$STR_TK_M1A_DESC";
	weight=2580;


	initSpeedMultiplier=0.92;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto"};
	chamberableFrom[]=
	{
		"Ammo_308Win",
		"Ammo_308WinTracer"
	};




	magazines[]=
	{
		"Mag_M14_10Rnd",
		"Mag_M14_20Rnd",
		"TK_Mag_M14_20Rnd"
	};



	attachments[]=
	{
		"LFV_ReceiverOptic",
		"LFV_Stock"
	};













	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};




	simpleHiddenSelections[]={};
	class NoiseShoot
	{
		strength=100;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_M1A_Shot_SoundSet",
			"TK_M1A_Shot_Interior_SoundSet",
			"TK_M1A_Tail_SoundSet",
			"TK_M1A_InteriorTail_SoundSet",
			"M14_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"M14_silencerHomeMade_SoundSet",
				"M14_silencerHomeMadeTail_SoundSet",
				"M14_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		envShootingDecrease=0.80000001;
		envShootingDecreaseExt[]={0.050000001,0.050000001};
		reloadTime=0.12;
		recoil="recoil_m14";
		recoilProne="recoil_m14";
		dispersion=0.00044999999;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="M1A";
		caliber="762x51";
		receptorMassKg=2.58;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;

		d0=0.00054;
		n0=80;
		tRouteMs=200;
		tags="family:battle_rifle cal:762x51 feed:m14 mount:m14 rail:none zero:iron";


		slots[]=
		{
			"magazine",
			"receiver_optic",
			"stock"
		};
		vital[]={ };
	};
};
