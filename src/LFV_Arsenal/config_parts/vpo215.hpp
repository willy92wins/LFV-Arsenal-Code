

















	class TK_VPO215_600mm_366tkm_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\vpo215\models\barrel_vpo215_600mm_366tkm.p3d";
		scope = 2;
		displayName = "$STR_TK_VPO215_600MM_366TKM_BARREL";
		descriptionShort = "$STR_TK_VPO215_600MM_366TKM_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 1210;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_VPO215_600mm_366tkm_Barrel";
			kind = "barrel";
			caliber = "366tkm";
			bore = "366tkm";
			feed = "";
			massKg = 1.21;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:vpo215";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_VPO215_Molot_Wood_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\vpo215\models\stock_vpo215_molot_vpo_215_std_wood.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_VPO215_MOLOT_WOOD_BTTSTCK";
		descriptionShort = "$STR_TK_VPO215_MOLOT_WOOD_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 1250;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_VPO215_Molot_Wood_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 1.25;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "family:vpo215";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_Vpo215_Molot_VPO_215_Top_Rail_Optic: AK_RailHndgrd
	{
		model = "LFV_Arsenal\data\vpo215\models\mount_vpo215_molot_vpo_215_top_rail_std.p3d";
		scope = 2;
		displayName = "$STR_TK_VPO215_MOLOT_VPO_215_TOP_RAIL_OPTIC";
		descriptionShort = "$STR_TK_VPO215_MOLOT_VPO_215_TOP_RAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
		attachments[] = {"LFV_HGOptic"};
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		weight = 83;


		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailReq = "optic_vpo215";
		lfvRailProv = "optic_pic1913";
		class LFV_Part
		{

			partId = "TK_Vpo215_Molot_VPO_215_Top_Rail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.083;
			e = -1; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:vpo215 zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};
