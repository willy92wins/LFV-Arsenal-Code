





















	class TK_AR15_Lone_Star_Ion_Lite_M_Lok_16_Inch_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\tx15\models\handguard_ar15_lone_star_ion_lite_m_lok_16_inch.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_LONE_STAR_ION_LITE_M_LOK_16_INCH_HNDGRD";
		descriptionShort = "$STR_TK_AR15_LONE_STAR_ION_LITE_M_LOK_16_INCH_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};


		weight = 380;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};
		lfvRailProv = "rail_mlok fg_mlok";
		lfvExclusiveFgBipod = 0;
		class LFV_Part
		{

			partId = "TK_AR15_Lone_Star_Ion_Lite_M_Lok_16_Inch_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.38;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "mount:hg_ar15 gas:di len:16";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};









	class TK_AR15_Magpul_Prs_Gen3_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\tx15\models\stock_ar15_magpul_prs_gen3.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_MAGPUL_PRS_GEN3_BTTSTCK";
		descriptionShort = "$STR_TK_AR15_MAGPUL_PRS_GEN3_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};



		weight = 780;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AR15_Magpul_Prs_Gen3_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.78;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "mount:buffer_milspec";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};




	class TK_AR15_457mm_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\tx15\models\barrel_ar15_457mm.p3d";
		scope = 2;
		displayName = "$STR_TK_AR15_457MM_BARREL";
		descriptionShort = "$STR_TK_AR15_457MM_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 833;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Muzzle"};
		class LFV_Part
		{

			partId = "TK_AR15_457mm_Barrel";
			kind = "barrel";
			caliber = "556x45";
			bore = "556";
			feed = "";
			massKg = 0.833;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "mount:barrel_ar15 cal:556x45 gas:di len:18";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_Magpul_MOE_Tx15_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\tx15\models\pistolgrip_ar15_magpul_moe.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_MAGPUL_MOE_TX15_GRIP";
		descriptionShort = "$STR_TK_AR15_MAGPUL_MOE_TX15_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 50;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR15_Magpul_MOE_Tx15_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.05;
			e = 3; v = 0; h = -2;
			d = 0; t = -1; n = 0;
			requiresAll = "mount:grip_ar15";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_Colt_Stock_Tube_Tx15_StockAdapter: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\tx15\models\stock_ar15_colt_stock_tube_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_COLT_STOCK_TUBE_TX15_STOCKADAPTER";
		descriptionShort = "$STR_TK_AR15_COLT_STOCK_TUBE_TX15_STOCKADAPTER_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_Stock_Tube_Tx15_StockAdapter";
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

class TK_AR15_Lone_Star_TX15_Lightweight_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\tx15\models\reciever_ar15_lone_star_tx15_lightweight.p3d";
	scope = 2;
	displayName = "$STR_TK_AR15_LONE_STAR_TX15_LIGHTWEIGHT_UPPER";
	descriptionShort = "$STR_TK_AR15_LONE_STAR_TX15_LIGHTWEIGHT_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
		attachments[] = {"LFV_ReceiverOptic"};
		lfvRailProv = "optic_pic1913";
	class LFV_Part
	{

		partId = "TK_AR15_Lone_Star_TX15_Lightweight_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ar15";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
