





















	class TK_AR10_KAC_Sr25_Urx_31_135_Inch_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\sr25\models\handguard_ar10_kac_sr25_urx_31_135_inch.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR10_KAC_SR25_URX_31_135_INCH_HNDGRD";
		descriptionShort = "$STR_TK_AR10_KAC_SR25_URX_31_135_INCH_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};


		weight = 350;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_HGRailTop", "LFV_HGOptic"};
		lfvRailProv = "rail_urx optic_pic1913";
		lfvExclusiveFgBipod = 0;
		class LFV_Part
		{

			partId = "TK_AR10_KAC_Sr25_Urx_31_135_Inch_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.35;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "mount:hg_ar15 gas:di len:135";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};









	class TK_AR15_Lmt_Sopmod_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\sr25\models\stock_ar15_lmt_sopmod.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_LMT_SOPMOD_BTTSTCK";
		descriptionShort = "$STR_TK_AR15_LMT_SOPMOD_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};



		weight = 400;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AR15_Lmt_Sopmod_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "mount:buffer_milspec";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_Colt_A2_Sr25_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\sr25\models\pistolgrip_ar15_colt_a2.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_COLT_A2_SR25_GRIP";
		descriptionShort = "$STR_TK_AR15_COLT_A2_SR25_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_A2_Sr25_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:grip_ar15";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_Colt_Stock_Tube_Sr25_StockAdapter: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\sr25\models\stock_ar15_colt_stock_tube_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_COLT_STOCK_TUBE_SR25_STOCKADAPTER";
		descriptionShort = "$STR_TK_AR15_COLT_STOCK_TUBE_SR25_STOCKADAPTER_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_Stock_Tube_Sr25_StockAdapter";
			kind = "stock_adapter";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:buffer_milspec";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
