


class TK_GLOCK18C: Glock19
{
	model="LFV_Arsenal\data\glock18c\models\glock18c.p3d";
	scope=2;
	displayName="$STR_TK_GLOCK18C";
	descriptionShort="$STR_TK_GLOCK18C_DESC";

	weight=590;

	WeaponLength=0.2037;


	modes[]={"SemiAuto","FullAuto"};










	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_GLOCK18C_Shot_SoundSet",
			"Glock19_Tail_2D_SoundSet",
			"TK_GLOCK18C_Shot_Interior_SoundSet",
			"TK_GLOCK18C_Tail_SoundSet",
			"TK_GLOCK18C_InteriorTail_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"Glock19_silencer_SoundSet",
				"Glock19_silencerTail_SoundSet",
				"Glock19_silencerInteriorTail_SoundSet"
			},
			{
				"Glock19_silencerHomeMade_SoundSet",
				"Glock19_silencerHomeMadeTail_SoundSet",
				"Glock19_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.13;
		recoil="recoil_Glock";
		recoilProne="recoil_Glock_prone";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_GLOCK18C_Shot_1st_SoundSet",
			"TK_GLOCK18C_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_GLOCK18C_Shot_SoundSet",
			"TK_GLOCK18C_Shot_Interior_SoundSet",
			"TK_GLOCK18C_Tail_SoundSet",
			"TK_GLOCK18C_InteriorTail_SoundSet",
			"Glock19_Tail_2D_SoundSet"
		};

		recoil="recoil_Glock";
		dispersion=0.003;
		magazineSlot="magazine";


	};
	chamberableFrom[]={"Ammo_9x19"};
	magazines[]={"TK_Mag_Glock_17Rnd"};

	attachments[]={"LFV_Barrel","LFV_ReceiverOptic"};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	lfvRailProv = "optic_glock";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="GLOCK18C";
		caliber="9x19";







		tags="family:glock18c cal:9x19 feed:pistol9 mount:barrel_glock18c";

		slots[]={"barrel","receiver_optic","magazine"};

		vital[]={};
	};


};
