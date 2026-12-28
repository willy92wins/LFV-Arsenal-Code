

















	class TK_AK74_Izhmash_Wood_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\aks74\models\handguard_ak_izhmash_ak74_std_wood.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK74_IZHMASH_WOOD_HNDGRD";
		descriptionShort = "$STR_TK_AK74_IZHMASH_WOOD_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {};
		weight = 250;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_AK74_Izhmash_Wood_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.25;
			e = 2; v = 0; h = 0;
			d = 0; t = -1; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AKS74_Izhmash_Bakelit_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\aks74\models\pistolgrip_ak_izhmash_aks74_bakelit.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AKS74_IZHMASH_BAKELIT_GRIP";
		descriptionShort = "$STR_TK_AKS74_IZHMASH_BAKELIT_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AKS74_Izhmash_Bakelit_Grip";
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

	class TK_AKS74_Izhmash_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\aks74\models\stock_aks74_izhmash_aks74_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AKS74_IZHMASH_BTTSTCK";
		descriptionShort = "$STR_TK_AKS74_IZHMASH_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 350;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AKS74_Izhmash_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.35;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AK74_Izhmash_545x39_Aks74_Muzzle: Inventory_Base
	{
	model = "LFV_Arsenal\data\aks74\models\muzzle_ak74_izhmash_std_545x39.p3d";
		scope = 2;
		displayName = "$STR_TK_AK74_IZHMASH_545X39_AKS74_MUZZLE";
		descriptionShort = "$STR_TK_AK74_IZHMASH_545X39_AKS74_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK74_Izhmash_545x39_Aks74_Muzzle";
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
