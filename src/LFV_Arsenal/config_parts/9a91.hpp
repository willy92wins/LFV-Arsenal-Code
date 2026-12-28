

















	class TK_9A91_KBP_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\9a91\models\pistolgrip_9a91_kbp_9a91_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_9A91_KBP_GRIP";
		descriptionShort = "$STR_TK_9A91_KBP_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 60;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_9A91_KBP_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.06;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:pdw";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_9A91_KBP_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\9a91\models\stock_9a91_kbp_9a91_stock.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_9A91_KBP_BTTSTCK";
		descriptionShort = "$STR_TK_9A91_KBP_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 300;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_9A91_KBP_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.3;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:pdw";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_9a91_KBP_9a91_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\9a91\models\handguard_9a91_kbp_9a91_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_9A91_KBP_9A91_HNDGRD";
		descriptionShort = "$STR_TK_9A91_KBP_9A91_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGRailTop"};


		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "rail_9a91";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_9a91_KBP_9a91_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:pdw";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};









	class TK_9a91_KBP_Handguard_Retainer_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\9a91\models\muzzle_9a91_kbp_hanguard_retainer.p3d";
		scope = 2;
		displayName = "$STR_TK_9A91_KBP_HANDGUARD_RETAINER_MUZZLE";
		descriptionShort = "$STR_TK_9A91_KBP_HANDGUARD_RETAINER_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 50;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_9a91_KBP_Handguard_Retainer_Muzzle";
			kind = "muzzle";
			caliber = "9x39";
			bore = "";
			feed = "";
			massKg = 0.05;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:9";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};
