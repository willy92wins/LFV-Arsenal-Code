

















	class TK_VAL_Tochmash_Silencer_Suppressor: AK_Suppressor
	{
		model = "LFV_Arsenal\data\val\models\silencer_val_tochmash_std_9x39.p3d";
		scope = 2;
		displayName = "$STR_TK_VAL_TOCHMASH_SILENCER_SUPPRESSOR";
		descriptionShort = "$STR_TK_VAL_TOCHMASH_SILENCER_SUPPRESSOR_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 450;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_VAL_Tochmash_Silencer_Suppressor";
			kind = "muzzle";
			caliber = "9x39";
			bore = "";
			feed = "";
			massKg = 0.45;
			e = -4; v = -8; h = -5;
			d = -5; t = 4; n = -80;
			requiresAll = "bore:9";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};
