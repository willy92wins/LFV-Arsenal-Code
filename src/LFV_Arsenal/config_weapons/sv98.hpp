

class SV98;
class TK_SV98: SV98
{

	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_SV98_Shot_SoundSet",
			"TK_SV98_Shot_Interior_SoundSet",
			"TK_SV98_Tail_SoundSet",
			"TK_SV98_InteriorTail_SoundSet",
			"SV98_Tail_2D_SoundSet"
		};
		soundSetShotExt[]={{"SV98_silencerHomeMade_SoundSet","SV98_silencerHomeMadeTail_SoundSet","SV98_silencerInteriorHomeMadeTail_SoundSet"}};
		reloadTime=1;
		recoil="SV98Recoil";
		dispersion=0.00050000002;
		magazineSlot="magazine";
	};
    scope=2;
    model="LFV_Arsenal\data\sv98\models\sv98.p3d";
    displayName="$STR_TK_SV98";
    descriptionShort="$STR_TK_SV98_DESC";


    weight=5180;
    chamberSize=1;
    chamberableFrom[]={"Ammo_762x54","Ammo_762x54Tracer"};
    magazines[]={"TK_Mag_SV98_SV98_10Rnd"};
    attachments[]={"LFV_Muzzle", "LFV_ReceiverOptic", "LFV_Bipod"};
    hiddenSelections[]={};
    hiddenSelectionsTextures[]={};
    hiddenSelectionsMaterials[]={};
    simpleHiddenSelections[]={};
	lfvRailProv = "optic_pic1913 bipod_sv98";
	lfvExclusiveFgBipod = 0;
    class LFV_Assembly
    {
        profileId="SV98";
        caliber="762x54r";
        d0=0.0005;
        n0=100;





        slots[]={"magazine", "muzzle", "receiver_optic", "bipod"};

        tags="family:sv98 cal:762x54r feed:sv98";



    };


};
