


















	class TK_AK50_Theakguy_AK50_Muzzle_Brake_127x99_Compensator: Inventory_Base
	{
		model = "LFV_Arsenal\data\ak50\models\muzzle_ak50_theakguy_ak50_muzzle_brake_127x99.p3d";
		scope = 2;
		displayName = "$STR_TK_AK50_THEAKGUY_AK50_MUZZLE_BRAKE_127X99_COMPENSATOR";
		descriptionShort = "$STR_TK_AK50_THEAKGUY_AK50_MUZZLE_BRAKE_127X99_COMPENSATOR_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 220;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK50_Theakguy_AK50_Muzzle_Brake_127x99_Compensator";
			kind = "muzzle";
			caliber = "127x99";
			bore = "";
			feed = "";
			massKg = 0.22;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:127";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};








	class TK_PKM_ZID_PK_Bipod: LFV_Bipod_Base
	{
		model = "LFV_Arsenal\data\ak50\models\bipod_pkm_zid_pk_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_PKM_ZID_PK_BIPOD";
		descriptionShort = "$STR_TK_PKM_ZID_PK_BIPOD_DESC";
		inventorySlot[] = {"LFV_Bipod"};


		dispersionModifier = 0.0;



		weight = 300;
		itemSize[] = {1,3};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailReq = "bipod_pkm bipod_ak50";
		class LFV_Part
		{

			partId = "TK_PKM_ZID_PK_Bipod";
			kind = "bipod";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.3;
			e = -3; v = 0; h = 0;
			d = 0; t = 3; n = 0;
			requiresAll = "rail:bottom";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "underbarrel_support";
		};
	};

class TK_AK_Izhmash_AK74_Plastic_Ak50_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\ak50\models\pistolgrip_ak_izhmash_ak74_plastic.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_IZHMASH_AK74_PLASTIC_AK50_GRIP";
		descriptionShort = "$STR_TK_AK_IZHMASH_AK74_PLASTIC_AK50_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK_Izhmash_AK74_Plastic_Ak50_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:ak50";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
