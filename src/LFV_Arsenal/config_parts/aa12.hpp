


























	class TK_AA12_MPS_457mm_12g_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\aa12\models\barrel_aa12_mps_457mm_12g.p3d";
		scope = 2;
		displayName = "$STR_TK_AA12_MPS_457MM_12G_BARREL";
		descriptionShort = "$STR_TK_AA12_MPS_457MM_12G_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 850;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AA12_MPS_457mm_12g_Barrel";
			kind = "barrel";
			caliber = "12x70";
			bore = "12";
			feed = "";
			massKg = 0.85;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AA12_MPS_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\aa12\models\stock_aa12_mps_aa12_stock_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AA12_MPS_BTTSTCK";
		descriptionShort = "$STR_TK_AA12_MPS_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 550;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AA12_MPS_Bttstck";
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
