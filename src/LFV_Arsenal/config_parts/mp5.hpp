

















	class TK_MP5_HK_Wide_Tropical_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\mp5\models\handguard_mp5_hk_wide_tropical.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MP5_HK_WIDE_TROPICAL_HNDGRD";
		descriptionShort = "$STR_TK_MP5_HK_WIDE_TROPICAL_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {};
		weight = 400;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_MP5_HK_Wide_Tropical_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:mp5";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MP5_HK_A2_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\mp5\models\stock_mp5_hk_a2_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MP5_HK_A2_BTTSTCK";
		descriptionShort = "$STR_TK_MP5_HK_A2_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_MP5_HK_A2_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "family:mp5";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_MP5_HK_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\mp5\models\reciever_mp5_hk_std.p3d";
	scope = 2;
	displayName = "$STR_TK_MP5_HK_UPPER";
	descriptionShort = "$STR_TK_MP5_HK_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_MP5_HK_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:mp5";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
