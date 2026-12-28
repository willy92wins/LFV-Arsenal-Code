





























class TK_AKS74U: AKS74U
{


	model="LFV_Arsenal\data\aks74u\models\aks74u.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_AKS74U";
	descriptionShort="$STR_TK_AKS74U_DESC";






	weight=1850;


	initSpeedMultiplier=0.56999999;
	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};








	magazines[]={"Mag_AK74_30Rnd","Mag_AK74_30Rnd_Black","Mag_AK74_30Rnd_Green","Mag_AK74_45Rnd","TK_Mag_AK74_6l20_30Rnd","TK_Mag_AK12_30Rnd"};










	attachments[]=
	{
		"LFV_Stock",
		"LFV_PistolGrip",
		"LFV_Muzzle"
	};









	hiddenSelections[]={"camo"};
	simpleHiddenSelections[]={};








	modes[]={"SemiAuto","FullAuto"};
	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_AKS74U_Shot_1st_SoundSet",
			"TK_AKS74U_Shot_1st_Interior_SoundSet",
			"TK_AKS74U_Tail_SoundSet",
			"TK_AKS74U_InteriorTail_SoundSet",
			"AKSU_Slapback_SoundSet",
			"AKSU_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"AKSU_1st_silencer_SoundSet",
				"AKSU_silencerTail_SoundSet",
				"AKSU_silencerInteriorTail_SoundSet"
			},
			{
				"AKSU_1st_silencerHomeMade_SoundSet",
				"AKSU_silencerHomeMadeTail_SoundSet",
				"AKSU_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_AK74";
		recoilProne="recoil_AK74_prone";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_AKS74U_Shot_1st_SoundSet",
			"TK_AKS74U_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_AKS74U_Shot_SoundSet",
			"TK_AKS74U_Shot_Interior_SoundSet",
			"TK_AKS74U_Tail_SoundSet",
			"TK_AKS74U_InteriorTail_SoundSet",
			"AKSU_Slapback_SoundSet",
			"AKSU_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{
				"AKSU_1st_silencer_SoundSet"
			},
			{
				"AKSU_1st_silencerHomeMade_SoundSet"
			}
		};
		soundSetShotExt[]=
		{
			{
				"AKSU_silencer_SoundSet",
				"AKSU_silencerTail_SoundSet",
				"AKSU_silencerInteriorTail_SoundSet"
			},
			{
				"AKSU_silencerHomeMade_SoundSet",
				"AKSU_silencerHomeMadeTail_SoundSet",
				"AKSU_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.097999997;
		recoil="recoil_AK74";
		recoilProne="recoil_AK74_prone";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_dovetail optic_ak_rear";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="AKS74U";
		caliber="545x39";
		receptorMassKg=1.85;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.003;
		n0=80;
		tRouteMs=200;
		tags="family:ak cal:545x39 feed:ak mount:grip_ak rail:none zero:rigid";








		slots[]=
		{
			"stock",
			"pistolgrip",
			"magazine",
			"muzzle"
		};




		vital[]=
		{
			"stock"
		};
	};
};
