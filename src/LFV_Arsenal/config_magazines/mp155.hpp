

































class TK_Mag_MP155_6Rnd: Mag_Saiga_5Rnd
{
	model = "LFV_Arsenal\data\mp155\models\mag_mp155_kalashnikov_12g_6.p3d";
	scope=2;
	displayName="$STR_TK_MAG_MP155_6RND";
	descriptionShort="$STR_TK_MAG_MP155_6RND_DESC";


	weight=120;
	itemSize[]={1,1};

	count=6;
	ammo="Bullet_12GaugePellets";
	ammoItems[]=
	{
		"Ammo_12gaPellets",
		"Ammo_12gaSlug",
		"Ammo_12gaRubberSlug",
		"Ammo_12gaBeanbag"
	};

	weightPerQuantityUnit=35;





	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
};
