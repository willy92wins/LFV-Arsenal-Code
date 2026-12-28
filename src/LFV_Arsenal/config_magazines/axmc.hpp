







































class TK_Mag_AX_AI_10Rnd: Mag_SVD_10Rnd
{
	model = "LFV_Arsenal\data\axmc\models\mag_ax_accuracy_international_ax_86x70_10.p3d";
	scope=2;
	displayName="$STR_TK_MAG_AX_AI_10RND";
	descriptionShort="$STR_TK_MAG_AX_AI_10RND_DESC";

	weight=400;

	itemSize[]={1,2};
	count=10;

	ammo="TK_Bullet_86x70_PS";
	ammoItems[]={"TK_Ammo_86x70_PS"};


	weightPerQuantityUnit=16;
};
