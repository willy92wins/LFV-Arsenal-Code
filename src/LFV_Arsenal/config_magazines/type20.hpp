
















































class TK_Mag_STANAG_Magpul_PMAG_M3_Window_30Rnd: Mag_STANAG_30Rnd
{
	model = "LFV_Arsenal\data\type20\models\mag_stanag_magpul_pmag_gen_m3_window_556x45_30.p3d";
	scope = 2;
	displayName = "$STR_TK_MAG_STANAG_MAGPUL_PMAG_M3_WINDOW_30RND";
	descriptionShort = "$STR_TK_MAG_STANAG_MAGPUL_PMAG_M3_WINDOW_30RND_DESC";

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
