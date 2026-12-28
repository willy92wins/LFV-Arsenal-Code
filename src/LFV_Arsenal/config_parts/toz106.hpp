


	class TK_TOZ106_Toz_Short_Wood_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\toz106\models\stock_toz_106_toz_short_std_wood.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_TOZ106_TOZ_SHORT_WOOD_BTTSTCK";
		descriptionShort = "$STR_TK_TOZ106_TOZ_SHORT_WOOD_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 1250;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_TOZ106_Toz_Short_Wood_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 1.25;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_TOZ106_Toz_002_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\toz106\models\pistolgrip_toz_106_toz_000_002.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_TOZ106_TOZ_002_GRIP";
		descriptionShort = "$STR_TK_TOZ106_TOZ_002_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 70;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_TOZ106_Toz_002_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.07;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
