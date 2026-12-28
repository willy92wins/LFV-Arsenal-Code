


class TK_UMP_200mm_1143x23_Barrel: Inventory_Base
{
	model = "LFV_Arsenal\data\ump\models\barrel_ump_200mm_1143x23.p3d";
	scope=2;
	displayName="$STR_TK_UMP_200MM_1143X23_BARREL";
	descriptionShort = "$STR_TK_UMP_200MM_1143X23_BARREL_DESC";
	inventorySlot[]={"LFV_Barrel"};
	weight=450;
	itemSize[]={3,1};
	dispersionModifier = 0.0;
	noiseShootModifier = 0.0;
	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	class LFV_Part
	{

		partId = "TK_UMP_200mm_1143x23_Barrel";
		kind = "barrel";
		caliber = "1143x23";
		bore = "1143";
		feed = "";
		massKg = 0.45;
		e = 2; v = 10; h = 5;
		d = 10; t = -4; n = 0;
		requiresAll = "family:ump";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
class TK_UMP_HK_UMP_Bttstck: AK_PlasticBttstck
{
	model = "LFV_Arsenal\data\ump\models\stock_ump_hk_ump_std.p3d";
	scope=2;
	hiddenSelectionsTextures[] = {};
	hiddenSelectionsMaterials[] = {};
	displayName="$STR_TK_UMP_HK_UMP_BTTSTCK";
	descriptionShort = "$STR_TK_UMP_HK_UMP_BTTSTCK_DESC";
	inventorySlot[]={"LFV_Stock"};
	weight=300;
	itemSize[]={3,1};
	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	attachments[] = {"LFV_StockPad"};
	class LFV_Part
	{

		partId = "TK_UMP_HK_UMP_Bttstck";
		kind = "stock";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.3;
		e = 4; v = -10; h = -8;
		d = 0; t = -3; n = 0;
		requiresAll = "family:ump";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_UMP_HK_45_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\ump\models\reciever_ump_hk_ump_45_std.p3d";
	scope = 2;
	displayName = "$STR_TK_UMP_HK_45_UPPER";
	descriptionShort = "$STR_TK_UMP_HK_45_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_UMP_HK_45_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ump";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_UMP_HK_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\ump\models\ump_hammer.p3d";
	scope = 2;
	displayName = "$STR_TK_UMP_HK_HAMMER";
	descriptionShort = "$STR_TK_UMP_HK_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_UMP_HK_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ump";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_UMP_HK_Selector: Inventory_Base
{
	model = "LFV_Arsenal\data\ump\models\ump_selector.p3d";
	scope = 2;
	displayName = "$STR_TK_UMP_HK_SELECTOR";
	descriptionShort = "$STR_TK_UMP_HK_SELECTOR_DESC";
	inventorySlot[] = {"LFV_Selector"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_UMP_HK_Selector";
		kind = "selector";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ump";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_UMP_HK_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\ump\models\ump_trigger.p3d";
	scope = 2;
	displayName = "$STR_TK_UMP_HK_TRIGGER";
	descriptionShort = "$STR_TK_UMP_HK_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_UMP_HK_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ump";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_UMP_HK_TriggerGroup: Inventory_Base
{
	model = "LFV_Arsenal\data\ump\models\ump_trigger_group.p3d";
	scope = 2;
	displayName = "$STR_TK_UMP_HK_TRIGGERGROUP";
	descriptionShort = "$STR_TK_UMP_HK_TRIGGERGROUP_DESC";
	inventorySlot[] = {"LFV_TriggerGroup"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_UMP_HK_TriggerGroup";
		kind = "trigger_group";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ump";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
