

class TK_Mosin_730mm_Barrel: Inventory_Base
{
	model = "LFV_Arsenal\data\mosin\models\barrel_mosin_730mm_mosin_std_762x54.p3d";
	scope = 2;
	displayName = "$STR_TK_MOSIN_730MM_BARREL";
	descriptionShort = "$STR_TK_MOSIN_730MM_BARREL_DESC";
	inventorySlot[] = {"LFV_Barrel"};
	weight = 850;
	itemSize[] = {7,1};
	dispersionModifier = 0;
	noiseShootModifier = 0;
	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	class LFV_Part
	{

		partId = "TK_Mosin_730mm_Barrel";
		kind = "barrel";
		caliber = "762x54r";
		bore = "762";
		feed = "";
		massKg = 0.85;
		e = -2; v = -5; h = -3;
		d = -10; t = 4; n = 0;
		requiresAll = "family:mosin";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
class TK_Mosin_Wood_Bttstck: AK_PlasticBttstck
{
	model = "LFV_Arsenal\data\mosin\models\stock_mosin_izhmash_mosin_std_wood.p3d";
	scope = 2;
	hiddenSelectionsTextures[] = {};
	hiddenSelectionsMaterials[] = {};
	displayName = "$STR_TK_MOSIN_WOOD_BTTSTCK";
	descriptionShort = "$STR_TK_MOSIN_WOOD_BTTSTCK_DESC";
	inventorySlot[] = {"LFV_Stock"};
	weight = 550;
	itemSize[] = {6,2};
	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	attachments[] = {"LFV_StockPad"};
	class LFV_Part
	{

		partId = "TK_Mosin_Wood_Bttstck";
		kind = "stock";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.55;
		e = -3; v = -24; h = -22;
		d = 0; t = 3; n = 0;
		requiresAll = "family:mosin";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
