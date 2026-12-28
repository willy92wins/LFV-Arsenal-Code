













	class TK_AK_Izhmash_AKM_Wood_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\akm\models\stock_ak_izhmash_akm_std_wood.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_IZHMASH_AKM_WOOD_BTTSTCK";
		descriptionShort = "$STR_TK_AK_IZHMASH_AKM_WOOD_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AK_Izhmash_AKM_Wood_Bttstck";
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

	class TK_AK_Izhmash_AKM_Bakelit_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\akm\models\pistolgrip_ak_izhmash_akm_bakelit.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_IZHMASH_AKM_BAKELIT_GRIP";
		descriptionShort = "$STR_TK_AK_IZHMASH_AKM_BAKELIT_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK_Izhmash_AKM_Bakelit_Grip";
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

class TK_AK_Izhmash_AKM_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\akm\models\reciever_ak_izhmash_akm_std.p3d";
	scope = 2;
	displayName = "$STR_TK_AK_IZHMASH_AKM_UPPER";
	descriptionShort = "$STR_TK_AK_IZHMASH_AKM_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_AK_Izhmash_AKM_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ak";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
