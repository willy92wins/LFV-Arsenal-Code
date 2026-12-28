













	class TK_MP5_HK_Noveske_Style_3_Lug_9x19_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\mp5\models\muzzle_mp5_hk_noveske_style_3_lug_9x19.p3d";
		scope = 2;
		displayName = "$STR_TK_MP5_HK_NOVESKE_STYLE_3_LUG_9X19_MUZZLE";
		descriptionShort = "$STR_TK_MP5_HK_NOVESKE_STYLE_3_LUG_9X19_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_MP5_HK_Noveske_Style_3_Lug_9x19_Muzzle";
			kind = "muzzle";
			caliber = "9x19";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:9";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};

	class TK_ELCAN_Specter_DR_1_4_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_elcan_specter_dr_1-4.p3d";
		scope = 2;
		displayName = "$STR_TK_ELCAN_SPECTER_DR_1_4_OPTIC";
		descriptionShort = "$STR_TK_ELCAN_SPECTER_DR_1_4_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		weight = 500;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		animClass = "Binoculars";
		rotationFlags = 16;
		reversed = 0;
		simulation = "itemoptics";
		memoryPointCamera = "eyeScope";
		cameraDir = "cameraDir";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 70;
				};
			};
		};
		class OpticsInfo
		{
			memoryPointCamera = "eyeScope";
			cameraDir = "cameraDir";
			useModelOptics = 1;
			modelOptics = "\DZ\weapons\attachments\optics\opticview_longrange.p3d";
			preloadOpticType = "Preload2DOptic_Longrange";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.523600;
			opticsZoomMax = 0.098150;
			opticsZoomInit = 0.523600;
			discretefov[] = {0.523600, 0.098150};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "optic_pic1913";
		class LFV_Part
		{

			partId = "TK_ELCAN_Specter_DR_1_4_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "rail:pic1913 zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_EOTech_EXPS3_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_eotech_exps3.p3d";
		scope = 2;
		displayName = "$STR_TK_EOTECH_EXPS3_OPTIC";
		descriptionShort = "$STR_TK_EOTECH_EXPS3_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
		weight = 150;
		itemSize[] = {2,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		animClass = "Binoculars";
		rotationFlags = 16;
		reversed = 0;
		simulation = "itemoptics";
		memoryPointCamera = "eyeScope";
		cameraDir = "cameraDir";
		hiddenSelections[] = {"camo"};
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 70;
				};
			};
		};
		class OpticsInfo
		{
			memoryPointCamera = "eyeScope";
			cameraDir = "cameraDir";
			modelOptics = "-";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {};
			opticsZoomMin = 0.5236;
			opticsZoomMax = 0.5236;
			opticsZoomInit = 0.5236;
			distanceZoomMin = 100;
			distanceZoomMax = 100;
			discreteDistance[] = {100};
			discreteDistanceInitIndex = 0;
		};
		lfvRailReq = "optic_pic1913";
		class LFV_Part
		{

			partId = "TK_EOTech_EXPS3_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:pic1913 zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Aimpoint_H1_T1_Weaver_Mount: AK_RailHndgrd
	{
		model = "LFV_Arsenal\data\attachments\models\mount_all_aimpoint_h1_t1_weaver.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_AIMPOINT_H1_T1_WEAVER_MOUNT";
		descriptionShort = "$STR_TK_AIMPOINT_H1_T1_WEAVER_MOUNT_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGRailTop", "LFV_HGOptic"};
		weight = 60;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_HGOptic"};
		lfvRailReq = "optic_pic1913";
		lfvRailProv = "base_t1 optic_pic1913";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_Aimpoint_H1_T1_Weaver_Mount";
			kind = "hg_rail_top";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.06;
			e = -1; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "rail:pic1913";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_LaRue_Picatinny_Raiser_QD_LT101_Mount: AK_RailHndgrd
	{
		model = "LFV_Arsenal\data\attachments\models\mount_all_larue_picatinny_raiser_qd_lt101.p3d";
		scope = 2;
		hiddenSelectionsTextures[] = {};
		hiddenSelectionsMaterials[] = {};
		displayName = "$STR_TK_LARUE_PICATINNY_RAISER_QD_LT101_MOUNT";
		descriptionShort = "$STR_TK_LARUE_PICATINNY_RAISER_QD_LT101_MOUNT_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGRailTop", "LFV_HGOptic"};
		weight = 60;
		itemSize[] = {1,1};
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		attachments[] = {"LFV_HGOptic"};
		lfvRailReq = "optic_pic1913";
		lfvRailProv = "optic_pic1913 base_t1";
		lfvExclusiveFgBipod = 1;
		class LFV_Part
		{

			partId = "TK_LaRue_Picatinny_Raiser_QD_LT101_Mount";
			kind = "hg_rail_top";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.06;
			e = -1; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "rail:pic1913";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};

	class TK_AK_Izhmash_AKM_762x39_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\attachments\models\muzzle_ak_izhmash_akm_std_762x39.p3d";
		scope = 2;
		displayName = "$STR_TK_AK_IZHMASH_AKM_762X39_MUZZLE";
		descriptionShort = "$STR_TK_AK_IZHMASH_AKM_762X39_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AK_Izhmash_AKM_762x39_Muzzle";
			kind = "muzzle";
			caliber = "762x39";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:762";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};

	class TK_AR15_Colt_USGI_A2_556x45_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\m16a2\models\muzzle_ar15_colt_usgi_a2_556x45.p3d";
		scope = 2;
		displayName = "$STR_TK_AR15_COLT_USGI_A2_556X45_MUZZLE";
		descriptionShort = "$STR_TK_AR15_COLT_USGI_A2_556X45_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_AR15_Colt_USGI_A2_556x45_Muzzle";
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

	class TK_Vector_Kriss_Flash_Hider_9x19_Muzzle: Inventory_Base
	{
		model = "LFV_Arsenal\data\attachments\models\muzzle_vector_kriss_flash_hider_std_9x19.p3d";
		scope = 2;
		displayName = "$STR_TK_VECTOR_KRISS_FLASH_HIDER_9X19_MUZZLE";
		descriptionShort = "$STR_TK_VECTOR_KRISS_FLASH_HIDER_9X19_MUZZLE_DESC";
		inventorySlot[] = {"LFV_Muzzle"};
		weight = 100;
		itemSize[] = {2,1};
		dispersionModifier = 0.0;
		noiseShootModifier = 0.0;
		recoilModifier[] = {1,1,1};
		swayModifier[] = {1,1,1};
		class LFV_Part
		{

			partId = "TK_Vector_Kriss_Flash_Hider_9x19_Muzzle";
			kind = "muzzle";
			caliber = "9x19";
			bore = "";
			feed = "";
			massKg = 0.1;
			e = -1; v = -8; h = -5;
			d = 0; t = 1; n = 10;
			requiresAll = "bore:9";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "muzzle";
		};
	};


#include "toz106.hpp"
