




























class TK_Mag_Aug_Steyr_30Rnd: Mag_Aug_30Rnd
{
	model = "LFV_Arsenal\data\aug\models\mag_aug_steyr_std_556x45_30.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope = 2;
	displayName = "$STR_TK_MAG_AUG_STEYR_30RND";
	descriptionShort = "$STR_TK_MAG_AUG_STEYR_30RND_DESC";

	weight = 120;
	itemSize[] = {1,3};
	count = 30;
	ammo = "Bullet_556x45";
	ammoItems[] =
	{
		"Ammo_556x45",
		"Ammo_556x45Tracer"
	};
	weightPerQuantityUnit = 4;
};
