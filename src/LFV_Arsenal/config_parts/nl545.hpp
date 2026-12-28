










































	class TK_NL545_CGNL_420mm_545x39_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\nl545\models\barrel_nl545_cgnl_420mm_545x39.p3d";
		scope = 2;
		displayName = "$STR_TK_NL545_CGNL_420MM_545X39_BARREL";
		descriptionShort = "$STR_TK_NL545_CGNL_420MM_545X39_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 780;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Muzzle"};
		class LFV_Part
		{

			partId = "TK_NL545_CGNL_420mm_545x39_Barrel";
			kind = "barrel";
			caliber = "545x39";
			bore = "545";
			feed = "";
			massKg = 0.78;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "mount:barrel_nl545 cal:545x39";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_416_Cgnl_Nl545_105_Inch_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\nl545\models\handguard_416_cgnl_nl545_105_inch.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_416_CGNL_NL545_105_INCH_HNDGRD";
		descriptionShort = "$STR_TK_416_CGNL_NL545_105_INCH_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};


		weight = 480;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};
		lfvRailProv = "rail_mlok fg_mlok";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_416_Cgnl_Nl545_105_Inch_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.48;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:nl545";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_Colt_A2_Nl545_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\nl545\models\pistolgrip_ar15_colt_a2.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_COLT_A2_NL545_GRIP";
		descriptionShort = "$STR_TK_AR15_COLT_A2_NL545_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_A2_Nl545_Grip";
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
