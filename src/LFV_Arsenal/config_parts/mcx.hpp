





















	class TK_Mcx_SIG_Mcx_Gen1_105_Inch_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\mcx\models\handguard_mcx_sig_mcx_gen1_105_inch.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MCX_SIG_MCX_GEN1_105_INCH_HNDGRD";
		descriptionShort = "$STR_TK_MCX_SIG_MCX_GEN1_105_INCH_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};


		weight = 250;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "rail_keymod fg_keymod";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_Mcx_SIG_Mcx_Gen1_105_Inch_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.25;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "mount:hg_mcx";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_MCX_SIG_Upper_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\mcx\models\receiver_mcx_sig_upper_std.p3d";
	scope = 2;
	displayName = "$STR_TK_MCX_SIG_UPPER_UPPER";
	descriptionShort = "$STR_TK_MCX_SIG_UPPER_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_MCX_SIG_Upper_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:mcx";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_MCX_SIG_Gen1_Bttstck: AK_PlasticBttstck
{
	model = "LFV_Arsenal\data\mcx\models\stock_mcx_sig_gen1.p3d";
	scope = 2;
	hiddenSelectionsTextures[] = {};
	hiddenSelectionsMaterials[] = {};
	displayName = "$STR_TK_MCX_SIG_GEN1_BTTSTCK";
	descriptionShort = "$STR_TK_MCX_SIG_GEN1_BTTSTCK_DESC";
	inventorySlot[] = {"LFV_Stock"};
	attachments[] = {};
	weight = 400;
	itemSize[] = {3,1};
	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	class LFV_Part
	{

		partId = "TK_MCX_SIG_Gen1_Bttstck";
		kind = "stock";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.4;
		e = 0; v = -20; h = -20;
		d = 0; t = 0; n = 0;
		requiresAll = "family:mcx";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
