

















	class TK_AK_RD_Adapter_Gen2_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\rd704\models\stock_ak_rifle_dynamics_ak_to_m4_stock_adapter_gen_2.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_RD_ADAPTER_GEN2_BTTSTCK";
		descriptionShort = "$STR_TK_AK_RD_ADAPTER_GEN2_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 100;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_AK_RD_Adapter_Gen2_Bttstck";
			kind = "stock_adapter";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_Colt_A2_Rd704_Bttstck: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\rd704\models\stock_ar15_colt_a2_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_COLT_A2_RD704_BTTSTCK";
		descriptionShort = "$STR_TK_AR15_COLT_A2_RD704_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_A2_Rd704_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_Colt_A2_Rd704_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\rd704\models\pistolgrip_ar15_colt_a2.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_COLT_A2_RD704_GRIP";
		descriptionShort = "$STR_TK_AR15_COLT_A2_RD704_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_A2_Rd704_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:grip_ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AK_Rifle_Dynamics_292mm_762x39_Barrel: Inventory_Base
{
	model = "LFV_Arsenal\data\rd704\models\barrel_ak_rifle_dynamics_292mm_762x39.p3d";
	scope = 2;
	displayName = "$STR_TK_AK_RIFLE_DYNAMICS_292MM_762X39_BARREL";
	descriptionShort = "$STR_TK_AK_RIFLE_DYNAMICS_292MM_762X39_BARREL_DESC";
	inventorySlot[] = {"LFV_Barrel"};
	weight = 450;
	itemSize[] = {3,1};
	dispersionModifier = 0.0;
	noiseShootModifier = 0.0;
	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	class LFV_Part
	{

		partId = "TK_AK_Rifle_Dynamics_292mm_762x39_Barrel";
		kind = "barrel";
		caliber = "762x39";
		bore = "762";
		feed = "";
		massKg = 0.45;
		e = 2; v = 10; h = 5;
		d = 10; t = -4; n = 0;
		requiresAll = "family:ak";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_AK_Rifle_Dynamics_TriggerGroup: Inventory_Base
{
	model = "LFV_Arsenal\data\rd704\models\trigger_group_ak_rifle_dynamics_std.p3d";
	scope = 2;
	displayName = "$STR_TK_AK_RIFLE_DYNAMICS_TRIGGERGROUP";
	descriptionShort = "$STR_TK_AK_RIFLE_DYNAMICS_TRIGGERGROUP_DESC";
	inventorySlot[] = {"LFV_TriggerGroup"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_AK_Rifle_Dynamics_TriggerGroup";
		kind = "trigger_group";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ak";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
