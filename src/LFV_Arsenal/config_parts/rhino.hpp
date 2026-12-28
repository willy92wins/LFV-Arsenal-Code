














class TK_Rhino_Chiappa_Wood_Grip: Groza_LowerReceiver
{
	model = "LFV_Arsenal\data\rhino\models\pistolgrip_rhino_chiappa_wood.p3d";
	scope = 2;
	hiddenSelectionsTextures[] = {};
	hiddenSelectionsMaterials[] = {};
	displayName = "$STR_TK_RHINO_CHIAPPA_WOOD_GRIP";
	descriptionShort = "$STR_TK_RHINO_CHIAPPA_WOOD_GRIP_DESC";
	inventorySlot[] = {"LFV_PistolGrip"};

	weight = 100;

	itemSize[] = {1,2};
	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	class LFV_Part
	{

		partId = "TK_Rhino_Chiappa_Wood_Grip";
		kind = "pistolgrip";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.1;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:rhino";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
