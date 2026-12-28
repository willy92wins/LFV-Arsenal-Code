

















	class TK_RPD_ZID_520mm_762x39_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\rpd\models\barrel_rpd_zid_rpd_520mm_762x39.p3d";
		scope = 2;
		displayName = "$STR_TK_RPD_ZID_520MM_762X39_BARREL";
		descriptionShort = "$STR_TK_RPD_ZID_520MM_762X39_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 850;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_RPD_ZID_520mm_762x39_Barrel";
			kind = "barrel";
			caliber = "762x39";
			bore = "762";
			feed = "";
			massKg = 0.85;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_RPD_ZID_Wood_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\rpd\models\handguard_rpd_zid_std_wood.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_RPD_ZID_WOOD_HNDGRD";
		descriptionShort = "$STR_TK_RPD_ZID_WOOD_HNDGRD_DESC";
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

			partId = "TK_RPD_ZID_Wood_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_RPD_ZID_Wood_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\rpd\models\stock_rpd_zid_rpd_wood_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_RPD_ZID_WOOD_BTTSTCK";
		descriptionShort = "$STR_TK_RPD_ZID_WOOD_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_RPD_ZID_Wood_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_RPD_ZID_Wood_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\rpd\models\pistolgrip_rpd_zid_wood_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_RPD_ZID_WOOD_GRIP";
		descriptionShort = "$STR_TK_RPD_ZID_WOOD_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};



		weight = 80;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_RPD_ZID_Wood_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_RPD_ZID_RPD_Bipod: LFV_Bipod_Base
	{
		model = "LFV_Arsenal\data\rpd\models\bipod_rpd_zid_rpd_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_RPD_ZID_RPD_BIPOD";
		descriptionShort = "$STR_TK_RPD_ZID_RPD_BIPOD_DESC";
		inventorySlot[] = {"LFV_Bipod"};


		dispersionModifier = 0.0;



		weight = 300;
		itemSize[] = {1,3};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailReq = "bipod_rpd";
		class LFV_Part
		{

			partId = "TK_RPD_ZID_RPD_Bipod";
			kind = "bipod";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.3;
			e = -3; v = 0; h = 0;
			d = 0; t = 3; n = 0;
			requiresAll = "rail:bottom";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "underbarrel_support";
		};
	};


	class TK_RPD_ZID_Thread_Protector_762x39_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\rpd\models\muzzle_rpd_zid_thread_protector_762x39.p3d";
		scope = 2;
		displayName = "$STR_TK_RPD_ZID_THREAD_PROTECTOR_762X39_MUZZLE";
		descriptionShort = "$STR_TK_RPD_ZID_THREAD_PROTECTOR_762X39_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_RPD_ZID_Thread_Protector_762x39_Muzzle";
			kind = "muzzle";
			caliber = "762x39";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:762";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};
