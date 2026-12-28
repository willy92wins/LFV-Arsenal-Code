




class TK_PD_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\pd\models\pd_trigger.p3d";
	scope = 2;
	displayName = "$STR_TK_PD_TRIGGER";
	descriptionShort = "$STR_TK_PD_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_PD_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:pd";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
