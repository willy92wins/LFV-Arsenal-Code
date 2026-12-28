

















	class TK_T5000_660mm_762x51_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\t5000\models\barrel_t5000_660mm_762x51.p3d";
		scope = 2;
		displayName = "$STR_TK_T5000_660MM_762X51_BARREL";
		descriptionShort = "$STR_TK_T5000_660MM_762X51_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 850;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_T5000_660mm_762x51_Barrel";
			kind = "barrel";
			caliber = "762x51";
			bore = "762";
			feed = "";
			massKg = 0.85;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:bolt";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_T5000_Folding_SE_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\t5000\models\stock_t5000_orsis_t5000_se_folding_stock_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_T5000_FOLDING_SE_BTTSTCK";
		descriptionShort = "$STR_TK_T5000_FOLDING_SE_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 550;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_T5000_Folding_SE_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.55;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:bolt";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
