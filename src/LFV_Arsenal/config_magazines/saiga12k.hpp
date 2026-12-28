

































class TK_Mag_Saiga12_Sb5_5Rnd: Mag_Saiga_8Rnd
{
	model = "LFV_Arsenal\data\saiga12k\models\mag_saiga12_izhmash_sb5_12x76_5.p3d";
	scope=2;
	displayName="$STR_TK_MAG_SAIGA12_SB5_5RND";
	descriptionShort="$STR_TK_MAG_SAIGA12_SB5_5RND_DESC";

	weight=120;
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




	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={"LFV_Arsenal\data\saiga12k\textures\saiga12k_mag_saiga12_izhmash_sb5_12x76_5_co.paa"};
	hiddenSelectionsMaterials[]={"LFV_Arsenal\data\saiga12k\rvmat\saiga12k_mag_saiga12_izhmash_sb5_12x76_5.rvmat"};
};
