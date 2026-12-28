

















	class TK_Saiga12K_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\saiga12k\models\handguard_saiga12_izhmash_saiga12k_10_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_SAIGA12K_HNDGRD";
		descriptionShort = "$STR_TK_SAIGA12K_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {};
		weight = 400;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_Saiga12K_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_Saiga12_12g_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\saiga12k\models\muzzle_saiga12_izhmash_saiga12_std_12g.p3d";
		scope = 2;
		displayName = "$STR_TK_SAIGA12_12G_MUZZLE";
		descriptionShort = "$STR_TK_SAIGA12_12G_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_Saiga12_12g_Muzzle";
			kind = "muzzle";
			caliber = "12x70";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:12";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};

	class TK_Saiga12_Fold_AK_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\saiga12k\models\stock_saiga12_izhmash_saiga12_fold_ak_type.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_SAIGA12_FOLD_AK_BTTSTCK";
		descriptionShort = "$STR_TK_SAIGA12_FOLD_AK_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_Saiga12_Fold_AK_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AK_Izhmash_AK74_Plastic_Saiga12k_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\saiga12k\models\pistolgrip_ak_izhmash_ak74_plastic.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_IZHMASH_AK74_PLASTIC_SAIGA12K_GRIP";
		descriptionShort = "$STR_TK_AK_IZHMASH_AK74_PLASTIC_SAIGA12K_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK_Izhmash_AK74_Plastic_Saiga12k_Grip";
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

class TK_Saiga12_Izhmash_Saiga12K_10_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\saiga12k\models\reciever_saiga12_izhmash_saiga12k_10_std.p3d";
	scope = 2;
	displayName = "$STR_TK_SAIGA12_IZHMASH_SAIGA12K_10_UPPER";
	descriptionShort = "$STR_TK_SAIGA12_IZHMASH_SAIGA12K_10_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_Saiga12_Izhmash_Saiga12K_10_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:shotgun";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
