


















	class TK_STM9_Tube_StockAdapter: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\stm9\models\stock_ar15_stmarms_com_spec_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_STM9_TUBE_STOCKADAPTER";
		descriptionShort = "$STR_TK_STM9_TUBE_STOCKADAPTER_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};



		weight = 162;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_STM9_Tube_StockAdapter";
			kind = "stock_adapter";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.162;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:buffer_milspec";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_STM9_STMArms_Machined_9x19_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\stm9\models\reciever_stm9_stmarms_stm9_machined_std_9x19.p3d";
	scope = 2;
	displayName = "$STR_TK_STM9_STMARMS_MACHINED_9X19_UPPER";
	descriptionShort = "$STR_TK_STM9_STMARMS_MACHINED_9X19_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
		attachments[] = {"LFV_ReceiverOptic"};
		lfvRailProv = "optic_pic1913";
	class LFV_Part
	{

		partId = "TK_STM9_STMArms_Machined_9x19_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:stm9";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_STM9_STMArms_BoltCatch: Inventory_Base
{
	model = "LFV_Arsenal\data\stm9\models\bolt_catch.p3d";
	scope = 2;
	displayName = "$STR_TK_STM9_STMARMS_BOLTCATCH";
	descriptionShort = "$STR_TK_STM9_STMARMS_BOLTCATCH_DESC";
	inventorySlot[] = {"LFV_BoltCatch"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_STM9_STMArms_BoltCatch";
		kind = "bolt_catch";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:stm9";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_STM9_STMArms_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\stm9\models\hammer_stm9_stmarms_stm9_std.p3d";
	scope = 2;
	displayName = "$STR_TK_STM9_STMARMS_HAMMER";
	descriptionShort = "$STR_TK_STM9_STMARMS_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_STM9_STMArms_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:stm9";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_STM9_STMArms_Selector: Inventory_Base
{
	model = "LFV_Arsenal\data\stm9\models\selector_stm9_stmarms_stm9_std.p3d";
	scope = 2;
	displayName = "$STR_TK_STM9_STMARMS_SELECTOR";
	descriptionShort = "$STR_TK_STM9_STMARMS_SELECTOR_DESC";
	inventorySlot[] = {"LFV_Selector"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_STM9_STMArms_Selector";
		kind = "selector";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:stm9";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_STM9_STMArms_9x19_TriggerGroup: Inventory_Base
{
	model = "LFV_Arsenal\data\stm9\models\trigger_group_stm9_stmarms_stm9_std_9x19.p3d";
	scope = 2;
	displayName = "$STR_TK_STM9_STMARMS_9X19_TRIGGERGROUP";
	descriptionShort = "$STR_TK_STM9_STMARMS_9X19_TRIGGERGROUP_DESC";
	inventorySlot[] = {"LFV_TriggerGroup"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_STM9_STMArms_9x19_TriggerGroup";
		kind = "trigger_group";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:stm9";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_STM9_STMArms_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\stm9\models\trigger_stm9_stmarms_stm9_std.p3d";
	scope = 2;
	displayName = "$STR_TK_STM9_STMARMS_TRIGGER";
	descriptionShort = "$STR_TK_STM9_STMARMS_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_STM9_STMArms_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:stm9";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
