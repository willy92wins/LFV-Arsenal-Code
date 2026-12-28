















































class TK_Mag_TT_8Rnd: Mag_IJ70_8Rnd
{
	model = "LFV_Arsenal\data\tt\models\mag_tt_toz_std_762x25tt_8.p3d";
	scope=2;
	displayName="$STR_TK_MAG_TT_8RND";
	descriptionShort="$STR_TK_MAG_TT_8RND_DESC";

	weight=32;

	itemSize[]={1,2};
	count=8;


	ammo="TK_Bullet_762x25TT_PS";
	ammoItems[]={"TK_Ammo_762x25TT_PS"};


	weightPerQuantityUnit=4;
};
