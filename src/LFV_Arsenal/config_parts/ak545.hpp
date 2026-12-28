

















	class TK_AK_SI_Enhanced_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\ak545\models\pistolgrip_ak_strike_indsustries_enhanced_pistol_grip.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_SI_ENHANCED_GRIP";
		descriptionShort = "$STR_TK_AK_SI_ENHANCED_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 91;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK_SI_Enhanced_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.091;
			e = 3; v = 0; h = -2;
			d = 0; t = -1; n = 0;
			requiresAll = "mount:grip_ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AK_SAG_Tube_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\ak545\models\stock_ak_sag_ak_stock_tube.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_SAG_TUBE_BTTSTCK";
		descriptionShort = "$STR_TK_AK_SAG_TUBE_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_StockAdapter"};
		weight = 175;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Stock"};
		class LFV_Part
		{

			partId = "TK_AK_SAG_Tube_Bttstck";
			kind = "stock_adapter";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.175;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:ak545";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_AK_Sag_Mk3_Chassis_Ak545_Type_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\ak545\models\handguard_ak_sag_mk3_chassis_ak545_type.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_SAG_MK3_CHASSIS_AK545_TYPE_HNDGRD";
		descriptionShort = "$STR_TK_AK_SAG_MK3_CHASSIS_AK545_TYPE_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};


		weight = 617;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "rail_mlok fg_mlok";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_AK_Sag_Mk3_Chassis_Ak545_Type_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.617;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:ak545";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AR15_High_Standart_M4ss_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\ak545\models\stock_ar15_high_standart_m4ss.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_HIGH_STANDART_M4SS_BTTSTCK";
		descriptionShort = "$STR_TK_AR15_HIGH_STANDART_M4SS_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};


		weight = 240;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AR15_High_Standart_M4ss_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.24;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:ak545";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AK74M_Izhmash_545x39_Ak545_Muzzle: Inventory_Base
	{
	model = "LFV_Arsenal\data\ak545\models\muzzle_ak74_izhmash_ak74m_std_545x39.p3d";
		scope = 2;
		displayName = "$STR_TK_AK74M_IZHMASH_545X39_AK545_MUZZLE";
		descriptionShort = "$STR_TK_AK74M_IZHMASH_545X39_AK545_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK74M_Izhmash_545x39_Ak545_Muzzle";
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
