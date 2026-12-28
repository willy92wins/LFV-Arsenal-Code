













	class TK_Mag_PMAG_M3_BLK_30Rnd: Mag_AKM_30Rnd
	{
		model = "LFV_Arsenal\data\attachments\models\mag_stanag_magpul_pmag_gen_m3_556x45_30_blk.p3d";
		scope = 2;
		displayName = "$STR_TK_MAG_PMAG_M3_BLK_30RND";
		descriptionShort = "$STR_TK_MAG_PMAG_M3_BLK_30RND_DESC";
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

	class TK_Mag_STANAG_Magpul_PMAG_M3_BLK_30Rnd: Mag_AKM_30Rnd
	{
		model = "LFV_Arsenal\data\mcx\models\mag_stanag_magpul_pmag_gen_m3_556x45_30.p3d";
		scope = 2;
		displayName = "$STR_TK_MAG_STANAG_MAGPUL_PMAG_M3_BLK_30RND";
		descriptionShort = "$STR_TK_MAG_STANAG_MAGPUL_PMAG_M3_BLK_30RND_DESC";
		weight = 120;
		itemSize[] = {1,3};
		count = 30;
		ammo = "TK_Bullet_762x35_M62";
		ammoItems[] =
		{
			"TK_Ammo_762x35_M62",
			"TK_Ammo_762x35_AP",
			"TK_Ammo_762x35_Whisper"
		};
		weightPerQuantityUnit = 4;
	};
