










































	class TK_AXMC_Accuracy_International_686mm_86x70_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\axmc\models\barrel_ax_accuracy_international_686mm_86x70.p3d";
		scope = 2;
		displayName = "$STR_TK_AXMC_ACCURACY_INTERNATIONAL_686MM_86X70_BARREL";
		descriptionShort = "$STR_TK_AXMC_ACCURACY_INTERNATIONAL_686MM_86X70_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 1930;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AXMC_Accuracy_International_686mm_86x70_Barrel";
			kind = "barrel";
			caliber = "86x70";
			bore = "86";
			feed = "";
			massKg = 1.93;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "mount:barrel_axmc cal:86x70";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_Axmc_16_Inch_Keymod_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\axmc\models\handguard_ax_accuracy_international_axmc_handguard_16_inch_keymod.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AXMC_16_INCH_KEYMOD_HNDGRD";
		descriptionShort = "$STR_TK_AXMC_16_INCH_KEYMOD_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};


		weight = 430;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "rail_keymod fg_keymod fg_ax";
		lfvExclusiveFgBipod = 0;
		class LFV_Part
		{

			partId = "TK_Axmc_16_Inch_Keymod_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.43;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:axmc";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_Ax_Accuracy_International_Ax_Butt_Stock_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\axmc\models\stock_ax_accuracy_international_ax_butt_stock.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AX_ACCURACY_INTERNATIONAL_AX_BUTT_STOCK_BTTSTCK";
		descriptionShort = "$STR_TK_AX_ACCURACY_INTERNATIONAL_AX_BUTT_STOCK_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};


		weight = 520;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_Ax_Accuracy_International_Ax_Butt_Stock_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.52;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "family:axmc";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};









	class TK_Ax_Accuracy_International_Ax_Grip_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\axmc\models\pistolgrip_ax_accuracy_international_ax_pistol_grip.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AX_ACCURACY_INTERNATIONAL_AX_GRIP_GRIP";
		descriptionShort = "$STR_TK_AX_ACCURACY_INTERNATIONAL_AX_GRIP_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};



		weight = 220;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_Ax_Accuracy_International_Ax_Grip_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.22;
			e = 3; v = 0; h = -2;
			d = 0; t = -1; n = 0;
			requiresAll = "family:axmc";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
