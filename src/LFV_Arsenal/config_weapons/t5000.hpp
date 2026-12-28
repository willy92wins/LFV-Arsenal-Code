










class TK_T5000: CZ550_Base
{

	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_T5000_Shot_SoundSet",
			"TK_T5000_Shot_Interior_SoundSet",
			"TK_T5000_Tail_SoundSet",
			"TK_T5000_InteriorTail_SoundSet",
			"CZ550_Tail_2D_SoundSet"
		};
		soundSetShotExt[]={{"CZ550_silencerHomeMade_SoundSet","CZ550_silencerHomeMadeTail_SoundSet","CZ550_silencerInteriorHomeMadeTail_SoundSet"}};
		reloadTime=1;
		dispersion=0.00075000001;
		magazineSlot="magazine";
	};
    model = "LFV_Arsenal\data\t5000\models\t5000.p3d";
    scope=2;
    displayName="$STR_TK_T5000";
    descriptionShort="$STR_TK_T5000_DESC";
    weight=2227;
    chamberableFrom[]={"Ammo_308Win","Ammo_308WinTracer"};
    magazines[]={"TK_Mag_T5000_5Rnd"};
    hiddenSelections[]={"camo"};
    hiddenSelectionsTextures[]={};
    hiddenSelectionsMaterials[]={};
    simpleHiddenSelections[]={};
    attachments[]={"LFV_Barrel", "LFV_Stock", "LFV_Foregrip", "LFV_Muzzle"};
	lfvRailProv = "optic_pic1913 fg_t5000";
	lfvExclusiveFgBipod = 0;
    class LFV_Assembly
    {
        profileId="T5000";
        caliber="762x51";
        receptorMassKg=2.227;
        tags="family:bolt cal:762x51 feed:t5000 mount:mount_t5000 mount:foregrip_t5000";












        slots[]={"barrel", "magazine", "stock", "foregrip", "muzzle"};

    };
};
