


























class TK_PM_Izhmeh_PM_Grip: Groza_LowerReceiver
{
	model = "LFV_Arsenal\data\pm\models\pistolgrip_pm_izhmeh_pm_std.p3d";
	scope = 2;
	hiddenSelectionsTextures[] = {};
	hiddenSelectionsMaterials[] = {};
	displayName = "$STR_TK_PM_IZHMEH_PM_GRIP";
	descriptionShort = "$STR_TK_PM_IZHMEH_PM_GRIP_DESC";
	inventorySlot[] = {"LFV_PistolGrip"};

	weight = 70;
	itemSize[] = {1,2};
	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	class LFV_Part
	{

		partId = "TK_PM_Izhmeh_PM_Grip";
		kind = "pistolgrip";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.07;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:pm";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};






class TK_PM_Izhmeh_BoltCatch: Inventory_Base
{
	model = "LFV_Arsenal\data\pm\models\pm_catch.p3d";
	scope = 2;
	displayName = "$STR_TK_PM_IZHMEH_BOLTCATCH";
	descriptionShort = "$STR_TK_PM_IZHMEH_BOLTCATCH_DESC";
	inventorySlot[] = {"LFV_BoltCatch"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_PM_Izhmeh_BoltCatch";
		kind = "bolt_catch";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:pm";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_PM_Izhmeh_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\pm\models\pm_hammer.p3d";
	scope = 2;
	displayName = "$STR_TK_PM_IZHMEH_HAMMER";
	descriptionShort = "$STR_TK_PM_IZHMEH_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_PM_Izhmeh_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:pm";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_PM_Izhmeh_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\pm\models\pm_trigger.p3d";
	scope = 2;
	displayName = "$STR_TK_PM_IZHMEH_TRIGGER";
	descriptionShort = "$STR_TK_PM_IZHMEH_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_PM_Izhmeh_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:pm";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
