













	class TK_Vector_170mm_9x19_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\vector\models\barrel_vector_170mm_9x19.p3d";
		scope = 2;
		displayName = "$STR_TK_VECTOR_170MM_9X19_BARREL";
		descriptionShort = "$STR_TK_VECTOR_170MM_9X19_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 450;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_Vector_170mm_9x19_Barrel";
			kind = "barrel";
			caliber = "9x19";
			bore = "9";
			feed = "";
			massKg = 0.45;
			e = 2; v = 10; h = 5;
			d = 10; t = -4; n = 0;
			requiresAll = "family:vector";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_Vector_Kriss_Gen_2_Folding_Stock_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\vector\models\stock_vector_kriss_gen_2_folding_stock.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_VECTOR_KRISS_GEN_2_FOLDING_STOCK_BTTSTCK";
		descriptionShort = "$STR_TK_VECTOR_KRISS_GEN_2_FOLDING_STOCK_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_Vector_Kriss_Gen_2_Folding_Stock_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:vector";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_Vector_Kriss_Gen_2_9x19_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\vector\models\reciever_vector_kriss_upper_gen_2_9x19.p3d";
	scope = 2;
	displayName = "$STR_TK_VECTOR_KRISS_GEN_2_9X19_UPPER";
	descriptionShort = "$STR_TK_VECTOR_KRISS_GEN_2_9X19_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_Vector_Kriss_Gen_2_9x19_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:vector";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_Vector_Kriss_9x19_Selector: Inventory_Base
{
	model = "LFV_Arsenal\data\vector\models\weapon_tdi_kriss_vector_selector_9x19.p3d";
	scope = 2;
	displayName = "$STR_TK_VECTOR_KRISS_9X19_SELECTOR";
	descriptionShort = "$STR_TK_VECTOR_KRISS_9X19_SELECTOR_DESC";
	inventorySlot[] = {"LFV_Selector"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_Vector_Kriss_9x19_Selector";
		kind = "selector";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:vector";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_Vector_Kriss_9x19_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\vector\models\weapon_tdi_kriss_vector_trigger_9x19.p3d";
	scope = 2;
	displayName = "$STR_TK_VECTOR_KRISS_9X19_TRIGGER";
	descriptionShort = "$STR_TK_VECTOR_KRISS_9X19_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_Vector_Kriss_9x19_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:vector";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
