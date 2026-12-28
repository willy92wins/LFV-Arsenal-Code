








































	class TK_MXLR_Marlin_610mm_784x49_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\mxlr\models\barrel_m1895_marlin_610mm_784x49.p3d";
		scope = 2;
		displayName = "$STR_TK_MXLR_MARLIN_610MM_784X49_BARREL";
		descriptionShort = "$STR_TK_MXLR_MARLIN_610MM_784X49_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};


		weight = 1100;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_MXLR_Marlin_610mm_784x49_Barrel";
			kind = "barrel";
			caliber = "784x49";
			bore = "784";
			feed = "";
			massKg = 1.1;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:mxlr";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MXLR_Marlin_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\mxlr\models\handguard_m1895_marlin_mxlr_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MXLR_MARLIN_HNDGRD";
		descriptionShort = "$STR_TK_MXLR_MARLIN_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {};


		weight = 300;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_MXLR_Marlin_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.3;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:mxlr";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MXLR_Marlin_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\mxlr\models\stock_m1895_marlin_mxlr_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MXLR_MARLIN_BTTSTCK";
		descriptionShort = "$STR_TK_MXLR_MARLIN_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};


		weight = 900;
		itemSize[] = {5,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_MXLR_Marlin_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.9;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "family:mxlr";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_M1895_Xs_Marlin_Optic_Mount_Optic: AK_RailHndgrd
	{
		model = "LFV_Arsenal\data\mxlr\models\mount_m1895_xs_marlin_optic_mount.p3d";
		scope = 2;
		displayName = "$STR_TK_M1895_XS_MARLIN_OPTIC_MOUNT_OPTIC";
		descriptionShort = "$STR_TK_M1895_XS_MARLIN_OPTIC_MOUNT_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
		attachments[] = {"LFV_HGOptic"};
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};



		weight = 90;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailReq = "optic_m1895";
		lfvRailProv = "optic_pic1913";
		class LFV_Part
		{

			partId = "TK_M1895_Xs_Marlin_Optic_Mount_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.09;
			e = -1; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:mxlr zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

class TK_M1895_Marlin_MXLR_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\mxlr\models\trigger_m1895_marlin_mxlr_std.p3d";
	scope = 2;
	displayName = "$STR_TK_M1895_MARLIN_MXLR_TRIGGER";
	descriptionShort = "$STR_TK_M1895_MARLIN_MXLR_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_M1895_Marlin_MXLR_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:mxlr";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
