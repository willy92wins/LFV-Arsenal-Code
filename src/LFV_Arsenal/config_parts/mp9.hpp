

















	class TK_MP9_BT_Folding_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\mp9\models\stock_mp9_bt_mp9_folding_stock_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MP9_BT_FOLDING_BTTSTCK";
		descriptionShort = "$STR_TK_MP9_BT_FOLDING_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 300;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_MP9_BT_Folding_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.3;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:mp9";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};




	class TK_MP9_BT_Supressor_Mount_9x19_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\mp9\models\muzzle_mp9_bt_supressor_mount_9x19.p3d";
		scope = 2;
		displayName = "$STR_TK_MP9_BT_SUPRESSOR_MOUNT_9X19_MUZZLE";
		descriptionShort = "$STR_TK_MP9_BT_SUPRESSOR_MOUNT_9X19_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_MP9_BT_Supressor_Mount_9x19_Muzzle";
			kind = "muzzle";
			caliber = "9x19";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:9";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};

class TK_MP9_BT_MP9_Upper_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\mp9\models\reciever_mp9_bt_mp9_upper_std.p3d";
	scope = 2;
	displayName = "$STR_TK_MP9_BT_MP9_UPPER_UPPER";
	descriptionShort = "$STR_TK_MP9_BT_MP9_UPPER_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_MP9_BT_MP9_Upper_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:mp9";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
