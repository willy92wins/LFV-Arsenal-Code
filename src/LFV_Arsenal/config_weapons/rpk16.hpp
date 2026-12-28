


class TK_RPK16: AK74
{
	model="LFV_Arsenal\data\rpk16\models\rpk16.p3d";
	scope=2;
	displayName="$STR_TK_RPK16";
	descriptionShort="$STR_TK_RPK16_DESC";

	weight=1760;

	WeaponLength=1.0749;






	modes[]={"SemiAuto", "FullAuto"};

	chamberableFrom[]={"Ammo_545x39","Ammo_545x39Tracer"};
	magazines[]={"TK_Mag_RPK16_95Rnd"};

	attachments[]={"LFV_Barrel", "LFV_Handguard", "LFV_StockAdapter", "LFV_Stock", "LFV_PistolGrip", "LFV_ReceiverOptic", "LFV_Muzzle"};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_RPK16_Shot_1st_SoundSet",
			"TK_RPK16_Shot_1st_Interior_SoundSet",
			"TK_RPK16_Tail_SoundSet",
			"TK_RPK16_InteriorTail_SoundSet",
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
			"TK_RPK16_Shot_1st_SoundSet",
			"TK_RPK16_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_RPK16_Shot_SoundSet",
			"TK_RPK16_Shot_Interior_SoundSet",
			"TK_RPK16_Tail_SoundSet",
			"TK_RPK16_InteriorTail_SoundSet",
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
	lfvRailProv = "optic_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="RPK16";
		caliber="545x39";




		tags="family:ak cal:545x39 feed:ak rail:pic1913 zero:rigid";

		slots[]={"barrel","handguard","stock_adapter","stock","pistolgrip",
		         "receiver_optic","muzzle","foregrip","tactical"};

		vital[]={};
	};
};
