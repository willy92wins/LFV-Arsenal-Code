

















	class TK_DVL10_M2_660mm_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\dvl10\models\barrel_dvl_10_m2_660mm.p3d";
		scope = 2;
		displayName = "$STR_TK_DVL10_M2_660MM_BARREL";
		descriptionShort = "$STR_TK_DVL10_M2_660MM_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 2880;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_DVL10_M2_660mm_Barrel";
			kind = "barrel";
			caliber = "762x51";
			bore = "762";
			feed = "";
			massKg = 2.88;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:bolt";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_DVL10_Lobaev_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\dvl10\models\stock_dvl_10_lobaev_dvl_10_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_DVL10_LOBAEV_BTTSTCK";
		descriptionShort = "$STR_TK_DVL10_LOBAEV_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 167;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_DVL10_Lobaev_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.167;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:bolt";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_AR15_Hogue_Overmolded_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\dvl10\models\pistolgrip_ar15_hogue_overmolded.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_HOGUE_OVERMOLDED_GRIP";
		descriptionShort = "$STR_TK_AR15_HOGUE_OVERMOLDED_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};



		weight = 80;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR15_Hogue_Overmolded_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 3; v = 0; h = -2;
			d = 0; t = -1; n = 0;
			requiresAll = "mount:grip_dvl10";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_DVL_10_Lobaev_DVL_10_M2_308_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\dvl10\models\muzzle_dvl_10_lobaev_dvl_10_m2_std_308.p3d";
		scope = 2;
		displayName = "$STR_TK_DVL_10_LOBAEV_DVL_10_M2_308_MUZZLE";
		descriptionShort = "$STR_TK_DVL_10_LOBAEV_DVL_10_M2_308_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 98;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_DVL_10_Lobaev_DVL_10_M2_308_Muzzle";
			kind = "muzzle";
			caliber = "762x51";
			bore = "";
			feed = "";
			massKg = 0.098;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:762";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};
