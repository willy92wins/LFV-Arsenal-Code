




class TK_PP_19_01_Izhmash_Vityaz_Selector: Inventory_Base
{
	model = "LFV_Arsenal\data\pp-19-01\models\pp-19-01_selector.p3d";
	scope = 2;
	displayName = "$STR_TK_PP_19_01_IZHMASH_VITYAZ_SELECTOR";
	descriptionShort = "$STR_TK_PP_19_01_IZHMASH_VITYAZ_SELECTOR_DESC";
	inventorySlot[] = {"LFV_Selector"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_PP_19_01_Izhmash_Vityaz_Selector";
		kind = "selector";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "mount:pp1901";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
