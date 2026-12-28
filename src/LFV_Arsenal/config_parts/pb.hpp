






























class TK_PB_Tochmash_9x18pm_Muzzle: AK_Suppressor
{
	model = "LFV_Arsenal\data\pb\models\silencer_pb_tochmash_std_9x18pm.p3d";
	scope = 2;
	displayName = "$STR_TK_PB_TOCHMASH_9X18PM_MUZZLE";
	descriptionShort = "$STR_TK_PB_TOCHMASH_9X18PM_MUZZLE_DESC";



	inventorySlot[] = {"LFV_Muzzle"};

	weight = 70;


	itemSize[] = {3,1};



	dispersionModifier = 0.0;
	noiseShootModifier = 0.0;
	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	class LFV_Part
	{

		partId = "TK_PB_Tochmash_9x18pm_Muzzle";
		kind = "muzzle";
		caliber = "9x18pm";
		bore = "";
		feed = "";
		massKg = 0.07;
		e = -4; v = -8; h = -5;
		d = -5; t = 4; n = -80;
		requiresAll = "bore:9";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "muzzle";
	};
};

class TK_PB_Tochmash_BoltCatch: Inventory_Base
{
	model = "LFV_Arsenal\data\pb\models\pb_catch.p3d";
	scope = 2;
	displayName = "$STR_TK_PB_TOCHMASH_BOLTCATCH";
	descriptionShort = "$STR_TK_PB_TOCHMASH_BOLTCATCH_DESC";
	inventorySlot[] = {"LFV_BoltCatch"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_PB_Tochmash_BoltCatch";
		kind = "bolt_catch";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:pb";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_PB_Tochmash_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\pb\models\pb_hammer.p3d";
	scope = 2;
	displayName = "$STR_TK_PB_TOCHMASH_HAMMER";
	descriptionShort = "$STR_TK_PB_TOCHMASH_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_PB_Tochmash_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:pb";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_PB_Tochmash_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\pb\models\pb_trigger.p3d";
	scope = 2;
	displayName = "$STR_TK_PB_TOCHMASH_TRIGGER";
	descriptionShort = "$STR_TK_PB_TOCHMASH_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_PB_Tochmash_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:pb";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
