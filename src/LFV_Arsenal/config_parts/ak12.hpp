

















	class TK_AK12_Izhmash_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\ak12\models\handguard_ak12_izhmash_ak12_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK12_IZHMASH_HNDGRD";
		descriptionShort = "$STR_TK_AK12_IZHMASH_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_Foregrip", "LFV_Tactical", "LFV_Bipod"};
		weight = 134;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "fg_pic1913 bipod_pic1913 tact_pic1913";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_AK12_Izhmash_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.134;
			e = 2; v = 0; h = 0;
			d = 0; t = -1; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AK12_Izhmash_Brake_Compensator: Inventory_Base
	{
		model = "LFV_Arsenal\data\ak12\models\muzzle_ak12_izhmash_ak12_muzzle_brake_std_545x39.p3d";
		scope = 2;
		displayName = "$STR_TK_AK12_IZHMASH_BRAKE_COMPENSATOR";
		descriptionShort = "$STR_TK_AK12_IZHMASH_BRAKE_COMPENSATOR_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK12_Izhmash_Brake_Compensator";
			kind = "muzzle";
			caliber = "545x39";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:545";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};

	class TK_AK12_Izhmash_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\ak12\models\pistolgrip_ak_izhmash_ak12_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK12_IZHMASH_GRIP";
		descriptionShort = "$STR_TK_AK12_IZHMASH_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 50;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK12_Izhmash_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.05;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:grip_ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AK12_Izhmash_Tube_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\ak12\models\stock_ak12_izhmash_ak12_stock_tube_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK12_IZHMASH_TUBE_BTTSTCK";
		descriptionShort = "$STR_TK_AK12_IZHMASH_TUBE_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 142;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_AK12_Izhmash_Tube_Bttstck";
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








	class TK_AR15_Izhmash_AK12_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\ak12\models\stock_ar15_izhmash_ak12_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_IZHMASH_AK12_BTTSTCK";
		descriptionShort = "$STR_TK_AR15_IZHMASH_AK12_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};



		weight = 148;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AR15_Izhmash_AK12_Bttstck";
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

class TK_AK12_Izhmash_AK12_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\ak12\models\reciever_ak12_izhmash_ak12_std.p3d";
	scope = 2;
	displayName = "$STR_TK_AK12_IZHMASH_AK12_UPPER";
	descriptionShort = "$STR_TK_AK12_IZHMASH_AK12_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_AK12_Izhmash_AK12_Upper";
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
