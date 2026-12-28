





















	class TK_AR15_Adar_Wood_V1_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\adar215\models\handguard_ar15_adar_wood_v1.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_ADAR_WOOD_V1_HNDGRD";
		descriptionShort = "$STR_TK_AR15_ADAR_WOOD_V1_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};


		weight = 385;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_AR15_Adar_Wood_V1_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.385;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "mount:hg_ar15 gas:di";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};




	class TK_AR15_Adar_406mm_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\adar215\models\barrel_ar15_adar_406mm.p3d";
		scope = 2;
		displayName = "$STR_TK_AR15_ADAR_406MM_BARREL";
		descriptionShort = "$STR_TK_AR15_ADAR_406MM_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 744;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Muzzle"};
		class LFV_Part
		{

			partId = "TK_AR15_Adar_406mm_Barrel";
			kind = "barrel";
			caliber = "556x45";
			bore = "556";
			feed = "";
			massKg = 0.744;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "mount:barrel_ar15 cal:556x45 gas:di len:16";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};




	class TK_AR15_Adar_Wood_V1_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\adar215\models\stock_ar15_adar_wood_v1.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_ADAR_WOOD_V1_GRIP";
		descriptionShort = "$STR_TK_AR15_ADAR_WOOD_V1_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 695;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR15_Adar_Wood_V1_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.695;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:grip_ar15";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};


	class TK_AR15_Colt_Stock_Tube_Adar215_StockAdapter: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\adar215\models\stock_ar15_colt_stock_tube_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_COLT_STOCK_TUBE_ADAR215_STOCKADAPTER";
		descriptionShort = "$STR_TK_AR15_COLT_STOCK_TUBE_ADAR215_STOCKADAPTER_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_Stock_Tube_Adar215_StockAdapter";
			kind = "stock_adapter";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:buffer_milspec mount:adar_stock_tube";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
