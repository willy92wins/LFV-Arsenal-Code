



















	class TK_Saiga_9_Izhmash_Saiga_9_9x19_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\saiga9\models\muzzle_saiga_9_izhmash_saiga_9_std_9x19.p3d";
		scope = 2;
		displayName = "$STR_TK_SAIGA_9_IZHMASH_SAIGA_9_9X19_MUZZLE";
		descriptionShort = "$STR_TK_SAIGA_9_IZHMASH_SAIGA_9_9X19_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 110;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_Saiga_9_Izhmash_Saiga_9_9x19_Muzzle";
			kind = "muzzle";
			caliber = "9x19";
			bore = "";
			feed = "";
			massKg = 0.11;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:9";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};
