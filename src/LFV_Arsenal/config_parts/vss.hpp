

















	class TK_VSS_Tochmash_Silencer_Suppressor: AK_Suppressor
	{
		model = "LFV_Arsenal\data\vss\models\silencer_vss_tochmash_std_9x39.p3d";
		scope = 2;
		displayName = "$STR_TK_VSS_TOCHMASH_SILENCER_SUPPRESSOR";
		descriptionShort = "$STR_TK_VSS_TOCHMASH_SILENCER_SUPPRESSOR_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 450;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_VSS_Tochmash_Silencer_Suppressor";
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

class TK_VSS_Tochmash_VSS_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\vss\models\reciever_vss_tochmash_vss_std.p3d";
	scope = 2;
	displayName = "$STR_TK_VSS_TOCHMASH_VSS_UPPER";
	descriptionShort = "$STR_TK_VSS_TOCHMASH_VSS_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_VSS_Tochmash_VSS_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:vss";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
