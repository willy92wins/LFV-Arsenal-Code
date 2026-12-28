


































class TK_Mag_AA12_8Rnd: Mag_Saiga_8Rnd
{
	model = "LFV_Arsenal\data\aa12\models\mag_aa12_mps_aa12_box_mag_12g_8.p3d";
	hiddenSelectionsTextures[]={};
	scope=2;
	displayName="$STR_TK_MAG_AA12_8RND";
	descriptionShort="$STR_TK_MAG_AA12_8RND_DESC";


	weight=120;
	itemSize[]={2,2};
	count=8;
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
