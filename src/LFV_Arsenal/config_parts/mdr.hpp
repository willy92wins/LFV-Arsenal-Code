













	class TK_MDR_DT_406mm_556x45_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\mdr\models\barrel_mdr_dt_406mm_556x45.p3d";
		scope = 2;
		displayName = "$STR_TK_MDR_DT_406MM_556X45_BARREL";
		descriptionShort = "$STR_TK_MDR_DT_406MM_556X45_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 650;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_MDR_DT_406mm_556x45_Barrel";
			kind = "barrel";
			caliber = "556x45";
			bore = "556";
			feed = "";
			massKg = 0.65;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "mount:barrel_mdr cal:556x45 gas:di len:16";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MDR_DT_MDR_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\mdr\models\handguard_mdr_dt_mdr_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MDR_DT_MDR_HNDGRD";
		descriptionShort = "$STR_TK_MDR_DT_MDR_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};
		weight = 400;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "rail_mlok fg_mlok";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_MDR_DT_MDR_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "mount:hg_mdr gas:di";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MDR_DT_MDR_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\mdr\models\pistolgrip_mdr_dt_mdr_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MDR_DT_MDR_GRIP";
		descriptionShort = "$STR_TK_MDR_DT_MDR_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_MDR_DT_MDR_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:grip_mdr";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
