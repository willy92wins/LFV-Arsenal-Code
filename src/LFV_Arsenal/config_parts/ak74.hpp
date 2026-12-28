

















	class TK_AK74_Izhmash_545x39_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\ak74\models\muzzle_ak74_izhmash_std_545x39.p3d";
		scope = 2;
		displayName = "$STR_TK_AK74_IZHMASH_545X39_MUZZLE";
		descriptionShort = "$STR_TK_AK74_IZHMASH_545X39_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK74_Izhmash_545x39_Muzzle";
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

class TK_AK74_Izhmash_AK74_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\ak74\models\reciever_ak74_izhmash_ak74_std.p3d";
	scope = 2;
	displayName = "$STR_TK_AK74_IZHMASH_AK74_UPPER";
	descriptionShort = "$STR_TK_AK74_IZHMASH_AK74_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_AK74_Izhmash_AK74_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ak";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
