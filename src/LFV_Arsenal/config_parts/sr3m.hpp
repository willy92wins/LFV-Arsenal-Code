

















	class TK_SR3M_Tochmash_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\sr3m\models\handguard_sr3m_tochmash_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_SR3M_TOCHMASH_HNDGRD";
		descriptionShort = "$STR_TK_SR3M_TOCHMASH_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};
		weight = 400;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "rail_sr3m fg_sr3m";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_SR3M_Tochmash_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:pdw";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_VAL_Tochmash_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\sr3m\models\pistolgrip_val_tochmash_val_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_VAL_TOCHMASH_GRIP";
		descriptionShort = "$STR_TK_VAL_TOCHMASH_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_VAL_Tochmash_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:pdw";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_VSS_Tochmash_Wood_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\sr3m\models\stock_vss_tochmash_vss_std_wood.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_VSS_TOCHMASH_WOOD_BTTSTCK";
		descriptionShort = "$STR_TK_VSS_TOCHMASH_WOOD_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_VSS_Tochmash_Wood_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "family:pdw";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
