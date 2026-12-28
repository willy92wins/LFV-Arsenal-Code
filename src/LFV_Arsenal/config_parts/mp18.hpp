











































	class TK_MP18_600mm_762x51_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\mp18\models\barrel_mp18_600mm_762x51.p3d";
		scope = 2;
		displayName = "$STR_TK_MP18_600MM_762X51_BARREL";
		descriptionShort = "$STR_TK_MP18_600MM_762X51_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 900;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_MP18_600mm_762x51_Barrel";
			kind = "barrel";
			caliber = "762x51";
			bore = "762";
			feed = "";
			massKg = 0.9;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:bolt";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};











	class TK_MP18_Izhmash_Wood_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\mp18\models\handguard_mp18_izhmash_wood.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MP18_IZHMASH_WOOD_HNDGRD";
		descriptionShort = "$STR_TK_MP18_IZHMASH_WOOD_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {};


		weight = 230;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_MP18_Izhmash_Wood_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.23;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:bolt";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MP18_Izhmash_Wood_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\mp18\models\stock_mp18_izhmash_wood.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MP18_IZHMASH_WOOD_BTTSTCK";
		descriptionShort = "$STR_TK_MP18_IZHMASH_WOOD_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};


		weight = 550;
		itemSize[] = {5,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_MP18_Izhmash_Wood_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.55;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "family:bolt";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
