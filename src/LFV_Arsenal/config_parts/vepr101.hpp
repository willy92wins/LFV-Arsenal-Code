




class TK_Vepr_Molot_VPO_101_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\vepr101\models\reciever_vepr_molot_vpo-101_std.p3d";
	scope = 2;
	displayName = "$STR_TK_VEPR_MOLOT_VPO_101_UPPER";
	descriptionShort = "$STR_TK_VEPR_MOLOT_VPO_101_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_Vepr_Molot_VPO_101_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ak_hunting";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_Vepr_Molot_VPO_101_Barrel: Inventory_Base
{
	model = "LFV_Arsenal\data\vepr101\models\mod_barrel_vpo101_std.p3d";
	scope = 2;
	displayName = "$STR_TK_VEPR_MOLOT_VPO_101_BARREL";
	descriptionShort = "$STR_TK_VEPR_MOLOT_VPO_101_BARREL_DESC";
	inventorySlot[] = {"LFV_Barrel"};
	weight = 850;
	itemSize[] = {3,1};
	dispersionModifier = 0.0;
	noiseShootModifier = 0.0;
	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	class LFV_Part
	{

		partId = "TK_Vepr_Molot_VPO_101_Barrel";
		kind = "barrel";
		caliber = "762x51";
		bore = "762";
		feed = "";
		massKg = 0.85;
		e = -2; v = -5; h = -3;
		d = -10; t = 4; n = 0;
		requiresAll = "family:ak_hunting";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
