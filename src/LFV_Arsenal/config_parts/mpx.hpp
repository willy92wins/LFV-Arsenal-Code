



















	class TK_MPX_SIG_A2_9x19_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\mpx\models\muzzle_mpx_sig_mpx_a2_9x19.p3d";
		scope = 2;
		displayName = "$STR_TK_MPX_SIG_A2_9X19_MUZZLE";
		descriptionShort = "$STR_TK_MPX_SIG_A2_9X19_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_MPX_SIG_A2_9x19_Muzzle";
			kind = "muzzle";
			caliber = "9x19";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:9";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};

class TK_MPX_SIG_MPX_Gen1_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\mpx\models\reciever_mpx_sig_mpx_gen1.p3d";
	scope = 2;
	displayName = "$STR_TK_MPX_SIG_MPX_GEN1_UPPER";
	descriptionShort = "$STR_TK_MPX_SIG_MPX_GEN1_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_MPX_SIG_MPX_Gen1_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:mpx";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
