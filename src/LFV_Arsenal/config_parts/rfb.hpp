

















	class TK_RFB_457mm_762x51_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\rfb\models\barrel_rfb_457mm_762x51.p3d";
		scope = 2;
		displayName = "$STR_TK_RFB_457MM_762X51_BARREL";
		descriptionShort = "$STR_TK_RFB_457MM_762X51_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 910;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_RFB_457mm_762x51_Barrel";
			kind = "barrel";
			caliber = "762x51";
			bore = "762";
			feed = "";
			massKg = 0.91;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "family:rfb";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_RFB_KelTec_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\rfb\models\handguard_rfb_kel_tec_rfb_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_RFB_KELTEC_HNDGRD";
		descriptionShort = "$STR_TK_RFB_KELTEC_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGRailTop"};
		weight = 221;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "rail_rfb";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_RFB_KelTec_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.221;
			e = 2; v = 0; h = 0;
			d = 0; t = -1; n = 0;
			requiresAll = "family:rfb";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_RFB_Ket_Tec_RFB_Scope_Mount_Optic: AK_RailHndgrd
	{
		model = "LFV_Arsenal\data\rfb\models\mount_rfb_ket_tec_rfb_scope_mount_std.p3d";
		scope = 2;
		displayName = "$STR_TK_RFB_KET_TEC_RFB_SCOPE_MOUNT_OPTIC";
		descriptionShort = "$STR_TK_RFB_KET_TEC_RFB_SCOPE_MOUNT_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
		attachments[] = {"LFV_HGOptic"};
		hiddenSelections[] = {};
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};



		weight = 90;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailReq = "optic_rfb";
		lfvRailProv = "optic_pic1913";
		class LFV_Part
		{

			partId = "TK_RFB_Ket_Tec_RFB_Scope_Mount_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.09;
			e = -1; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:rfb zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

class TK_RFB_KelTec_Upper_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\rfb\models\reciever_rfb_kel_tec_upper_std.p3d";
	scope = 2;
	displayName = "$STR_TK_RFB_KELTEC_UPPER_UPPER";
	descriptionShort = "$STR_TK_RFB_KELTEC_UPPER_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_RFB_KelTec_Upper_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:rfb";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
