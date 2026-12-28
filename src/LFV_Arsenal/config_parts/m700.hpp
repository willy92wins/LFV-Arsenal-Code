













	class TK_M700_Remington_Heavy_660mm_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\m700\models\barrel_m700_remington_heavy_660mm.p3d";
		scope = 2;
		displayName = "$STR_TK_M700_REMINGTON_HEAVY_660MM_BARREL";
		descriptionShort = "$STR_TK_M700_REMINGTON_HEAVY_660MM_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 850;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_M700_Remington_Heavy_660mm_Barrel";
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

	class TK_M700_Magpul_Pro_700_Chassis_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\m700\models\stock_m700_magpul_pro_700_chasiss.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_M700_MAGPUL_PRO_700_CHASSIS_BTTSTCK";
		descriptionShort = "$STR_TK_M700_MAGPUL_PRO_700_CHASSIS_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_M700_Magpul_Pro_700_Chassis_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "family:bolt";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
