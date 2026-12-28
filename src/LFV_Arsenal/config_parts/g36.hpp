



















	class TK_G36_HK_4_Prong_Flash_Hider_556x45_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\g36\models\muzzle_g36_hk_4_prong_flash_hider_556x45.p3d";
		scope = 2;
		displayName = "$STR_TK_G36_HK_4_PRONG_FLASH_HIDER_556X45_MUZZLE";
		descriptionShort = "$STR_TK_G36_HK_4_PRONG_FLASH_HIDER_556X45_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 60;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_G36_HK_4_Prong_Flash_Hider_556x45_Muzzle";
			kind = "muzzle";
			caliber = "556x45";
			bore = "";
			feed = "";
			massKg = 0.06;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:556";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};


	class TK_G36_HK_Optic: PSO11Optic
	{
		model = "LFV_Arsenal\data\g36\models\mount_g36_hk_std.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_G36_HK_OPTIC";
		descriptionShort = "$STR_TK_G36_HK_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
		attachments[] = {"LFV_HGOptic"};



		weight = 462;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailReq = "optic_g36";
		lfvRailProv = "optic_pic1913";
		class LFV_Part
		{

			partId = "TK_G36_HK_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.462;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "family:g36 zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

class TK_G36_HK_Selector: Inventory_Base
{
	model = "LFV_Arsenal\data\g36\models\g36_fire_selector.p3d";
	scope = 2;
	displayName = "$STR_TK_G36_HK_SELECTOR";
	descriptionShort = "$STR_TK_G36_HK_SELECTOR_DESC";
	inventorySlot[] = {"LFV_Selector"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_G36_HK_Selector";
		kind = "selector";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:g36";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_G36_HK_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\g36\models\g36_hammer.p3d";
	scope = 2;
	displayName = "$STR_TK_G36_HK_HAMMER";
	descriptionShort = "$STR_TK_G36_HK_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_G36_HK_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:g36";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_G36_HK_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\g36\models\g36_trigger.p3d";
	scope = 2;
	displayName = "$STR_TK_G36_HK_TRIGGER";
	descriptionShort = "$STR_TK_G36_HK_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_G36_HK_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:g36";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
