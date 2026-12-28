




class TK_AK_Izhmash_AK74_Plastic_Ak104_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\ak104\models\pistolgrip_ak_izhmash_ak74_plastic.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_IZHMASH_AK74_PLASTIC_AK104_GRIP";
		descriptionShort = "$STR_TK_AK_IZHMASH_AK74_PLASTIC_AK104_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK_Izhmash_AK74_Plastic_Ak104_Grip";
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


class TK_AK74M_Izhmash_AK74M_Ak104_Bttstck: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\ak104\models\stock_ak74m_izhmash_ak74m_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK74M_IZHMASH_AK74M_AK104_BTTSTCK";
		descriptionShort = "$STR_TK_AK74M_IZHMASH_AK74M_AK104_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AK74M_Izhmash_AK74M_Ak104_Bttstck";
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

class TK_AK_Izhmash_AK74M_Plastic_Ak104_Hndgrd: M4_RISHndgrd
	{
	model = "LFV_Arsenal\data\ak104\models\handguard_ak_izhmash_ak74m_std_plastic.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_IZHMASH_AK74M_PLASTIC_AK104_HNDGRD";
		descriptionShort = "$STR_TK_AK_IZHMASH_AK74M_PLASTIC_AK104_HNDGRD_DESC";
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

			partId = "TK_AK_Izhmash_AK74M_Plastic_Ak104_Hndgrd";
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
