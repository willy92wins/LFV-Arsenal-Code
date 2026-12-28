


























class TK_RSh12_KBP_Grip: Groza_LowerReceiver
{
	model = "LFV_Arsenal\data\rsh12\models\pistolgrip_rsh12_kbp_rsh12_std.p3d";
	scope = 2;
	hiddenSelectionsTextures[] = {};
	hiddenSelectionsMaterials[] = {};
	displayName = "$STR_TK_RSH12_KBP_GRIP";
	descriptionShort = "$STR_TK_RSH12_KBP_GRIP_DESC";
	inventorySlot[] = {"LFV_PistolGrip"};

	weight = 80;

	itemSize[] = {1,2};
	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	class LFV_Part
	{

		partId = "TK_RSh12_KBP_Grip";
		kind = "pistolgrip";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.08;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:rsh12";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_RSh12_KBP_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\rsh12\models\rsh12_hammer.p3d";
	scope = 2;
	displayName = "$STR_TK_RSH12_KBP_HAMMER";
	descriptionShort = "$STR_TK_RSH12_KBP_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_RSh12_KBP_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:rsh12";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_RSh12_KBP_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\rsh12\models\rsh12_trigger.p3d";
	scope = 2;
	displayName = "$STR_TK_RSH12_KBP_TRIGGER";
	descriptionShort = "$STR_TK_RSH12_KBP_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_RSh12_KBP_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:rsh12";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
