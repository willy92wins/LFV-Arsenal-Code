





















	class TK_AK308_Izhmash_AK308_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\ak308\models\handguard_ak308_izhmash_ak308_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK308_IZHMASH_AK308_HNDGRD";
		descriptionShort = "$STR_TK_AK308_IZHMASH_AK308_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_Foregrip", "LFV_Tactical", "LFV_Bipod"};


		weight = 250;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "fg_pic1913 bipod_pic1913 tact_pic1913";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_AK308_Izhmash_AK308_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.25;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};









	class TK_AK308_Izhmash_Flash_Hider_762x51_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\ak308\models\muzzle_ak308_izhmash_ak308_flash_hider_std_762x51.p3d";
		scope = 2;
		displayName = "$STR_TK_AK308_IZHMASH_FLASH_HIDER_762X51_MUZZLE";
		descriptionShort = "$STR_TK_AK308_IZHMASH_FLASH_HIDER_762X51_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK308_Izhmash_Flash_Hider_762x51_Muzzle";
			kind = "muzzle";
			caliber = "762x51";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:762";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};

class TK_AK12_Izhmash_Ak308_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\ak308\models\pistolgrip_ak_izhmash_ak12_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK12_IZHMASH_AK308_GRIP";
		descriptionShort = "$STR_TK_AK12_IZHMASH_AK308_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 50;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK12_Izhmash_Ak308_Grip";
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

class TK_AK12_Izhmash_Tube_Ak308_Bttstck: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\ak308\models\stock_ak12_izhmash_ak12_stock_tube_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK12_IZHMASH_TUBE_AK308_BTTSTCK";
		descriptionShort = "$STR_TK_AK12_IZHMASH_TUBE_AK308_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 142;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_AK12_Izhmash_Tube_Ak308_Bttstck";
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

class TK_AR15_Izhmash_AK12_Ak308_Bttstck: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\ak308\models\stock_ar15_izhmash_ak12_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_IZHMASH_AK12_AK308_BTTSTCK";
		descriptionShort = "$STR_TK_AR15_IZHMASH_AK12_AK308_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};



		weight = 148;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AR15_Izhmash_AK12_Ak308_Bttstck";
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
