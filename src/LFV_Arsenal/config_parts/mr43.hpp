



































	class TK_MR43_Izhmeh_725mm_12g_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\mr43\models\barrel_mr43e_1c_725mm.p3d";
		scope = 2;
		displayName = "$STR_TK_MR43_IZHMEH_725MM_12G_BARREL";
		descriptionShort = "$STR_TK_MR43_IZHMEH_725MM_12G_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};


		weight = 1600;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_MR43_Izhmeh_725mm_12g_Barrel";
			kind = "barrel";
			caliber = "12x70";
			bore = "12";
			feed = "";
			massKg = 1.6;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:mr43";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MR43_Izhmeh_Buttpad_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\mr43\models\stock_mr43_izhmeh_mr43_buttpad.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MR43_IZHMEH_BUTTPAD_BTTSTCK";
		descriptionShort = "$STR_TK_MR43_IZHMEH_BUTTPAD_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};


		weight = 120;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_MR43_Izhmeh_Buttpad_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.12;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "family:mr43";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
