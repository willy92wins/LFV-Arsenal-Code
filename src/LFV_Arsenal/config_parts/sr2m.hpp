




class TK_SR2M_Tochmash_SR2_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\sr2m\models\reciever_sr2m_tochmash_sr2_std.p3d";
	scope = 2;
	displayName = "$STR_TK_SR2M_TOCHMASH_SR2_UPPER";
	descriptionShort = "$STR_TK_SR2M_TOCHMASH_SR2_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_SR2M_Tochmash_SR2_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:sr2m";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
