

















	class TK_Vepr136_Molot_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\vepr136\models\muzzle_ak_molot_vepr_km_vpo_136_762x39.p3d";
		scope = 2;
		displayName = "$STR_TK_VEPR136_MOLOT_MUZZLE";
		descriptionShort = "$STR_TK_VEPR136_MOLOT_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_Vepr136_Molot_Muzzle";
			kind = "muzzle";
			caliber = "762x39";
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








	class TK_AK_Molot_Vepr_Km_VPO_136_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\vepr136\models\handguard_ak_molot_vepr_km_vpo_136.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_MOLOT_VEPR_KM_VPO_136_HNDGRD";
		descriptionShort = "$STR_TK_AK_MOLOT_VEPR_KM_VPO_136_HNDGRD_DESC";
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

			partId = "TK_AK_Molot_Vepr_Km_VPO_136_Hndgrd";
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









	class TK_AK_Molot_Bakelit_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\vepr136\models\pistolgrip_ak_molot_bakelit.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_MOLOT_BAKELIT_GRIP";
		descriptionShort = "$STR_TK_AK_MOLOT_BAKELIT_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};



		weight = 80;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK_Molot_Bakelit_Grip";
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


	class TK_AK_Molot_Vepr_Km_VPO_136_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\vepr136\models\stock_ak_molot_vepr_km_vpo_136.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_MOLOT_VEPR_KM_VPO_136_BTTSTCK";
		descriptionShort = "$STR_TK_AK_MOLOT_VEPR_KM_VPO_136_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};



		weight = 400;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AK_Molot_Vepr_Km_VPO_136_Bttstck";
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
