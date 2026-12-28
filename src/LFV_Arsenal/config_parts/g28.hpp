




class TK_G28_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\g28\models\g28_hammer.p3d";
	scope = 2;
	displayName = "$STR_TK_G28_HAMMER";
	descriptionShort = "$STR_TK_G28_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_G28_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:dmr";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_G28_Selector: Inventory_Base
{
	model = "LFV_Arsenal\data\g28\models\g28_selector.p3d";
	scope = 2;
	displayName = "$STR_TK_G28_SELECTOR";
	descriptionShort = "$STR_TK_G28_SELECTOR_DESC";
	inventorySlot[] = {"LFV_Selector"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_G28_Selector";
		kind = "selector";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:dmr";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_G28_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\g28\models\g28_trigger.p3d";
	scope = 2;
	displayName = "$STR_TK_G28_TRIGGER";
	descriptionShort = "$STR_TK_G28_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_G28_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:dmr";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_G28_TriggerGroup: Inventory_Base
{
	model = "LFV_Arsenal\data\g28\models\g28_trigger_group.p3d";
	scope = 2;
	displayName = "$STR_TK_G28_TRIGGERGROUP";
	descriptionShort = "$STR_TK_G28_TRIGGERGROUP_DESC";
	inventorySlot[] = {"LFV_TriggerGroup"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_G28_TriggerGroup";
		kind = "trigger_group";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:dmr";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_417_HK_G28_Buffer_Tube_StockAdapter: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\g28\models\stock_417_hk_g28_adapter.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_417_HK_G28_BUFFER_TUBE_STOCKADAPTER";
		descriptionShort = "$STR_TK_417_HK_G28_BUFFER_TUBE_STOCKADAPTER_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class AnimationSources
		{
			class lfv_g28_length
			{
				source = "user";
				animPeriod = 0.25;
				initPhase = 0;
			};
		};
		class LFV_Part
		{

			partId = "TK_417_HK_G28_Buffer_Tube_StockAdapter";
			kind = "stock_adapter";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:stock_417";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_417_HK_G28_Adjustable_Buttstock_Bttstck: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\g28\models\stock_417_hk_g28_adjustable.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_417_HK_G28_ADJUSTABLE_BUTTSTOCK_BTTSTCK";
		descriptionShort = "$STR_TK_417_HK_G28_ADJUSTABLE_BUTTSTOCK_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		attachments[] = {"LFV_StockPad"};
		weight = 400;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_417_HK_G28_Adjustable_Buttstock_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:stock_417";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
