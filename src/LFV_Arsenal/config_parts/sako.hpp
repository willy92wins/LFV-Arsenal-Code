









































	class TK_SAKO_TRG_M10_685mm_86x70_Barrel: Inventory_Base
	{
		model = "LFV_Arsenal\data\sako\models\barrel_trg_sako_m10_685mm_86x70.p3d";
		scope = 2;
		displayName = "$STR_TK_SAKO_TRG_M10_685MM_86X70_BARREL";
		descriptionShort = "$STR_TK_SAKO_TRG_M10_685MM_86X70_BARREL_DESC";
		inventorySlot[] = {"LFV_Barrel"};
		weight = 650;
		itemSize[] = {4,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_SAKO_TRG_M10_685mm_86x70_Barrel";
			kind = "barrel";
			caliber = "86x70";
			bore = "86";
			feed = "";
			massKg = 0.65;
			e = -2; v = -5; h = -3;
			d = -10; t = 4; n = 0;
			requiresAll = "mount:barrel_sako cal:86x70";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};








	class TK_TRG_Sako_M10_Forend_15_Inch_Hndgrd: M4_RISHndgrd
	{
		model = "LFV_Arsenal\data\sako\models\handguard_trg_sako_m10_forend_15_inch.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_TRG_SAKO_M10_FOREND_15_INCH_HNDGRD";
		descriptionShort = "$STR_TK_TRG_SAKO_M10_FOREND_15_INCH_HNDGRD_DESC";
		inventorySlot[] = {"LFV_Handguard"};
		attachments[] = {"LFV_HGRailTop", "LFV_Foregrip"};


		weight = 400;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		lfvRailProv = "rail_mlok fg_mlok fg_trg";
		lfvExclusiveFgBipod = 0;
		class LFV_Part
		{

			partId = "TK_TRG_Sako_M10_Forend_15_Inch_Hndgrd";
			kind = "handguard";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.4;
			e = 0; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:bolt";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};









	class TK_Sako_TRG_22_42_M10_Muzzle_Brake_86x70_Compensator: Inventory_Base
	{
		model = "LFV_Arsenal\data\sako\models\muzzle_trg_sako_trg_22_42_m10_muzzle_brake_86x70.p3d";
		scope = 2;
		displayName = "$STR_TK_SAKO_TRG_22_42_M10_MUZZLE_BRAKE_86X70_COMPENSATOR";
		descriptionShort = "$STR_TK_SAKO_TRG_22_42_M10_MUZZLE_BRAKE_86X70_COMPENSATOR_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;



		weight = 150;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_Sako_TRG_22_42_M10_Muzzle_Brake_86x70_Compensator";
			kind = "muzzle";
			caliber = "86x70";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:86";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};

class TK_TRG_Sako_TRG_M10_Upper: Inventory_Base
{
	model = "LFV_Arsenal\data\sako\models\reciever_trg_sako_trg_m10_std.p3d";
	scope = 2;
	displayName = "$STR_TK_TRG_SAKO_TRG_M10_UPPER";
	descriptionShort = "$STR_TK_TRG_SAKO_TRG_M10_UPPER_DESC";
	inventorySlot[] = {"LFV_UpperReceiver"};
	weight = 30;
	itemSize[] = {3,1};
	class LFV_Part
	{

		partId = "TK_TRG_Sako_TRG_M10_Upper";
		kind = "upper_receiver";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:bolt";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_TRG_Sako_TRG_M10_86x70_Hammer: Inventory_Base
{
	model = "LFV_Arsenal\data\sako\models\chagre_trg_sako_trg_m10_hammer_86x70.p3d";
	scope = 2;
	displayName = "$STR_TK_TRG_SAKO_TRG_M10_86X70_HAMMER";
	descriptionShort = "$STR_TK_TRG_SAKO_TRG_M10_86X70_HAMMER_DESC";
	inventorySlot[] = {"LFV_Hammer"};
	weight = 30;
	itemSize[] = {1,1};
	class LFV_Part
	{

		partId = "TK_TRG_Sako_TRG_M10_86x70_Hammer";
		kind = "hammer";
		caliber = "";
		bore = "";
		feed = "";
		massKg = 0.03;
		e = 0; v = 0; h = 0;
		d = 0; t = 0; n = 0;
		requiresAll = "family:bolt";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};
