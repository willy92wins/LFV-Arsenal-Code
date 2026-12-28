

















	class TK_M60E4_Heavy_475mm_762x51_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\m60\models\barrel_m60_usord_e4_heavy_fluted_475mm_762x51.p3d";
		scope = 2;
		displayName = "$STR_TK_M60E4_HEAVY_475MM_762X51_BARREL";
		descriptionShort = "$STR_TK_M60E4_HEAVY_475MM_762X51_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 3100;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_M60E4_Heavy_475mm_762x51_Barrel";
			kind = "barrel";
			caliber = "762x51";
			bore = "762";
			feed = "";
			massKg = 3.1;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:m60";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_M60E4_Mod1_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\m60\models\handguard_m60_usord_m60e4_mod1.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_M60E4_MOD1_HNDGRD";
		descriptionShort = "$STR_TK_M60E4_MOD1_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_Foregrip", "LFV_Tactical"};
		weight = 300;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "fg_pic1913 tact_pic1913";
		lfvExclusiveFgBipod = 0;
		class LFV_Part
		{

			partId = "TK_M60E4_Mod1_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.3;
			e = 2; v = 0; h = 0;
			d = 0; t = -1; n = 0;
			requiresAll = "family:m60";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_M60E4_Trigger_Group_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\m60\models\pistolgrip_m60_usord_m60e4_trigger_group.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_M60E4_TRIGGER_GROUP_GRIP";
		descriptionShort = "$STR_TK_M60E4_TRIGGER_GROUP_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 300;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_M60E4_Trigger_Group_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.3;
			e = 3; v = 0; h = -2;
			d = 0; t = -1; n = 0;
			requiresAll = "family:m60";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_M60E4_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\m60\models\stock_m60_usord_m60e4_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_M60E4_BTTSTCK";
		descriptionShort = "$STR_TK_M60E4_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 1100;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_M60E4_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 1.1;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "family:m60";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_M60_Usord_M60e4_Bipod: LFV_Bipod_Base
	{
		model = "LFV_Arsenal\data\m60\models\bipod_m60_usord_m60e4_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_M60_USORD_M60E4_BIPOD";
		descriptionShort = "$STR_TK_M60_USORD_M60E4_BIPOD_DESC";
		inventorySlot[] = {"LFV_Bipod"};


		dispersionModifier = 0.0;



		weight = 1000;
		itemSize[] = {1,3};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailReq = "bipod_m60";
		class LFV_Part
		{

			partId = "TK_M60_Usord_M60e4_Bipod";
			kind = "bipod";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 1;
			e = -3; v = 0; h = 0;
			d = 0; t = 3; n = 0;
			requiresAll = "rail:bottom";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "underbarrel_support";
		};
	};
