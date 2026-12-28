









































	class TK_SPEAR_SIG_MCX_330mm_68x51_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\spear\models\barrel_mcx_sig_spear_330mm_68x51.p3d";
		scope = 2;
		displayName = "$STR_TK_SPEAR_SIG_MCX_330MM_68X51_BARREL";
		descriptionShort = "$STR_TK_SPEAR_SIG_MCX_330MM_68X51_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 650;
		itemSize[] = {3,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_Muzzle"};
		class LFV_Part
		{

			partId = "TK_SPEAR_SIG_MCX_330mm_68x51_Barrel";
			kind = "barrel";
			caliber = "68x51";
			bore = "68";
			feed = "";
			massKg = 0.65;
			e = 0; v = 0; h = 0;
			d = 0; t = 0; n = 0;
			requiresAll = "mount:barrel_spear cal:68x51";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_Mcx_SIG_Spear_M_Lok_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\spear\models\handguard_mcx_sig_spear_m_lok.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_MCX_SIG_SPEAR_M_LOK_HNDGRD";
		descriptionShort = "$STR_TK_MCX_SIG_SPEAR_M_LOK_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};


		weight = 400;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};
		lfvRailProv = "rail_mlok fg_mlok";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_Mcx_SIG_Spear_M_Lok_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "mount:hg_spear";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};









	class TK_AR15_SIG_RA_Grip: Groza_LowerReceiver
	{
		model = "LFV_Arsenal\data\spear\models\pistolgrip_ar15_sig_reduced_angle_pistol_grip.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_SIG_RA_GRIP";
		descriptionShort = "$STR_TK_AR15_SIG_RA_GRIP_DESC";
		inventorySlot[] = {"LFV_PistolGrip"};



		weight = 80;
		itemSize[] = {1,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR15_SIG_RA_Grip";
			kind = "pistolgrip";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.08;
			e = 3; v = 0; h = -2;
			d = 0; t = -1; n = 0;
			requiresAll = "mount:grip_ar15";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};


	class TK_AR15_MOE_SLK_Bttstck: AK_PlasticBttstck
	{
		model = "LFV_Arsenal\data\spear\models\stock_ar15_magpul_moe_sl_k_carbine.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AR15_MOE_SLK_BTTSTCK";
		descriptionShort = "$STR_TK_AR15_MOE_SLK_BTTSTCK_DESC";
		inventorySlot[] = {"LFV_Stock"};



		weight = 400;
		itemSize[] = {3,2};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_StockPad"};
		class LFV_Part
		{

			partId = "TK_AR15_MOE_SLK_Bttstck";
			kind = "stock";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 4; v = -10; h = -8;
			d = 0; t = -3; n = 0;
			requiresAll = "mount:buffer_milspec";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_AR10_SIG_Clutch_Lok_QD_Flash_Hider_68x51_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\spear\models\muzzle_ar10_sig_clutch_lok_qd_flash_hider_68x51.p3d";
		scope = 2;
		displayName = "$STR_TK_AR10_SIG_CLUTCH_LOK_QD_FLASH_HIDER_68X51_MUZZLE";
		descriptionShort = "$STR_TK_AR10_SIG_CLUTCH_LOK_QD_FLASH_HIDER_68X51_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 100;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR10_SIG_Clutch_Lok_QD_Flash_Hider_68x51_Muzzle";
			kind = "muzzle";
			caliber = "68x51";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:68";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};

class TK_SPEAR_SIG_MCX_Upper_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\spear\models\reciever_mcx_sig_spear_upper.p3d";
	scope = 2;
	displayName = "$STR_TK_SPEAR_SIG_MCX_UPPER_UPPER";
	descriptionShort = "$STR_TK_SPEAR_SIG_MCX_UPPER_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
		attachments[] = {"LFV_ReceiverOptic"};
		lfvRailProv = "optic_pic1913";
	class LFV_Part
	{

		partId = "TK_SPEAR_SIG_MCX_Upper_Upper";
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

class TK_SPEAR_SIG_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\spear\models\spear_hammer.p3d";
	scope = 2;
	displayName = "$STR_TK_SPEAR_SIG_HAMMER";
	descriptionShort = "$STR_TK_SPEAR_SIG_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_SPEAR_SIG_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ar15 weapon:spear";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_SPEAR_SIG_Selector: Inventory_Base
{
	model = "LFV_Arsenal\data\spear\models\spear_selector.p3d";
	scope = 2;
	displayName = "$STR_TK_SPEAR_SIG_SELECTOR";
	descriptionShort = "$STR_TK_SPEAR_SIG_SELECTOR_DESC";
	inventorySlot[] = {"LFV_Selector"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_SPEAR_SIG_Selector";
		kind = "selector";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ar15 weapon:spear";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_SPEAR_SIG_Trigger: Inventory_Base
{
	model = "LFV_Arsenal\data\spear\models\spear_trigger.p3d";
	scope = 2;
	displayName = "$STR_TK_SPEAR_SIG_TRIGGER";
	descriptionShort = "$STR_TK_SPEAR_SIG_TRIGGER_DESC";
	inventorySlot[] = {"LFV_Trigger"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_SPEAR_SIG_Trigger";
		kind = "trigger";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:ar15 weapon:spear";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
