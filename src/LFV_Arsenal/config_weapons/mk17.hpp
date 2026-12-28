











































































class TK_MK17: FAL
{
	model = "LFV_Arsenal\data\mk17\models\mk17.p3d";
	scope=2;
	displayName="$STR_TK_MK17";
	descriptionShort="$STR_TK_MK17_DESC";
	weight=3680;


	initSpeedMultiplier=0.92;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	simpleHiddenSelections[]={};
	modes[]={"SemiAuto", "FullAuto"};
	chamberableFrom[]=
	{
		"Ammo_308Win",
		"Ammo_308WinTracer"
	};
	magazines[]=
	{

		"Mag_FAL_20Rnd",

		"TK_Mag_MK17_FN_20Rnd"
	};




	attachments[]=
	{"LFV_ReceiverOptic", "LFV_Muzzle", "LFV_HGRailTop", "LFV_Stock"};
	class NoiseShoot
	{


		strength=95;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_MK17_Shot_1st_SoundSet",
			"TK_MK17_Shot_1st_Interior_SoundSet",
			"TK_MK17_Tail_SoundSet",
			"TK_MK17_InteriorTail_SoundSet",
			"FAL_Slapback_SoundSet",
			"FAL_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"FAL_1st_silencerHomeMade_SoundSet",
				"FAL_silencerHomeMadeTail_SoundSet",
				"FAL_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_fal";
		recoilProne="recoil_fal_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_MK17_Shot_1st_SoundSet",
			"TK_MK17_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_MK17_Shot_SoundSet",
			"TK_MK17_Shot_Interior_SoundSet",
			"TK_MK17_Tail_SoundSet",
			"TK_MK17_InteriorTail_SoundSet",
			"FAL_Slapback_SoundSet",
			"FAL_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{
				"FAL_1st_silencerHomeMade_SoundSet"
			}
		};
		soundSetShotExt[]=
		{
			{
				"FAL_silencerHomeMade_SoundSet",
				"FAL_silencerHomeMadeTail_SoundSet",
				"FAL_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.097999997;
		recoil="recoil_fal";
		recoilProne="recoil_fal_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 rail_scar fg_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="MK17";
		caliber="762x51";
		receptorMassKg=3.68;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0022;
		n0=80;
		tRouteMs=200;
		tags="family:battle_rifle cal:762x51 feed:scar mount:scar rail:pic1913 rail:mlok rail:casv zero:rigid";

		slots[]=
		{"magazine", "receiver_optic", "muzzle", "hg_rail_top", "stock"};
		vital[]={};
	};
};
