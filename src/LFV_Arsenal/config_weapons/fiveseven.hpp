


class TK_FiveSeven: Glock19
{
	model = "LFV_Arsenal\data\fiveseven\models\fiveseven.p3d";
	scope=2;
	displayName="$STR_TK_FIVESEVEN";
	descriptionShort="$STR_TK_FIVESEVEN_DESC";
	weight=610;
	WeaponLength=0.209;
	modes[]={"SemiAuto"};

	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_FiveSeven_Shot_SoundSet",
			"Glock19_Tail_2D_SoundSet",
			"TK_FiveSeven_Shot_Interior_SoundSet",
			"TK_FiveSeven_Tail_SoundSet",
			"TK_FiveSeven_InteriorTail_SoundSet"
		};
		soundSetShotExt[]={{"Glock19_silencer_SoundSet","Glock19_silencerTail_SoundSet","Glock19_silencerInteriorTail_SoundSet"},{"Glock19_silencerHomeMade_SoundSet","Glock19_silencerHomeMadeTail_SoundSet","Glock19_silencerInteriorHomeMadeTail_SoundSet"}};
		reloadTime=0.13;
		recoil="recoil_Glock";
		recoilProne="recoil_Glock_prone";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	chamberableFrom[]={"TK_Ammo_57x28_SS190","TK_Ammo_57x28_SS198LF","TK_Ammo_57x28_SB193"};
	magazines[]={"TK_Mag_FiveSeven_FN_20Rnd"};
	hiddenSelections[]={"camo"};
	simpleHiddenSelections[]={};
	attachments[]={"LFV_ReceiverOptic"};
	initSpeedMultiplier=1;
	dispersionModifier=0;
	noiseShootModifier=0;
	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	lfvRailProv = "optic_fiveseven";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="FiveSeven";
		caliber="57x28";
		receptorMassKg=0.610;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;

		d0=0.003;
		n0=40;
		tRouteMs=200;
		tags="family:fiveseven cal:57x28 feed:pistol57";
		slots[]={"magazine", "receiver_optic"};
		vital[]={};
	};
};
