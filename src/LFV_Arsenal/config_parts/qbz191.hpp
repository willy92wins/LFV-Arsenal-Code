

















	class TK_QBZ191_Norinco_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\qbz191\models\pistolgrip_qbz191_norinco_191_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_QBZ191_NORINCO_GRIP";
		descriptionShort = "$STR_TK_QBZ191_NORINCO_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_QBZ191_Norinco_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:qbz191";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_QBZ191_Norinco_Tube_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\qbz191\models\stock_qbz191_norinco_191_stock_tube_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_QBZ191_NORINCO_TUBE_BTTSTCK";
		descriptionShort = "$STR_TK_QBZ191_NORINCO_TUBE_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 150;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_QBZ191_Norinco_Tube_Bttstck";
			kind = "stock_adapter";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:qbz191";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};





	class TK_QBZ191_Norinco_266mm_58x42_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\qbz191\models\barrel_qbz191_norinco_266mm_58x42.p3d";
		scope = 2;
		displayName = "$STR_TK_QBZ191_NORINCO_266MM_58X42_BARREL";
		descriptionShort = "$STR_TK_QBZ191_NORINCO_266MM_58X42_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 450;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_QBZ191_Norinco_266mm_58x42_Barrel";
			kind = "barrel";
			caliber = "58x42";
			bore = "58";
			feed = "";
			massKg = 0.45;
			e = 2; v = 10; h = 5;
			d = 10; t = -4; n = 0;
			requiresAll = "family:qbz191";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_QBZ191_Norinco_191_Polymer_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\qbz191\models\handguard_qbz191_norinco_191_polymer_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_QBZ191_NORINCO_191_POLYMER_HNDGRD";
		descriptionShort = "$STR_TK_QBZ191_NORINCO_191_POLYMER_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGRailTop"};


		weight = 250;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "rail_qbz191";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_QBZ191_Norinco_191_Polymer_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.25;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:qbz191";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};









	class TK_QBZ191_Norinco_191_Stock_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\qbz191\models\stock_qbz191_norinco_191_stock_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_QBZ191_NORINCO_191_STOCK_BTTSTCK";
		descriptionShort = "$STR_TK_QBZ191_NORINCO_191_STOCK_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};



		weight = 250;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_QBZ191_Norinco_191_Stock_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.25;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:qbz191";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_QBZ191_Norinco_191_58x42_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\qbz191\models\muzzle_qbz191_norinco_191_std_58x42.p3d";
		scope = 2;
		displayName = "$STR_TK_QBZ191_NORINCO_191_58X42_MUZZLE";
		descriptionShort = "$STR_TK_QBZ191_NORINCO_191_58X42_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_QBZ191_Norinco_191_58x42_Muzzle";
			kind = "muzzle";
			caliber = "58x42";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:58";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};

class TK_QBZ191_Norinco_191_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\qbz191\models\reciever_qbz191_norinco_191_std.p3d";
	scope = 2;
	displayName = "$STR_TK_QBZ191_NORINCO_191_UPPER";
	descriptionShort = "$STR_TK_QBZ191_NORINCO_191_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_QBZ191_Norinco_191_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:qbz191";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_QBZ191_Norinco_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\qbz191\models\qbz191_hammer.p3d";
	scope = 2;
	displayName = "$STR_TK_QBZ191_NORINCO_HAMMER";
	descriptionShort = "$STR_TK_QBZ191_NORINCO_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_QBZ191_Norinco_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:qbz191";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_QBZ191_Norinco_Selector: Inventory_Base
{
	model = "LFV_Arsenal\data\qbz191\models\qbz191_selector.p3d";
	scope = 2;
	displayName = "$STR_TK_QBZ191_NORINCO_SELECTOR";
	descriptionShort = "$STR_TK_QBZ191_NORINCO_SELECTOR_DESC";
	inventorySlot[] = {"LFV_Selector"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_QBZ191_Norinco_Selector";
		kind = "selector";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:qbz191";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_QBZ191_Norinco_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\qbz191\models\qbz191_trigger.p3d";
	scope = 2;
	displayName = "$STR_TK_QBZ191_NORINCO_TRIGGER";
	descriptionShort = "$STR_TK_QBZ191_NORINCO_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_QBZ191_Norinco_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:qbz191";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_QBZ191_Norinco_TriggerGroup: Inventory_Base
{
	model = "LFV_Arsenal\data\qbz191\models\qbz191_trigger_group.p3d";
	scope = 2;
	displayName = "$STR_TK_QBZ191_NORINCO_TRIGGERGROUP";
	descriptionShort = "$STR_TK_QBZ191_NORINCO_TRIGGERGROUP_DESC";
	inventorySlot[] = {"LFV_TriggerGroup"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_QBZ191_Norinco_TriggerGroup";
		kind = "trigger_group";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:qbz191";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
