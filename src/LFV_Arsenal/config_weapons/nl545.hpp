

















































class TK_NL545: AK74
{
	model="LFV_Arsenal\data\nl545\models\nl545.p3d";
	scope=2;
	displayName="$STR_TK_NL545";
	descriptionShort="$STR_TK_NL545_DESC";
	weight=1340;



	initSpeedMultiplier=0.69999999;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	weaponStateAnim="dz/anims/anm/player/reloads/AK101/w_AK101_states.anm";

	chamberableFrom[]=
	{
		"Ammo_545x39",
		"Ammo_545x39Tracer"
	};



	magazines[]=
	{
		"TK_Mag_AK545_6l23_30Rnd"
	};


	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_ReceiverOptic",
		"LFV_Stock",
		"LFV_PistolGrip"
	};


	hiddenSelections[]={};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={};

	class NoiseShoot
	{
		strength=80;
		type="shot";
	};












	modes[]={"SemiAuto","FullAuto"};
	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_NL545_Shot_1st_SoundSet",
			"TK_NL545_Shot_1st_Interior_SoundSet",
			"TK_NL545_Tail_SoundSet",
			"TK_NL545_InteriorTail_SoundSet",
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
			"TK_NL545_Shot_1st_SoundSet",
			"TK_NL545_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_NL545_Shot_SoundSet",
			"TK_NL545_Shot_Interior_SoundSet",
			"TK_NL545_Tail_SoundSet",
			"TK_NL545_InteriorTail_SoundSet",
			"AK74_Slapback_SoundSet",
			"AK74_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{"AK74_1st_silencer_SoundSet"},
			{"AK74_1st_silencerHomeMade_SoundSet"}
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
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{


		profileId="NL545";




		caliber="545x39";


		receptorMassKg=1.34;


		referenceMassKg=3.20;


		e0=50;
		rv0=100;
		rh0=100;



		d0=0.002;

		n0=80;

		tRouteMs=200;











		tags="family:nl545 cal:545x39 feed:ak mount:grip_ar15 rail:pic1913 zero:rigid mount:barrel_nl545";

		slots[]=
		{
			"barrel",
			"handguard",
			"hg_rail_top",
			"hg_optic",
			"foregrip",
			"tactical",
			"receiver_optic",
			"muzzle",
			"stock",
			"pistolgrip",
			"magazine"
		};



		vital[]={};
	};
};
