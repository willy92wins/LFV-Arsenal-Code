











































class TK_Mag_Mossberg_Cap_8Rnd: Mag_Saiga_8Rnd
{
	model = "LFV_Arsenal\data\m590\models\mag_590_mossberg_magazie_cap_12g_8.p3d";
	scope=2;
	displayName="$STR_TK_MAG_MOSSBERG_CAP_8RND";
	descriptionShort="$STR_TK_MAG_MOSSBERG_CAP_8RND_DESC";



	weight=60;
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





	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={"LFV_Arsenal\data\m590\textures\m590_mag_590_mossberg_magazie_cap_12g_8_co.paa"};
	hiddenSelectionsMaterials[]={"LFV_Arsenal\data\m590\rvmat\m590_mag_590_mossberg_magazie_cap_12g_8.rvmat"};
};
