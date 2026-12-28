









	class TK_SVD_Izhmash_SVD_S_Lower_Band_Optic: PSO11Optic
	{
		model = "LFV_Arsenal\data\svd\models\mount_svd_izhmash_svd_s_lower_band_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_SVD_IZHMASH_SVD_S_LOWER_BAND_OPTIC";
		descriptionShort = "$STR_TK_SVD_IZHMASH_SVD_S_LOWER_BAND_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
		attachments[] = {};
		weight = 89;


		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailReq = "optic_svd_band";
		class LFV_Part
		{

			partId = "TK_SVD_Izhmash_SVD_S_Lower_Band_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.089;
			e = -1; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:svd zero:rigid";
			requiresAny = "";
			rejectsAny = "rail:side_mount";
			exclusiveGroup = "active_sight";
		};
	};

class TK_SVDS_Izhmash_Svd_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\svd\models\pistolgrip_svd_s_izhmash_svd_s_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_SVDS_IZHMASH_SVD_GRIP";
		descriptionShort = "$STR_TK_SVDS_IZHMASH_SVD_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_SVDS_Izhmash_Svd_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:grip_svd";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};



class TK_SVDS_Izhmash_Svd_Bttstck: AK_PlasticBttstck
	{
	model = "LFV_Arsenal\data\svd\models\stock_svd_s_izhmash_svd_s_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_SVDS_IZHMASH_SVD_BTTSTCK";
		descriptionShort = "$STR_TK_SVDS_IZHMASH_SVD_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_SVDS_Izhmash_Svd_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = -3; v = -24; h = -22;
			d = 0; t = 3; n = 0;
			requiresAll = "family:svd";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_SVD_Izhmash_SVD_S_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\svd\models\reciever_svd_izhmash_svd_s_std.p3d";
	scope = 2;
	displayName = "$STR_TK_SVD_IZHMASH_SVD_S_UPPER";
	descriptionShort = "$STR_TK_SVD_IZHMASH_SVD_S_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_SVD_Izhmash_SVD_S_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:svd";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
