













	class TK_P90_264mm_57x28_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\p90\models\barrel_p90_264mm_57x28.p3d";
		scope = 2;
		displayName = "$STR_TK_P90_264MM_57X28_BARREL";
		descriptionShort = "$STR_TK_P90_264MM_57X28_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 450;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_P90_264mm_57x28_Barrel";
			kind = "barrel";
			caliber = "57x28";
			bore = "57";
			feed = "";
			massKg = 0.45;
			e = 2; v = 10; h = 5;
			d = 10; t = -4; n = 0;
			requiresAll = "family:p90";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_P90_FN_P90_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\p90\models\reciever_p90_fn_p90_std.p3d";
	scope = 2;
	displayName = "$STR_TK_P90_FN_P90_UPPER";
	descriptionShort = "$STR_TK_P90_FN_P90_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_P90_FN_P90_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:p90";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
