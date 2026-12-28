

















	class TK_Velociraptor_Tapco_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\velociraptor\models\handguard_velociraptor_tapco_galil_style_handguard.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_VELOCIRAPTOR_TAPCO_HNDGRD";
		descriptionShort = "$STR_TK_VELOCIRAPTOR_TAPCO_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {};
		weight = 250;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_Velociraptor_Tapco_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.25;
			e = 2; v = 0; h = 0;
			d = 0; t = -1; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AK_MFT_Engage_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\velociraptor\models\pistolgrip_ak_mft_engage_ak47_pistol_grip.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_MFT_ENGAGE_GRIP";
		descriptionShort = "$STR_TK_AK_MFT_ENGAGE_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 100;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK_MFT_Engage_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = 3; v = 0; h = -2;
			d = 0; t = -1; n = 0;
			requiresAll = "mount:grip_ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AK_Magpul_Zhukov_S_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\velociraptor\models\stock_ak_magpul_zhukov_s.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AK_MAGPUL_ZHUKOV_S_BTTSTCK";
		descriptionShort = "$STR_TK_AK_MAGPUL_ZHUKOV_S_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};
		weight = 400;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AK_Magpul_Zhukov_S_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "family:ak";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AK_Rifle_Dynamics_Velociraptor_TriggerGroup: Inventory_Base
{
	model = "LFV_Arsenal\data\velociraptor\models\trigger_group_ak_rifle_dynamics_std.p3d";
	scope = 2;
	displayName = "$STR_TK_AK_RIFLE_DYNAMICS_VELOCIRAPTOR_TRIGGERGROUP";
	descriptionShort = "$STR_TK_AK_RIFLE_DYNAMICS_VELOCIRAPTOR_TRIGGERGROUP_DESC";
	inventorySlot[] = {"LFV_TriggerGroup"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_AK_Rifle_Dynamics_Velociraptor_TriggerGroup";
		kind = "trigger_group";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ak";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
