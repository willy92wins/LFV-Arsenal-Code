

















	class TK_Type20_Howa_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\type20\models\pistolgrip_ar15_howa_type20_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_TYPE20_HOWA_GRIP";
		descriptionShort = "$STR_TK_TYPE20_HOWA_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_Type20_Howa_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:type20";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_Type20_Howa_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\type20\models\stock_type20_howa_type20_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_TYPE20_HOWA_BTTSTCK";
		descriptionShort = "$STR_TK_TYPE20_HOWA_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_Type20_Howa_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "family:type20";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};











	class TK_TYPE20_Howa_330mm_556x45_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\type20\models\barrel_type20_howa_330mm_556x45.p3d";
		scope = 2;
		displayName = "$STR_TK_TYPE20_HOWA_330MM_556X45_BARREL";
		descriptionShort = "$STR_TK_TYPE20_HOWA_330MM_556X45_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 450;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_TYPE20_Howa_330mm_556x45_Barrel";
			kind = "barrel";
			caliber = "556x45";
			bore = "556";
			feed = "";
			massKg = 0.45;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:barrel_type20 cal:556x45";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_Type20_Howa_Type20_Mlok_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\type20\models\handguard_type20_howa_type20_mlok_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_TYPE20_HOWA_TYPE20_MLOK_HNDGRD";
		descriptionShort = "$STR_TK_TYPE20_HOWA_TYPE20_MLOK_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};


		weight = 400;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "rail_mlok fg_mlok";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_Type20_Howa_Type20_Mlok_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "mount:hg_type20";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_Type20_Howa_Type20_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\type20\models\reciever_type20_howa_type20_std.p3d";
	scope = 2;
	displayName = "$STR_TK_TYPE20_HOWA_TYPE20_UPPER";
	descriptionShort = "$STR_TK_TYPE20_HOWA_TYPE20_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_Type20_Howa_Type20_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:type20";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_Type20_Howa_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\type20\models\hammer_type20_howa_type20.p3d";
	scope = 2;
	displayName = "$STR_TK_TYPE20_HOWA_HAMMER";
	descriptionShort = "$STR_TK_TYPE20_HOWA_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_Type20_Howa_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:type20";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_Type20_Howa_Selector: Inventory_Base
{
	model = "LFV_Arsenal\data\type20\models\selector_type20_howa_type20.p3d";
	scope = 2;
	displayName = "$STR_TK_TYPE20_HOWA_SELECTOR";
	descriptionShort = "$STR_TK_TYPE20_HOWA_SELECTOR_DESC";
	inventorySlot[] = {"LFV_Selector"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_Type20_Howa_Selector";
		kind = "selector";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:type20";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_Type20_Howa_TriggerGroup: Inventory_Base
{
	model = "LFV_Arsenal\data\type20\models\trigger_group_type20_howa_type20.p3d";
	scope = 2;
	displayName = "$STR_TK_TYPE20_HOWA_TRIGGERGROUP";
	descriptionShort = "$STR_TK_TYPE20_HOWA_TRIGGERGROUP_DESC";
	inventorySlot[] = {"LFV_TriggerGroup"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_Type20_Howa_TriggerGroup";
		kind = "trigger_group";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:type20";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_Type20_Howa_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\type20\models\trigger_type20_howa_type20.p3d";
	scope = 2;
	displayName = "$STR_TK_TYPE20_HOWA_TRIGGER";
	descriptionShort = "$STR_TK_TYPE20_HOWA_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_Type20_Howa_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:type20";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
