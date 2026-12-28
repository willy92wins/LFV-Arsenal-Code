




class TK_USP_HK_USP_BoltCatch: Inventory_Base
{
	model = "LFV_Arsenal\data\usp\models\catch_usp_hk_usp_std.p3d";
	scope = 2;
	displayName = "$STR_TK_USP_HK_USP_BOLTCATCH";
	descriptionShort = "$STR_TK_USP_HK_USP_BOLTCATCH_DESC";
	inventorySlot[] = {"LFV_BoltCatch"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_USP_HK_USP_BoltCatch";
		kind = "bolt_catch";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:usp";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_USP_HK_USP_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\usp\models\hammer_usp_hk_usp_std.p3d";
	scope = 2;
	displayName = "$STR_TK_USP_HK_USP_HAMMER";
	descriptionShort = "$STR_TK_USP_HK_USP_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_USP_HK_USP_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:usp";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};






class TK_USP_HK_USP_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\usp\models\trigger_usp_hk_usp_std_trigger.p3d";
	scope = 2;
	displayName = "$STR_TK_USP_HK_USP_TRIGGER";
	descriptionShort = "$STR_TK_USP_HK_USP_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_USP_HK_USP_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:usp";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
