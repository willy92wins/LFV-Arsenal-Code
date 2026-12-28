

















	class TK_VSK94_KBP_180mm_9x39_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\vsk94\models\barrel_9a91_kbp_vsk94_180mm_9x39.p3d";
		scope = 2;
		displayName = "$STR_TK_VSK94_KBP_180MM_9X39_BARREL";
		descriptionShort = "$STR_TK_VSK94_KBP_180MM_9X39_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 409;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_VSK94_KBP_180mm_9x39_Barrel";
			kind = "barrel";
			caliber = "9x39";
			bore = "9";
			feed = "";
			massKg = 0.409;
			e = 2; v = 10; h = 5;
			d = 10; t = -4; n = 0;
			requiresAll = "family:pdw";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_VSK94_KBP_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\vsk94\models\stock_vsk94_kbp_vsk94_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_VSK94_KBP_BTTSTCK";
		descriptionShort = "$STR_TK_VSK94_KBP_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 700;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_VSK94_KBP_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.7;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "family:pdw";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_9a91_KBP_Vsk94_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\vsk94\models\handguard_9a91_kbp_vsk94_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_9A91_KBP_VSK94_HNDGRD";
		descriptionShort = "$STR_TK_9A91_KBP_VSK94_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGRailTop"};


		weight = 167;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "rail_9a91";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_9a91_KBP_Vsk94_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.167;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:pdw";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};









	class TK_9a91_KBP_9a91_Silencer_9x39_Suppressor: AK_Suppressor
	{
		model = "LFV_Arsenal\data\vsk94\models\silencer_9a91_kbp_9a91_silencer_9x39.p3d";
		scope = 2;
		displayName = "$STR_TK_9A91_KBP_9A91_SILENCER_9X39_SUPPRESSOR";
		descriptionShort = "$STR_TK_9A91_KBP_9A91_SILENCER_9X39_SUPPRESSOR_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 496;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_9a91_KBP_9a91_Silencer_9x39_Suppressor";
			kind = "muzzle";
			caliber = "9x39";
			bore = "";
			feed = "";
			massKg = 0.496;
			e = -4; v = -8; h = -5;
			d = -5; t = 4; n = -80;
			requiresAll = "bore:9";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};
