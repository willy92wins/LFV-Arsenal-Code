





























































class TK_Mag_SPEAR_20Rnd: Mag_FAL_20Rnd
{
	model = "LFV_Arsenal\data\spear\models\mag_ar10_lancer_l7_awm_762x51_20.p3d";
	scope=2;
	displayName="$STR_TK_MAG_SPEAR_20RND";
	descriptionShort="$STR_TK_MAG_SPEAR_20RND_DESC";

	weight=120;

	itemSize[]={1,2};
	count=20;

	ammo="TK_Bullet_68x51_PS";
	ammoItems[]={"TK_Ammo_68x51_PS"};


	weightPerQuantityUnit=9;

	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
};
