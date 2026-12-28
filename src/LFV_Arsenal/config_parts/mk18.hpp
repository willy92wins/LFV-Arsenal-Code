




















	class TK_MK18_Sword_Mjolnir_18_Inch_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\mk18\models\handguard_mk18_sword_mjolnir_18_inch.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MK18_SWORD_MJOLNIR_18_INCH_HNDGRD";
		descriptionShort = "$STR_TK_MK18_SWORD_MJOLNIR_18_INCH_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		weight = 400;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};
		lfvRailProv = "rail_mlok fg_mlok";
		lfvExclusiveFgBipod = 0;
		class LFV_Part
		{

			partId = "TK_MK18_Sword_Mjolnir_18_Inch_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "mount:hg_mk18 gas:di len:18";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AR15_Colt_A2_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\mk18\models\stock_ar15_colt_a2_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_COLT_A2_BTTSTCK";
		descriptionShort = "$STR_TK_AR15_COLT_A2_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_A2_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = -20; h = -20;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:buffer_milspec";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AR15_Colt_A2_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\mk18\models\pistolgrip_ar15_colt_a2.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_COLT_A2_GRIP";
		descriptionShort = "$STR_TK_AR15_COLT_A2_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_A2_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:grip_ar15";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AR15_260mm_556x45_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\mk18\models\barrel_ar15_260mm.p3d";
		scope = 2;
		displayName = "$STR_TK_AR15_260MM_556X45_BARREL";
		descriptionShort = "$STR_TK_AR15_260MM_556X45_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 450;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Muzzle"};
		class LFV_Part
		{

			partId = "TK_AR15_260mm_556x45_Barrel";
			kind = "barrel";
			caliber = "556x45";
			bore = "556";
			feed = "";
			massKg = 0.45;
			e = 2; v = 10; h = 5;
			d = 10; t = -4; n = 0;
			requiresAll = "mount:barrel_ar15 cal:556x45 gas:di len:10.2";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};


	class TK_MK18_Sword_Mjolnir_610mm_86x70_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\mk18\models\barrel_mk18_610mm_86x70.p3d";
		scope = 2;
		displayName = "$STR_TK_MK18_SWORD_MJOLNIR_610MM_86X70_BARREL";
		descriptionShort = "$STR_TK_MK18_SWORD_MJOLNIR_610MM_86X70_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 1850;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Muzzle"};
		class LFV_Part
		{

			partId = "TK_MK18_Sword_Mjolnir_610mm_86x70_Barrel";
			kind = "barrel";
			caliber = "86x70";
			bore = "86";
			feed = "";
			massKg = 1.85;
			e = -4; v = 5; h = 2;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:barrel_mk18 cal:86x70 gas:di len:24";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MK18_Sword_Mjolnir_Upper: Inventory_Base
	{
		model = "LFV_Arsenal\data\mk18\models\reciever_mk18_sword_mjolnir_std.p3d";
		scope = 2;
		displayName = "$STR_TK_MK18_SWORD_MJOLNIR_UPPER";
		descriptionShort = "$STR_TK_MK18_SWORD_MJOLNIR_UPPER_DESC";
		inventorySlot[] = {"LFV_UpperReceiver"};
		weight = 525;
		itemSize[] = {3,1};
		attachments[] = {"LFV_ReceiverOptic"};
		lfvRailProv = "optic_pic1913";
		class LFV_Part
		{

			partId = "TK_MK18_Sword_Mjolnir_Upper";
			kind = "upper_receiver";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.525;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:mk18";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MK18_Sword_Mjolnir_BoltCatch: Inventory_Base
	{
		model = "LFV_Arsenal\data\mk18\models\catch.p3d";
		scope = 2;
		displayName = "$STR_TK_MK18_SWORD_MJOLNIR_BOLTCATCH";
		descriptionShort = "$STR_TK_MK18_SWORD_MJOLNIR_BOLTCATCH_DESC";
		inventorySlot[] = {"LFV_BoltCatch"};
		weight = 37;
		itemSize[] = {1,1};
		class LFV_Part
		{

			partId = "TK_MK18_Sword_Mjolnir_BoltCatch";
			kind = "bolt_catch";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.037;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:mk18";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MK18_Sword_Mjolnir_MagRelease: Inventory_Base
	{
		model = "LFV_Arsenal\data\mk18\models\release.p3d";
		scope = 2;
		displayName = "$STR_TK_MK18_SWORD_MJOLNIR_MAGRELEASE";
		descriptionShort = "$STR_TK_MK18_SWORD_MJOLNIR_MAGRELEASE_DESC";
		inventorySlot[] = {"LFV_MagRelease"};
		weight = 12;
		itemSize[] = {1,1};
		class LFV_Part
		{

			partId = "TK_MK18_Sword_Mjolnir_MagRelease";
			kind = "mag_release";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.012;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:mk18";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MK18_Sword_Mjolnir_TriggerGroup: Inventory_Base
	{
		model = "LFV_Arsenal\data\mk18\models\trigger_group.p3d";
		scope = 2;
		displayName = "$STR_TK_MK18_SWORD_MJOLNIR_TRIGGERGROUP";
		descriptionShort = "$STR_TK_MK18_SWORD_MJOLNIR_TRIGGERGROUP_DESC";
		inventorySlot[] = {"LFV_TriggerGroup"};
		weight = 8;
		itemSize[] = {1,1};
		class LFV_Part
		{

			partId = "TK_MK18_Sword_Mjolnir_TriggerGroup";
			kind = "trigger_group";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.008;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:mk18";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MK18_Sword_Mjolnir_Hammer: Inventory_Base
	{
		model = "LFV_Arsenal\data\mk18\models\hammer.p3d";
		scope = 2;
		displayName = "$STR_TK_MK18_SWORD_MJOLNIR_HAMMER";
		descriptionShort = "$STR_TK_MK18_SWORD_MJOLNIR_HAMMER_DESC";
		inventorySlot[] = {"LFV_Hammer"};
		weight = 21;
		itemSize[] = {1,1};
		class LFV_Part
		{

			partId = "TK_MK18_Sword_Mjolnir_Hammer";
			kind = "hammer";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.021;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:mk18";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MK18_Sword_Mjolnir_Selector: Inventory_Base
	{
		model = "LFV_Arsenal\data\mk18\models\selector.p3d";
		scope = 2;
		displayName = "$STR_TK_MK18_SWORD_MJOLNIR_SELECTOR";
		descriptionShort = "$STR_TK_MK18_SWORD_MJOLNIR_SELECTOR_DESC";
		inventorySlot[] = {"LFV_Selector"};
		weight = 19;
		itemSize[] = {1,1};
		class LFV_Part
		{

			partId = "TK_MK18_Sword_Mjolnir_Selector";
			kind = "selector";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.019;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:mk18";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_MK18_Sword_Mjolnir_Trigger: Inventory_Base
	{
		model = "LFV_Arsenal\data\mk18\models\trigger.p3d";
		scope = 2;
		displayName = "$STR_TK_MK18_SWORD_MJOLNIR_TRIGGER";
		descriptionShort = "$STR_TK_MK18_SWORD_MJOLNIR_TRIGGER_DESC";
		inventorySlot[] = {"LFV_Trigger"};
		weight = 23;
		itemSize[] = {1,1};
		class LFV_Part
		{

			partId = "TK_MK18_Sword_Mjolnir_Trigger";
			kind = "trigger";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.023;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:mk18";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
