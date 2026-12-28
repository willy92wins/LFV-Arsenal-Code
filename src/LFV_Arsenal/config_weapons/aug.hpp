






































































class TK_AUG: Aug
{
	model = "LFV_Arsenal\data\aug\models\aug.p3d";
	scope=2;
	displayName="$STR_TK_AUG";
	descriptionShort="$STR_TK_AUG_DESC";

	weight=2380;

	WeaponLength=0.764;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};

	modes[]={"SemiAuto","FullAuto"};
	chamberableFrom[]={"Ammo_556x45","Ammo_556x45Tracer"};

	magazines[]={"TK_Mag_Aug_Steyr_30Rnd"};

	attachments[]={"LFV_Barrel", "LFV_Muzzle", "LFV_ReceiverOptic", "LFV_Foregrip"};
	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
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
			"TK_AUG_Shot_1st_SoundSet",
			"TK_AUG_Shot_1st_Interior_SoundSet",
			"TK_AUG_Tail_SoundSet",
			"TK_AUG_InteriorTail_SoundSet",
			"AUG_Slapback_SoundSet",
			"AUG_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{

			{
				"AUG_1st_silencer_SoundSet",
				"AUG_silencerTail_SoundSet",
				"AUG_silencerInteriorTail_SoundSet"
			},

			{
				"AUG_1st_silencerHomeMade_SoundSet",
				"AUG_silencerHomeMadeTail_SoundSet",
				"AUG_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.085000001;
		dispersion=0.0015;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_AUG_Shot_1st_SoundSet",
			"TK_AUG_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_AUG_Shot_SoundSet",
			"TK_AUG_Shot_Interior_SoundSet",
			"TK_AUG_Tail_SoundSet",
			"TK_AUG_InteriorTail_SoundSet",
			"AUG_Slapback_SoundSet",
			"AUG_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{

			{
				"AUG_1st_silencer_SoundSet"
			},

			{
				"AUG_1st_silencerHomeMade_SoundSet"
			}
		};
		soundSetShotExt[]=
		{

			{
				"AUG_silencer_SoundSet",
				"AUG_silencerTail_SoundSet",
				"AUG_silencerInteriorTail_SoundSet"
			},

			{
				"AUG_silencerHomeMade_SoundSet",
				"AUG_silencerHomeMadeTail_SoundSet",
				"AUG_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.090000004;
		dispersion=0.0015;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_aug fg_aug";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="AUG";
		caliber="556x45";

		receptorMassKg=2.38;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.0015;

		n0=80;

		tRouteMs=200;



		tags="family:aug cal:556x45 feed:aug zero:rigid";


		slots[]={"barrel", "muzzle", "magazine", "receiver_optic", "foregrip"};



		vital[]={};
	};
};
