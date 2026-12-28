































	class TK_CKIB_Ash12_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\ash12\models\handguard_ash12_ckib_ash12_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_CKIB_ASH12_HNDGRD";
		descriptionShort = "$STR_TK_CKIB_ASH12_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_Foregrip", "LFV_Tactical"};
		weight = 250;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "fg_pic1913 tact_pic1913";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_CKIB_Ash12_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.25;
			e = 2; v = 0; h = 0;
			d = 0; t = -1; n = 0;
			requiresAll = "family:ash12";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_CKIB_Ash12_127x55_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\ash12\models\muzzle_ash12_ckib_ash12_std_127x55.p3d";
		scope = 2;
		displayName = "$STR_TK_CKIB_ASH12_127X55_MUZZLE";
		descriptionShort = "$STR_TK_CKIB_ASH12_127X55_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_CKIB_Ash12_127x55_Muzzle";
			kind = "muzzle";
			caliber = "127x55";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:127";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};
