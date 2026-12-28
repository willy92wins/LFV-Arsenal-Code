

















	class TK_AKMS_Izhmash_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\akms\models\stock_akms_izhmash_akms_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AKMS_IZHMASH_BTTSTCK";
		descriptionShort = "$STR_TK_AKMS_IZHMASH_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AKMS_Izhmash_Bttstck";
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

class TK_AK_Izhmash_AKM_Bakelit_Akms_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\akms\models\pistolgrip_ak_izhmash_akm_bakelit.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_IZHMASH_AKM_BAKELIT_AKMS_GRIP";
		descriptionShort = "$STR_TK_AK_IZHMASH_AKM_BAKELIT_AKMS_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK_Izhmash_AKM_Bakelit_Akms_Grip";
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
