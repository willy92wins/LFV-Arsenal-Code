

















	class TK_RPK16_550mm_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\rpk16\models\barrel_rpk16_izhmash_550mm.p3d";
		scope = 2;
		displayName = "$STR_TK_RPK16_550MM_BARREL";
		descriptionShort = "$STR_TK_RPK16_550MM_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 650;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_RPK16_550mm_Barrel";
			kind = "barrel";
			caliber = "545x39";
			bore = "545";
			feed = "";
			massKg = 0.65;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_RPK16_Izhmash_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\rpk16\models\handguard_rpk16_izhmash_rpk16_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_RPK16_IZHMASH_HNDGRD";
		descriptionShort = "$STR_TK_RPK16_IZHMASH_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip", "LFV_Bipod"};
		weight = 167;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "rail_rpk16 fg_pic1913 bipod_pic1913";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_RPK16_Izhmash_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.167;
			e = 2; v = 0; h = 0;
			d = 0; t = -1; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_RPK16_Izhmash_Tube_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\rpk16\models\stock_rpk16_izhmash_rpk_stock_tube.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_RPK16_IZHMASH_TUBE_BTTSTCK";
		descriptionShort = "$STR_TK_RPK16_IZHMASH_TUBE_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 142;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_RPK16_Izhmash_Tube_Bttstck";
			kind = "stock_adapter";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.142;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_RPK16_Izhmash_RPK16_545x39_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\rpk16\models\muzzle_rpk16_izhmash_rpk16_std_545x39.p3d";
		scope = 2;
		displayName = "$STR_TK_RPK16_IZHMASH_RPK16_545X39_MUZZLE";
		descriptionShort = "$STR_TK_RPK16_IZHMASH_RPK16_545X39_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 90;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_RPK16_Izhmash_RPK16_545x39_Muzzle";
			kind = "muzzle";
			caliber = "545x39";
			bore = "";
			feed = "";
			massKg = 0.09;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:545";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};

class TK_AR15_Izhmash_AK12_Rpk16_Bttstck: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\rpk16\models\stock_ar15_izhmash_ak12_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_IZHMASH_AK12_RPK16_BTTSTCK";
		descriptionShort = "$STR_TK_AR15_IZHMASH_AK12_RPK16_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};



		weight = 148;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AR15_Izhmash_AK12_Rpk16_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.148;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AK12_Izhmash_Rpk16_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\rpk16\models\pistolgrip_ak_izhmash_ak12_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK12_IZHMASH_RPK16_GRIP";
		descriptionShort = "$STR_TK_AK12_IZHMASH_RPK16_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 50;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK12_Izhmash_Rpk16_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.05;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_RPK16_Izhmash_RPK16_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\rpk16\models\reciever_rpk16_izhmash_rpk16_std.p3d";
	scope = 2;
	displayName = "$STR_TK_RPK16_IZHMASH_RPK16_UPPER";
	descriptionShort = "$STR_TK_RPK16_IZHMASH_RPK16_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_RPK16_Izhmash_RPK16_Upper";
		kind = "upper_receiver";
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
