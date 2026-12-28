
















class TK_DVL10: Scout
{
    model = "LFV_Arsenal\data\dvl10\models\dvl10.p3d";
    scope=2;
    displayName="$STR_TK_DVL10";
    descriptionShort="$STR_TK_DVL10_DESC";
    weight=1120;
    chamberableFrom[]={"Ammo_308Win","Ammo_308WinTracer"};
    magazines[]={"TK_Mag_DVL10_10Rnd"};


    hiddenSelections[]={"camo"};
    hiddenSelectionsTextures[]={};
    hiddenSelectionsMaterials[]={};
    simpleHiddenSelections[]={};
    attachments[]={"LFV_Barrel","LFV_Muzzle","LFV_Stock",
                   "LFV_PistolGrip","LFV_ReceiverOptic","LFV_Tactical"};








    modes[]={"Single"};
    class Single: Mode_Single
    {
        soundSetShot[]=
        {
            "TK_DVL10_Shot_SoundSet",
            "TK_DVL10_Shot_Interior_SoundSet",
            "TK_DVL10_Tail_SoundSet",
            "TK_DVL10_InteriorTail_SoundSet",
            "SCOUT_Tail_2D_SoundSet"
        };
        soundSetShotExt[]=
        {
            {
                "SCOUT_silencer_SoundSet",
                "SCOUT_silencerTail_SoundSet",
                "SCOUT_silencerInteriorTail_SoundSet"
            },
            {
                "SCOUT_silencerHomeMade_SoundSet",
                "SCOUT_silencerHomeMadeTail_SoundSet",
                "SCOUT_silencerInteriorHomeMadeTail_SoundSet"
            }
        };
        reloadTime=2;
        recoil="recoil_scout";
        recoilProne="recoil_scout_prone";
        dispersion=0.0015;
        magazineSlot="magazine";
    };
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
    class LFV_Assembly
    {
        profileId="DVL10";
        caliber="762x51";
        receptorMassKg=1.12;

        tags="family:bolt cal:762x51 feed:dvl10 mount:grip_ar15 mount:grip_dvl10";





        slots[]={"barrel","muzzle","stock","pistolgrip",
                 "receiver_optic","tactical"};


    };
};
