



















class TK_Vector: UMP45
{
	model = "LFV_Arsenal\data\vector\models\vector.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_VECTOR";
	descriptionShort="$STR_TK_VECTOR_DESC";
	weight=1830;
	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto", "Burst"};
	chamberableFrom[]=
	{
		"Ammo_9x19"
	};
	magazines[]=
	{
		"TK_Mag_Glock_17Rnd"
	};



	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Stock",
		"LFV_ReceiverOptic",
		"LFV_Muzzle"
	};
	class NoiseShoot
	{
		strength=60;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_Vector_Shot_1st_SoundSet",
			"TK_Vector_Shot_1st_Interior_SoundSet",
			"TK_Vector_Tail_SoundSet",
			"TK_Vector_InteriorTail_SoundSet",
			"UMP45_Slapback_SoundSet",
			"UMP45_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"UMP45_1st_silencer_SoundSet",
				"UMP45_silencerTail_SoundSet",
				"UMP45_silencerInteriorTail_SoundSet"
			},
			{
				"UMP45_1st_silencerHomeMade_SoundSet",
				"UMP45_silencerHomeMadeTail_SoundSet",
				"UMP45_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_auto_primary_7outof10";
		recoilProne="recoil_auto_primary_prone_7outof10";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	class Burst: Mode_Burst
	{
		soundSetShot1st[]=
		{
			"TK_Vector_Shot_1st_SoundSet",
			"TK_Vector_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_Vector_Shot_SoundSet",
			"TK_Vector_Shot_Interior_SoundSet",
			"TK_Vector_Tail_SoundSet",
			"TK_Vector_InteriorTail_SoundSet",
			"UMP45_Slapback_SoundSet",
			"UMP45_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{

			{
				"UMP45_1st_silencer_SoundSet"
			},

			{
				"UMP45_1st_silencerHomeMade_SoundSet"
			}
		};
		soundSetShotExt[]=
		{

			{
				"UMP45_silencer_SoundSet",
				"UMP45_silencerTail_SoundSet",
				"UMP45_silencerInteriorTail_SoundSet"
			},

			{
				"UMP45_silencerHomeMade_SoundSet",
				"UMP45_silencerHomeMadeTail_SoundSet",
				"UMP45_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		burst=2;
		reloadTime=0.0545;
		recoil="recoil_auto_primary_7outof10";
		recoilProne="recoil_auto_primary_prone_7outof10";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="Vector";
		caliber="9x19";
		receptorMassKg=1.83;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.0045;
		n0=60;
		tRouteMs=200;
		tags="family:vector cal:9x19 feed:pistol9 mount:grip_integrado rail:pic1913 zero:rigid";
		slots[]=
		{
			"barrel",
			"stock",
			"magazine",
			"receiver_optic",
			"optic_battery",
			"muzzle"
		};
		vital[]={
			"barrel",
			"stock"
		};
	};
};
