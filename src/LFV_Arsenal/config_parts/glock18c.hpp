







































	class TK_GLOCK18C_Glock_18C_114mm_9x19_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\glock18c\models\barrel_glock_glock_18c_114mm_9x19_std.p3d";
		scope = 2;
		displayName = "$STR_TK_GLOCK18C_GLOCK_18C_114MM_9X19_BARREL";
		descriptionShort = "$STR_TK_GLOCK18C_GLOCK_18C_114MM_9X19_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 120;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_GLOCK18C_Glock_18C_114mm_9x19_Barrel";
			kind = "barrel";
			caliber = "9x19";
			bore = "9";
			feed = "";
			massKg = 0.12;
			e = 2; v = 10; h = 5;
			d = 10; t = -4; n = 0;
			requiresAll = "mount:barrel_glock18c cal:9x19";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
