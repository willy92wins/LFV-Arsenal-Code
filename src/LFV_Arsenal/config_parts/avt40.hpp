

















	class TK_AVT40_TOZ_Wood_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\avt40\models\stock_avt40_toz_wood_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AVT40_TOZ_WOOD_BTTSTCK";
		descriptionShort = "$STR_TK_AVT40_TOZ_WOOD_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 550;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AVT40_TOZ_Wood_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.55;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "family:avt40";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_SVT40_TOZ_762x54r_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\avt40\models\muzzle_svt40_toz_std_762x54r.p3d";
		scope = 2;
		displayName = "$STR_TK_SVT40_TOZ_762X54R_MUZZLE";
		descriptionShort = "$STR_TK_SVT40_TOZ_762X54R_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 150;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_SVT40_TOZ_762x54r_Muzzle";
			kind = "muzzle";
			caliber = "762x54r";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:762";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};
