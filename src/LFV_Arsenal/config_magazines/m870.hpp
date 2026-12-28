
















































class TK_Mag_Remington_Cap_4Rnd: Mag_Saiga_5Rnd
{
	model = "LFV_Arsenal\data\m870\models\mag_870_remington_magazie_cap_12g_4.p3d";

	scope=2;
	displayName="$STR_TK_MAG_REMINGTON_CAP_4RND";
	descriptionShort="$STR_TK_MAG_REMINGTON_CAP_4RND_DESC";


	weight=120;
	count=4;
	ammo="Bullet_12GaugePellets";
	ammoItems[]=
	{
		"Ammo_12gaPellets",
		"Ammo_12gaSlug",
		"Ammo_12gaRubberSlug",
		"Ammo_12gaBeanbag"
	};



	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={"LFV_Arsenal\data\m870\textures\m870_mag_870_remington_magazie_cap_12g_4_co.paa"};
	hiddenSelectionsMaterials[]={"LFV_Arsenal\data\m870\rvmat\m870_mag_870_remington_magazie_cap_12g_4.rvmat"};
};
