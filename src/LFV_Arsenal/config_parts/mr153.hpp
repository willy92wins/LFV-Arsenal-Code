




































	class TK_MR153_Izhmeh_750mm_12g_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\mr153\models\barrel_mr153_750mm.p3d";
		scope = 2;
		displayName = "$STR_TK_MR153_IZHMEH_750MM_12G_BARREL";
		descriptionShort = "$STR_TK_MR153_IZHMEH_750MM_12G_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};


		weight = 1550;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_MR153_Izhmeh_750mm_12g_Barrel";
			kind = "barrel";
			caliber = "12x70";
			bore = "12";
			feed = "";
			massKg = 1.55;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MR153_Izhmeh_Polymer_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\mr153\models\handguard_mr153_izhmeh_polymer.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MR153_IZHMEH_POLYMER_HNDGRD";
		descriptionShort = "$STR_TK_MR153_IZHMEH_POLYMER_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {};


		weight = 310;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_MR153_Izhmeh_Polymer_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.31;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MR133_Izhmeh_Plastic_Long_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\mr153\models\stock_mr133_plastic_long.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MR133_IZHMEH_PLASTIC_LONG_BTTSTCK";
		descriptionShort = "$STR_TK_MR133_IZHMEH_PLASTIC_LONG_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};


		weight = 460;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_MR133_Izhmeh_Plastic_Long_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.46;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
