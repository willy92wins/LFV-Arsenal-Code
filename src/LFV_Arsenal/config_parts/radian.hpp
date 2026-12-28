

















	class TK_AR15_Magpul_MOE_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\radian\models\pistolgrip_ar15_magpul_moe.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_MAGPUL_MOE_GRIP";
		descriptionShort = "$STR_TK_AR15_MAGPUL_MOE_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 50;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR15_Magpul_MOE_Grip";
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








	class TK_AR15_Radian_Model1_M_Lok_14_Inch_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\radian\models\handguard_ar15_radian_model1_m_lok_14_inch.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_RADIAN_MODEL1_M_LOK_14_INCH_HNDGRD";
		descriptionShort = "$STR_TK_AR15_RADIAN_MODEL1_M_LOK_14_INCH_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};


		weight = 470;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};
		lfvRailProv = "rail_mlok fg_mlok";
		lfvExclusiveFgBipod = 0;
		class LFV_Part
		{

			partId = "TK_AR15_Radian_Model1_M_Lok_14_Inch_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.47;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "mount:hg_ar15 gas:di len:14";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};









	class TK_AR15_SI_Adv_Receiver_Extension_StockAdapter: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\radian\models\stock_ar15_strike_industries_advanced_receiver_extension.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_SI_ADV_RECEIVER_EXTENSION_STOCKADAPTER";
		descriptionShort = "$STR_TK_AR15_SI_ADV_RECEIVER_EXTENSION_STOCKADAPTER_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};



		weight = 110;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_AR15_SI_Adv_Receiver_Extension_StockAdapter";
			kind = "stock_adapter";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.11;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:buffer_milspec";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};


	class TK_AR15_Magpul_Moe_Carbine_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\radian\models\stock_ar15_magpul_moe_carbine.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_MAGPUL_MOE_CARBINE_BTTSTCK";
		descriptionShort = "$STR_TK_AR15_MAGPUL_MOE_CARBINE_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};



		weight = 226;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AR15_Magpul_Moe_Carbine_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.226;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "mount:buffer_milspec";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};




	class TK_AR15_Ba_Hanson_Carbine_PRO_406mm_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\radian\models\barrel_ar15_ba_hanson_carbine_pro_406mm.p3d";
		scope = 2;
		displayName = "$STR_TK_AR15_BA_HANSON_CARBINE_PRO_406MM_BARREL";
		descriptionShort = "$STR_TK_AR15_BA_HANSON_CARBINE_PRO_406MM_BARREL_DESC";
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

			partId = "TK_AR15_Ba_Hanson_Carbine_PRO_406mm_Barrel";
			kind = "barrel";
			caliber = "556x45";
			bore = "556";
			feed = "";
			massKg = 0.833;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "mount:barrel_ar15 cal:556x45 gas:di len:16";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_Radian_Model1_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\radian\models\reciever_ar15_radian_model1_std.p3d";
	scope = 2;
	displayName = "$STR_TK_AR15_RADIAN_MODEL1_UPPER";
	descriptionShort = "$STR_TK_AR15_RADIAN_MODEL1_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
		attachments[] = {"LFV_ReceiverOptic"};
		lfvRailProv = "optic_pic1913";
	class LFV_Part
	{

		partId = "TK_AR15_Radian_Model1_Upper";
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
