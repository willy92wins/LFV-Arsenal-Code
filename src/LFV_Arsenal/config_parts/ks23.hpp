

















	class TK_KS23_510mm_23x75_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\ks23\models\barrel_ks23_510mm_23x75.p3d";
		scope = 2;
		displayName = "$STR_TK_KS23_510MM_23X75_BARREL";
		descriptionShort = "$STR_TK_KS23_510MM_23X75_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 910;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_KS23_510mm_23x75_Barrel";
			kind = "barrel";
			caliber = "23x75";
			bore = "23";
			feed = "";
			massKg = 0.91;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_KS23_TOZ_KS23M_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\ks23\models\handguard_ks23_toz_ks23m_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_KS23_TOZ_KS23M_HNDGRD";
		descriptionShort = "$STR_TK_KS23_TOZ_KS23M_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {};
		weight = 580;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_KS23_TOZ_KS23M_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.58;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_KS23_TOZ_Metal_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\ks23\models\stock_ks23_toz_ks23_std_metal.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_KS23_TOZ_METAL_BTTSTCK";
		descriptionShort = "$STR_TK_KS23_TOZ_METAL_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 260;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_KS23_TOZ_Metal_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.26;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
