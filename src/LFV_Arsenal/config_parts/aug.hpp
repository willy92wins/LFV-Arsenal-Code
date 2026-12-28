






























class TK_Aug_Steyr_A1_508mm_556x45_Barrel: Inventory_Base
{
	model = "LFV_Arsenal\data\aug\models\barrel_aug_steyr_a1_508mm_556x45.p3d";
	scope = 2;
	displayName = "$STR_TK_AUG_STEYR_A1_508MM_556X45_BARREL";
	descriptionShort = "$STR_TK_AUG_STEYR_A1_508MM_556X45_BARREL_DESC";
	inventorySlot[] = {"LFV_Barrel"};
	attachments[] = {"LFV_Foregrip"};
	lfvRailProv = "fg_aug";
	weight = 1000;
	itemSize[] = {4,1};
	dispersionModifier = 0.0;
	noiseShootModifier = 0.0;
	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	class LFV_Part
	{

		partId = "TK_Aug_Steyr_A1_508mm_556x45_Barrel";
		kind = "barrel";
		caliber = "556x45";
		bore = "556";
		feed = "";
		massKg = 1;
		e = -2; v = -5; h = -3;
		d = -10; t = 4; n = 0;
		requiresAll = "family:aug";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	};
};

class TK_Aug_Steyr_Closed_Flash_Hider_556x45_Muzzle: Inventory_Base
{
	model = "LFV_Arsenal\data\aug\models\muzzle_aug_steyr_a1_closed_flash_hider_556x45.p3d";
	scope = 2;
	displayName = "$STR_TK_AUG_STEYR_CLOSED_FLASH_HIDER_556X45_MUZZLE";
	descriptionShort = "$STR_TK_AUG_STEYR_CLOSED_FLASH_HIDER_556X45_MUZZLE_DESC";
	inventorySlot[] = {"LFV_Muzzle"};
	weight = 100;
	itemSize[] = {2,1};
	dispersionModifier = 0.0;
	noiseShootModifier = 0.0;
	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	class LFV_Part
	{

		partId = "TK_Aug_Steyr_Closed_Flash_Hider_556x45_Muzzle";
		kind = "muzzle";
		caliber = "556x45";
		bore = "";
		feed = "";
		massKg = 0.1;
		e = -1; v = -8; h = -5;
		d = 0; t = 1; n = 10;
		requiresAll = "bore:556";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "muzzle";
	};
};
