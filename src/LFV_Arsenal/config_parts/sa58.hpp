

















	class TK_SA58_Quad_Rail_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\sa58\models\handguard_sa58_ds_arms_picatinny_quad_rail.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_SA58_QUAD_RAIL_HNDGRD";
		descriptionShort = "$STR_TK_SA58_QUAD_RAIL_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGOptic", "LFV_Foregrip", "LFV_Tactical", "LFV_Bipod"};
		weight = 480;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_SA58_Quad_Rail_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.48;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:battle_rifle";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_SA58_SAW_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\sa58\models\pistolgrip_sa58_ds_arms_saw_style.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_SA58_SAW_GRIP";
		descriptionShort = "$STR_TK_SA58_SAW_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 82;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_SA58_SAW_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.082;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:battle_rifle";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_Colt_Stock_Tube_Sa58_StockAdapter: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\sa58\models\stock_ar15_colt_stock_tube_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_COLT_STOCK_TUBE_SA58_STOCKADAPTER";
		descriptionShort = "$STR_TK_AR15_COLT_STOCK_TUBE_SA58_STOCKADAPTER_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_Stock_Tube_Sa58_StockAdapter";
			kind = "stock_adapter";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:stock_sa58";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_Magpul_Moe_Carbine_Sa58_Bttstck: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\sa58\models\stock_ar15_magpul_moe_carbine.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_MAGPUL_MOE_CARBINE_SA58_BTTSTCK";
		descriptionShort = "$STR_TK_AR15_MAGPUL_MOE_CARBINE_SA58_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};



		weight = 226;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AR15_Magpul_Moe_Carbine_Sa58_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.226;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:battle_rifle";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_SA58_DS_Arms_Extreme_Duty_Scope_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\sa58\models\reciever_sa58_ds_arms_extreme_duty_scope_mount_extended.p3d";
	scope = 2;
	displayName = "$STR_TK_SA58_DS_ARMS_EXTREME_DUTY_SCOPE_UPPER";
	descriptionShort = "$STR_TK_SA58_DS_ARMS_EXTREME_DUTY_SCOPE_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_SA58_DS_Arms_Extreme_Duty_Scope_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:battle_rifle";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
