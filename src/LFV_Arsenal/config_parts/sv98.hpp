

















	class TK_SV98_Izhmash_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\sv98\models\muzzle_sv_98_izhmash_std_762x54r.p3d";
		scope = 2;
		displayName = "$STR_TK_SV98_IZHMASH_MUZZLE";
		descriptionShort = "$STR_TK_SV98_IZHMASH_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_SV98_Izhmash_Muzzle";
			kind = "muzzle";
			caliber = "762x54r";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:762";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};
