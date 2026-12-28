


























class TK_Mag_MC255_5Rnd: Mag_Saiga_8Rnd
{
	model = "LFV_Arsenal\data\mc255\models\mag_mc255_ckib_mc255_cylinder_std_12g_5.p3d";
	hiddenSelectionsTextures[]={};
	scope=2;
	displayName="$STR_TK_MAG_MC255_5RND";
	descriptionShort="$STR_TK_MAG_MC255_5RND_DESC";


	weight=130;
	itemSize[]={2,2};
	count=5;
	ammo="Bullet_12GaugePellets";
	ammoItems[]=
	{
		"Ammo_12gaPellets",
		"Ammo_12gaSlug",
		"Ammo_12gaRubberSlug",
		"Ammo_12gaBeanbag"
	};
	weightPerQuantityUnit=35;
};
