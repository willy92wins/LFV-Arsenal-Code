






























































class TK_QBZ191: AK101
{
	model = "LFV_Arsenal\data\qbz191\models\qbz191.p3d";
	scope=2;
	displayName="$STR_TK_QBZ191";
	descriptionShort="$STR_TK_QBZ191_DESC";
	weight=1677;



	WeaponLength=0.7173;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	hiddenSelections[]={"camo","magazine"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};


	simpleHiddenSelections[]={"magazine"};

	modes[]={"SemiAuto","FullAuto"};


	chamberableFrom[]={"TK_Ammo_58x42_PS"};
	magazines[]={"TK_Mag_QBZ191_30Rnd"};
	attachments[]=
	{"LFV_Barrel", "LFV_Handguard", "LFV_StockAdapter", "LFV_Stock", "LFV_PistolGrip", "LFV_ReceiverOptic", "LFV_Muzzle"};
	class NoiseShoot
	{

		strength=80;
		type="shot";
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_QBZ191_Shot_1st_SoundSet",
			"TK_QBZ191_Shot_1st_Interior_SoundSet",
			"TK_QBZ191_Tail_SoundSet",
			"TK_QBZ191_InteriorTail_SoundSet",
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
		recoil="recoil_AK101";
		recoilProne="recoil_AK101_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_QBZ191_Shot_1st_SoundSet",
			"TK_QBZ191_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_QBZ191_Shot_SoundSet",
			"TK_QBZ191_Shot_Interior_SoundSet",
			"TK_QBZ191_Tail_SoundSet",
			"TK_QBZ191_InteriorTail_SoundSet",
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
		recoil="recoil_AK101";
		recoilProne="recoil_AK101_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="QBZ191";


		caliber="58x42";
		receptorMassKg=1.677;

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.002;

		n0=80;
		tRouteMs=200;



		tags="family:qbz191 cal:58x42 feed:qbz30 rail:pic1913 zero:rigid";
		slots[]=
		{
			"barrel",
			"handguard",
			"stock_adapter",
			"stock",
			"pistolgrip",
			"magazine",
			"muzzle",
			"receiver_optic",
			"foregrip",
			"tactical"
		};
		vital[]={};
	};
};
