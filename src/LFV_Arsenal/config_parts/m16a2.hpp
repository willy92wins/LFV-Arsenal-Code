









































	class TK_AR15_Colt_M16A2_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\m16a2\models\handguard_ar15_colt_m16a2_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_COLT_M16A2_HNDGRD";
		descriptionShort = "$STR_TK_AR15_COLT_M16A2_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		weight = 400;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {};
		lfvRailProv = "";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_AR15_Colt_M16A2_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "mount:hg_ar15 gas:di";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_Colt_M16A2_508mm_556x45_Barrel: Inventory_Base
	{
	model = "LFV_Arsenal\data\m16a2\models\barrel_ar15_colt_m16_std_508mm.p3d";
		scope = 2;
		displayName = "$STR_TK_AR15_COLT_M16A2_508MM_556X45_BARREL";
		descriptionShort = "$STR_TK_AR15_COLT_M16A2_508MM_556X45_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 850;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Muzzle"};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_M16A2_508mm_556x45_Barrel";
			kind = "barrel";
			caliber = "556x45";
			bore = "556";
			feed = "";
			massKg = 0.85;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:barrel_ar15 cal:556x45 gas:di len:20";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};


class TK_AR15_Colt_A2_M16A2_Grip: Groza_LowerReceiver
	{
	model = "LFV_Arsenal\data\m16a2\models\pistolgrip_ar15_colt_a2.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_COLT_A2_M16A2_GRIP";
		descriptionShort = "$STR_TK_AR15_COLT_A2_M16A2_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};
		weight = 80;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_A2_M16A2_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:grip_ar15";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

class TK_AR15_Colt_M16A2_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\m16a2\models\reciever_ar15_colt_m16a2_std.p3d";
	scope = 2;
	displayName = "$STR_TK_AR15_COLT_M16A2_UPPER";
	descriptionShort = "$STR_TK_AR15_COLT_M16A2_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
		attachments[] = {"LFV_ReceiverOptic"};
		lfvRailProv = "optic_carry_handle";
	class LFV_Part
	{

		partId = "TK_AR15_Colt_M16A2_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ar15";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
