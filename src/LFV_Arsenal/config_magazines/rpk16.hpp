

class Mag_AKM_Drum75Rnd;
class TK_Mag_RPK16_95Rnd: Mag_AKM_Drum75Rnd
{
	model = "LFV_Arsenal\data\rpk16\models\mag_ak_izhmash_rpk16_drum_545x39_95.p3d";
	scope=2;
	displayName="$STR_TK_MAG_RPK16_95RND";

	descriptionShort="$STR_TK_MAG_RPK16_95RND_DESC";

	weight=680;
	count=95;
	ammo="Bullet_545x39";
	ammoItems[]={"Ammo_545x39","Ammo_545x39Tracer"};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};


};
