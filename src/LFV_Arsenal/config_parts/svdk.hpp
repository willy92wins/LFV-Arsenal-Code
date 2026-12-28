

















	class TK_TKPD_SAD_570mm_93x64_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\svdk\models\barrel_tkpd_sniperarms_dynamics_570mm_93x64.p3d";
		scope = 2;
		displayName = "$STR_TK_TKPD_SAD_570MM_93X64_BARREL";
		descriptionShort = "$STR_TK_TKPD_SAD_570MM_93X64_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 500;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_TKPD_SAD_570mm_93x64_Barrel";
			kind = "barrel";
			caliber = "93x64";
			bore = "93";
			feed = "";
			massKg = 0.5;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:bolt";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_SVDS_Izhmash_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\svdk\models\pistolgrip_svd_s_izhmash_svd_s_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_SVDS_IZHMASH_GRIP";
		descriptionShort = "$STR_TK_SVDS_IZHMASH_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_SVDS_Izhmash_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:bolt";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_SVDS_Izhmash_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\svdk\models\stock_svd_s_izhmash_svd_s_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_SVDS_IZHMASH_BTTSTCK";
		descriptionShort = "$STR_TK_SVDS_IZHMASH_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 520;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_SVDS_Izhmash_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.52;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "family:bolt";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
