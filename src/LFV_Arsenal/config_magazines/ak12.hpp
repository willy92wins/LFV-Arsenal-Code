

































class TK_Mag_AK12_30Rnd: Mag_AK74_30Rnd
{
	model = "LFV_Arsenal\data\ak12\models\mag_ak_izhmash_ak12_std_545x39_30.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_MAG_AK12_30RND";
	descriptionShort="$STR_TK_MAG_AK12_30RND_DESC";

	weight=190;

	weightPerQuantityUnit=8;
	itemSize[]={1,2};
	count=30;
	ammo="Bullet_545x39";
	ammoItems[]={"Ammo_545x39","Ammo_545x39Tracer"};
};
