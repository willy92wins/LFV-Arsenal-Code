

















	class TK_AK74M_Izhmash_545x39_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\ak74m\models\muzzle_ak74_izhmash_ak74m_std_545x39.p3d";
		scope = 2;
		displayName = "$STR_TK_AK74M_IZHMASH_545X39_MUZZLE";
		descriptionShort = "$STR_TK_AK74M_IZHMASH_545X39_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK74M_Izhmash_545x39_Muzzle";
			kind = "muzzle";
			caliber = "545x39";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:545";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};

class TK_AK_Izhmash_AK74M_Plastic_Ak74m_Hndgrd: M4_RISHndgrd
	{
	model = "LFV_Arsenal\data\ak74m\models\handguard_ak_izhmash_ak74m_std_plastic.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_IZHMASH_AK74M_PLASTIC_AK74M_HNDGRD";
		descriptionShort = "$STR_TK_AK_IZHMASH_AK74M_PLASTIC_AK74M_HNDGRD_DESC";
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

			partId = "TK_AK_Izhmash_AK74M_Plastic_Ak74m_Hndgrd";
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



class TK_AK_Izhmash_AK74_Plastic_Ak74m_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\ak74m\models\pistolgrip_ak_izhmash_ak74_plastic.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_IZHMASH_AK74_PLASTIC_AK74M_GRIP";
		descriptionShort = "$STR_TK_AK_IZHMASH_AK74_PLASTIC_AK74M_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK_Izhmash_AK74_Plastic_Ak74m_Grip";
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


class TK_AK74M_Izhmash_AK74M_Ak74m_Bttstck: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\ak74m\models\stock_ak74m_izhmash_ak74m_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK74M_IZHMASH_AK74M_AK74M_BTTSTCK";
		descriptionShort = "$STR_TK_AK74M_IZHMASH_AK74M_AK74M_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AK74M_Izhmash_AK74M_Ak74m_Bttstck";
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

class TK_AK74_Izhmash_AK74M_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\ak74m\models\reciever_ak74_izhmash_ak74m_std.p3d";
	scope = 2;
	displayName = "$STR_TK_AK74_IZHMASH_AK74M_UPPER";
	descriptionShort = "$STR_TK_AK74_IZHMASH_AK74M_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_AK74_Izhmash_AK74M_Upper";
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
