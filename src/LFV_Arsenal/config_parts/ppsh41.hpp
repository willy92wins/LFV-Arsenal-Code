







































	class TK_PPSH41_ZIS_Trigger: Inventory_Base
	{
		model = "LFV_Arsenal\data\ppsh41\models\trigger_ppsh41_zis_std.p3d";
		scope = 2;
		displayName = "$STR_TK_PPSH41_ZIS_TRIGGER";
		descriptionShort = "$STR_TK_PPSH41_ZIS_TRIGGER_DESC";
		inventorySlot[] = {"LFV_Trigger"};
		weight = 30;
		itemSize[] = {1,1};
		class LFV_Part
		{

			partId = "TK_PPSH41_ZIS_Trigger";
			kind = "trigger";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.03;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:ppsh41";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_Ppsh_Zis_Ppsh41_Wood_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\ppsh41\models\stock_ppsh_zis_ppsh41_std_wood.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_PPSH_ZIS_PPSH41_WOOD_BTTSTCK";
		descriptionShort = "$STR_TK_PPSH_ZIS_PPSH41_WOOD_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};



		weight = 1050;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_Ppsh_Zis_Ppsh41_Wood_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 1.05;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "family:ppsh41";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_PPSH_ZIS_PPSH41_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\ppsh41\models\reciever_ppsh_zis_ppsh41_std.p3d";
	scope = 2;
	displayName = "$STR_TK_PPSH_ZIS_PPSH41_UPPER";
	descriptionShort = "$STR_TK_PPSH_ZIS_PPSH41_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_PPSH_ZIS_PPSH41_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ppsh41";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
