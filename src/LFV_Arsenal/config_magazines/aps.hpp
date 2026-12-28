









































class TK_Mag_APS_APS_APB_20Rnd: Mag_IJ70_8Rnd
{
	model = "LFV_Arsenal\data\aps\models\mag_aps_molot_aps_apb_std_9x18pm_20.p3d";
	scope=2;
	displayName="$STR_TK_MAG_APS_APS_APB_20RND";
	descriptionShort="$STR_TK_MAG_APS_APS_APB_20RND_DESC";

	weight=120;

	itemSize[]={1,2};
	count=20;

	ammo="TK_Bullet_9x18PM_PS";
	ammoItems[]={"TK_Ammo_9x18PM_PS"};

	weightPerQuantityUnit=6;
};
