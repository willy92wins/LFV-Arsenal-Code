





















	class TK_MK47_CMMG_409mm_762x39_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\mk47\models\barrel_mk47_cmmg_409mm_762x39.p3d";
		scope = 2;
		displayName = "$STR_TK_MK47_CMMG_409MM_762X39_BARREL";
		descriptionShort = "$STR_TK_MK47_CMMG_409MM_762X39_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 650;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Muzzle"};
		class LFV_Part
		{

			partId = "TK_MK47_CMMG_409mm_762x39_Barrel";
			kind = "barrel";
			caliber = "762x39";
			bore = "762";
			feed = "";
			massKg = 0.65;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "mount:barrel_ar15 cal:762x39 gas:di len:16.1";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MK47_CMMG_Mk3_RML15_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\mk47\models\handguard_ar10_cmmg_mk3_rml15_m_lok.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MK47_CMMG_MK3_RML15_HNDGRD";
		descriptionShort = "$STR_TK_MK47_CMMG_MK3_RML15_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		weight = 220;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};
		lfvRailProv = "rail_mlok fg_mlok";
		lfvExclusiveFgBipod = 0;
		class LFV_Part
		{

			partId = "TK_MK47_CMMG_Mk3_RML15_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.22;
			e = 2; v = 0; h = 0;
			d = 0; t = -1; n = 0;
			requiresAll = "mount:hg_ar15 gas:di";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AR15_CMMG_Mil_Spec_Tube_StockAdapter: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\mk47\models\stock_ar15_cmmg_mil_spec_tube.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_CMMG_MIL_SPEC_TUBE_STOCKADAPTER";
		descriptionShort = "$STR_TK_AR15_CMMG_MIL_SPEC_TUBE_STOCKADAPTER_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_AR15_CMMG_Mil_Spec_Tube_StockAdapter";
			kind = "stock_adapter";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:buffer_milspec";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_MK47_CMMG_MK47_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\mk47\models\reciever_mk47_cmmg_mk47_std.p3d";
	scope = 2;
	displayName = "$STR_TK_MK47_CMMG_MK47_UPPER";
	descriptionShort = "$STR_TK_MK47_CMMG_MK47_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
		attachments[] = {"LFV_ReceiverOptic"};
		lfvRailProv = "optic_pic1913";
	class LFV_Part
	{

		partId = "TK_MK47_CMMG_MK47_Upper";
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

class TK_MK47_CMMG_Selector: Inventory_Base
{
	model = "LFV_Arsenal\data\mk47\models\mk47_fire_selector.p3d";
	scope = 2;
	displayName = "$STR_TK_MK47_CMMG_SELECTOR";
	descriptionShort = "$STR_TK_MK47_CMMG_SELECTOR_DESC";
	inventorySlot[] = {"LFV_Selector"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_MK47_CMMG_Selector";
		kind = "selector";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ar15 weapon:mk47";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_MK47_CMMG_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\mk47\models\mk47_hammer.p3d";
	scope = 2;
	displayName = "$STR_TK_MK47_CMMG_HAMMER";
	descriptionShort = "$STR_TK_MK47_CMMG_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_MK47_CMMG_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ar15 weapon:mk47";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_MK47_CMMG_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\mk47\models\mk47_trigger.p3d";
	scope = 2;
	displayName = "$STR_TK_MK47_CMMG_TRIGGER";
	descriptionShort = "$STR_TK_MK47_CMMG_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_MK47_CMMG_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ar15 weapon:mk47";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_MK47_CMMG_TriggerGroup: Inventory_Base
{
	model = "LFV_Arsenal\data\mk47\models\mk47_trigger_group.p3d";
	scope = 2;
	displayName = "$STR_TK_MK47_CMMG_TRIGGERGROUP";
	descriptionShort = "$STR_TK_MK47_CMMG_TRIGGERGROUP_DESC";
	inventorySlot[] = {"LFV_TriggerGroup"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_MK47_CMMG_TriggerGroup";
		kind = "trigger_group";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ar15 weapon:mk47";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
