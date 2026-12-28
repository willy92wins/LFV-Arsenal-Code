





















class TK_AKS74: AK74
{


	model="LFV_Arsenal\data\aks74\models\aks74.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_AKS74";


	descriptionShort="$STR_TK_AKS74_DESC";


	weight=3020;



	WeaponLength=0.9421;


	initSpeedMultiplier=0.69999999;
	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto","FullAuto"};

	chamberableFrom[]={"Ammo_545x39","Ammo_545x39Tracer"};






	magazines[]={"Mag_AK74_30Rnd","Mag_AK74_30Rnd_Black","Mag_AK74_30Rnd_Green","Mag_AK74_45Rnd","TK_Mag_AK74_6l20_30Rnd","TK_Mag_AK12_30Rnd"};







	attachments[]=
	{
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_PistolGrip",
		"LFV_ReceiverOptic",
		"LFV_Muzzle"
	};






	hiddenSelections[]={"camo"};
	simpleHiddenSelections[]={};
	class NoiseShoot
	{
		strength=80;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_AKS74_Shot_1st_SoundSet",
			"TK_AKS74_Shot_1st_Interior_SoundSet",
			"TK_AKS74_Tail_SoundSet",
			"TK_AKS74_InteriorTail_SoundSet",
			"AK74_Slapback_SoundSet",
			"AK74_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"AK74_1st_silencer_SoundSet",
				"AK74_silencerTail_SoundSet",
				"AK74_silencerInteriorTail_SoundSet"
			},
			{
				"AK74_1st_silencerHomeMade_SoundSet",
				"AK74_silencerHomeMadeTail_SoundSet",
				"AK74_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_AK74";
		recoilProne="recoil_AK74_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_AKS74_Shot_1st_SoundSet",
			"TK_AKS74_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_AKS74_Shot_SoundSet",
			"TK_AKS74_Shot_Interior_SoundSet",
			"TK_AKS74_Tail_SoundSet",
			"TK_AKS74_InteriorTail_SoundSet",
			"AK74_Slapback_SoundSet",
			"AK74_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{
				"AK74_1st_silencer_SoundSet"
			},
			{
				"AK74_1st_silencerHomeMade_SoundSet"
			}
		};
		soundSetShotExt[]=
		{
			{
				"AK74_silencer_SoundSet",
				"AK74_silencerTail_SoundSet",
				"AK74_silencerInteriorTail_SoundSet"
			},
			{
				"AK74_silencerHomeMade_SoundSet",
				"AK74_silencerHomeMadeTail_SoundSet",
				"AK74_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.097999997;
		recoil="recoil_AK74";
		recoilProne="recoil_AK74_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_dovetail optic_ak_rear";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="AKS74";
		caliber="545x39";


		receptorMassKg=3.02;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.002;
		n0=80;
		tRouteMs=200;
		tags="family:ak cal:545x39 feed:ak mount:grip_ak rail:pic1913 rail:dovetail zero:rigid";





		slots[]=
		{
			"handguard",
			"stock",
			"pistolgrip",
			"magazine",
			"receiver_optic",
			"muzzle"
		};










		vital[]={};
	};
};
