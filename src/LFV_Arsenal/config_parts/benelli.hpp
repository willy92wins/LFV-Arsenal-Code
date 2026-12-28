













	class TK_M3_Benelli_500mm_12g_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\benelli\models\barrel_m3_benelli_500mm_12g.p3d";
		scope = 2;
		displayName = "$STR_TK_M3_BENELLI_500MM_12G_BARREL";
		descriptionShort = "$STR_TK_M3_BENELLI_500MM_12G_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 650;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_M3_Benelli_500mm_12g_Barrel";
			kind = "barrel";
			caliber = "12x70";
			bore = "12";
			feed = "";
			massKg = 0.65;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_M3_Benelli_Forend_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\benelli\models\handguard_m3_benelli_forend_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_M3_BENELLI_FOREND_HNDGRD";
		descriptionShort = "$STR_TK_M3_BENELLI_FOREND_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {};
		weight = 400;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_M3_Benelli_Forend_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_M3_Benelli_Pistol_Grip_Synthetic_Stock_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\benelli\models\stock_m3_benelli_pistol_grip_synthetic_stock.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_M3_BENELLI_PISTOL_GRIP_SYNTHETIC_STOCK_BTTSTCK";
		descriptionShort = "$STR_TK_M3_BENELLI_PISTOL_GRIP_SYNTHETIC_STOCK_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_M3_Benelli_Pistol_Grip_Synthetic_Stock_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_M3_Benelli_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\benelli\models\m3_hammer.p3d";
	scope = 2;
	displayName = "$STR_TK_M3_BENELLI_HAMMER";
	descriptionShort = "$STR_TK_M3_BENELLI_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_M3_Benelli_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:shotgun";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_M3_Benelli_Forend_Selector: Inventory_Base
{
	model = "LFV_Arsenal\data\benelli\models\selector_m3_benelli_forend_std.p3d";
	scope = 2;
	displayName = "$STR_TK_M3_BENELLI_FOREND_SELECTOR";
	descriptionShort = "$STR_TK_M3_BENELLI_FOREND_SELECTOR_DESC";
	inventorySlot[] = {"LFV_Selector"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_M3_Benelli_Forend_Selector";
		kind = "selector";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:shotgun";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
