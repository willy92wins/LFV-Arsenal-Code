



class TK_Mag_DVL10_10Rnd: Mag_M14_20Rnd
{
	model = "LFV_Arsenal\data\dvl10\models\mag_dvl_10_lobaev_308_10.p3d";
    scope=2;
    displayName="$STR_TK_MAG_DVL10_10RND";
    descriptionShort="$STR_TK_MAG_DVL10_10RND_DESC";
    weight=500;
    count=10;
    ammo="Bullet_308Win";
    ammoItems[]={"Ammo_308Win","Ammo_308WinTracer"};

    hiddenSelections[]={"camo"};
    hiddenSelectionsTextures[]={};
    hiddenSelectionsMaterials[]={};
};
