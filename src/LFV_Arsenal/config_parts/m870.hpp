







































	class TK_870_Remington_508mm_12g_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\m870\models\barrel_870_fixed_improved_cylinder_508mm.p3d";
		scope = 2;
		displayName = "$STR_TK_870_REMINGTON_508MM_12G_BARREL";
		descriptionShort = "$STR_TK_870_REMINGTON_508MM_12G_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};


		weight = 950;


		itemSize[] = {3,1};

		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;

		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_870_Remington_508mm_12g_Barrel";
			kind = "barrel";
			caliber = "12x70";
			bore = "12";
			feed = "";
			massKg = 0.95;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_870_Remington_Speedfeed_Short_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\m870\models\handguard_870_remington_12g_speedfeed_short.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_870_REMINGTON_SPEEDFEED_SHORT_HNDGRD";
		descriptionShort = "$STR_TK_870_REMINGTON_SPEEDFEED_SHORT_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {};


		weight = 250;

		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_870_Remington_Speedfeed_Short_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.25;
			e = 2; v = 0; h = 0;
			d = 0; t = -1; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_870_Remington_SPS_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\m870\models\stock_870_remington_sps_12g.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_870_REMINGTON_SPS_BTTSTCK";
		descriptionShort = "$STR_TK_870_REMINGTON_SPS_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};

		weight = 550;

		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_870_Remington_SPS_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.55;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
