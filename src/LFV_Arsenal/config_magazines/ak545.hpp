















































class TK_Mag_AK545_6l23_30Rnd: Mag_AK74_30Rnd
{
	model = "LFV_Arsenal\data\ak545\models\mag_ak74_izhmash_6l23_545x39_30.p3d";
	scope=2;
	displayName="$STR_TK_MAG_AK545_6L23_30RND";
	descriptionShort="$STR_TK_MAG_AK545_6L23_30RND_DESC";

	weight=215;

	weightPerQuantityUnit=4;
	itemSize[]={1,3};
	count=30;
	ammo="Bullet_545x39";
	ammoItems[]=
	{
		"Ammo_545x39",
		"Ammo_545x39Tracer"
	};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
};
