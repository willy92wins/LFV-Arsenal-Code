




class TK_PKM_ZID_PK_Pkm_Bipod: LFV_Bipod_Base
	{
	model = "LFV_Arsenal\data\pkm\models\bipod_pkm_zid_pk_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_PKM_ZID_PK_PKM_BIPOD";
		descriptionShort = "$STR_TK_PKM_ZID_PK_PKM_BIPOD_DESC";
		inventorySlot[] = {"LFV_Bipod"};


		dispersionModifier = 0.0;



		weight = 300;
		itemSize[] = {1,3};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailReq = "bipod_pkm";
		class LFV_Part
		{

			partId = "TK_PKM_ZID_PK_Pkm_Bipod";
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
