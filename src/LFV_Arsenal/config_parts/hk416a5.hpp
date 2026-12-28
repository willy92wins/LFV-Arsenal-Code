













	class TK_416_HK_368mm_556x45_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\hk416a5\models\barrel_416_hk_368mm_556x45.p3d";
		scope = 2;
		displayName = "$STR_TK_416_HK_368MM_556X45_BARREL";
		descriptionShort = "$STR_TK_416_HK_368MM_556X45_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 650;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Muzzle"};
		class LFV_Part
		{

			partId = "TK_416_HK_368mm_556x45_Barrel";
			kind = "barrel";
			caliber = "556x45";
			bore = "556";
			feed = "";
			massKg = 0.65;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:barrel_hk416 cal:556x45 gas:piston416 len:14.5";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_416_HK_Quad_Rail_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\hk416a5\models\handguard_416_hk_quad_rail.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_416_HK_QUAD_RAIL_HNDGRD";
		descriptionShort = "$STR_TK_416_HK_QUAD_RAIL_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		weight = 400;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_HGOptic", "LFV_Foregrip", "LFV_Tactical", "LFV_Bipod"};
		lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_416_HK_Quad_Rail_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "mount:hg_hk416 gas:piston416";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AR15_HK_Enhanced_Stock_Tube_StockAdapter: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\hk416a5\models\stock_ar15_hk_enhanced_stock_tube.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_HK_ENHANCED_STOCK_TUBE_STOCKADAPTER";
		descriptionShort = "$STR_TK_AR15_HK_ENHANCED_STOCK_TUBE_STOCKADAPTER_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_AR15_HK_Enhanced_Stock_Tube_StockAdapter";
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

	class TK_AR15_HK_E1_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\hk416a5\models\stock_ar15_hk_e1.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_HK_E1_BTTSTCK";
		descriptionShort = "$STR_TK_AR15_HK_E1_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AR15_HK_E1_Bttstck";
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

	class TK_AR15_HK_Grip_V2_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\hk416a5\models\pistolgrip_ar15_hk_grip_v2.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_HK_GRIP_V2_GRIP";
		descriptionShort = "$STR_TK_AR15_HK_GRIP_V2_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR15_HK_Grip_V2_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 3; v = 0; h = -2;
			d = 0; t = -1; n = 0;
			requiresAll = "mount:grip_ar15";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_HK_HK416A5_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\hk416a5\models\reciever_ar15_hk_hk416a5_std.p3d";
	scope = 2;
	displayName = "$STR_TK_AR15_HK_HK416A5_UPPER";
	descriptionShort = "$STR_TK_AR15_HK_HK416A5_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
		attachments[] = {"LFV_ReceiverOptic"};
		lfvRailProv = "optic_pic1913";
	class LFV_Part
	{

		partId = "TK_AR15_HK_HK416A5_Upper";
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
