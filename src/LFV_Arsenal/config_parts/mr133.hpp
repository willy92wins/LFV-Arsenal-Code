

















	class TK_MR133_510mm_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\mr133\models\barrel_mr133_510mm.p3d";
		scope = 2;
		displayName = "$STR_TK_MR133_510MM_BARREL";
		descriptionShort = "$STR_TK_MR133_510MM_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 1050;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_MR133_510mm_Barrel";
			kind = "barrel";
			caliber = "12x70";
			bore = "12";
			feed = "";
			massKg = 1.05;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MR133_Izhmeh_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\mr133\models\handguard_mr133_izhmeh_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MR133_IZHMEH_HNDGRD";
		descriptionShort = "$STR_TK_MR133_IZHMEH_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {};
		weight = 260;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_MR133_Izhmeh_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.26;
			e = 2; v = 0; h = 0;
			d = 0; t = -1; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MR133_Long_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\mr133\models\stock_mr133_std_long.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MR133_LONG_BTTSTCK";
		descriptionShort = "$STR_TK_MR133_LONG_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 560;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_MR133_Long_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.56;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
