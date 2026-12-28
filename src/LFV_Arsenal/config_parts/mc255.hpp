









































	class TK_MC255_755mm_12g_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\mc255\models\barrel_mc255_755mm_12g.p3d";
		scope = 2;
		displayName = "$STR_TK_MC255_755MM_12G_BARREL";
		descriptionShort = "$STR_TK_MC255_755MM_12G_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 1050;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_MC255_755mm_12g_Barrel";
			kind = "barrel";
			caliber = "12x70";
			bore = "12";
			feed = "";
			massKg = 1.05;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_MC255_CKIB_255_Wood_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\mc255\models\handguard_mc255_ckib_255_std_wood.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MC255_CKIB_255_WOOD_HNDGRD";
		descriptionShort = "$STR_TK_MC255_CKIB_255_WOOD_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {};


		weight = 260;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_MC255_CKIB_255_Wood_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.26;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};









	class TK_MC255_CKIB_255_Wood_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\mc255\models\stock_mc255_ckib_255_std_wood.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MC255_CKIB_255_WOOD_BTTSTCK";
		descriptionShort = "$STR_TK_MC255_CKIB_255_WOOD_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};



		weight = 620;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_MC255_CKIB_255_Wood_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.62;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_MC255_CKIB_Choke_12g_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\mc255\models\muzzle_mc255_ckib_choke_12g.p3d";
		scope = 2;
		displayName = "$STR_TK_MC255_CKIB_CHOKE_12G_MUZZLE";
		descriptionShort = "$STR_TK_MC255_CKIB_CHOKE_12G_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 40;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_MC255_CKIB_Choke_12g_Muzzle";
			kind = "muzzle";
			caliber = "12x70";
			bore = "";
			feed = "";
			massKg = 0.04;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:12";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};
