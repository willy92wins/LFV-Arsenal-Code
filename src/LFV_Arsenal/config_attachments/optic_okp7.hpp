
	class TK_AK10x_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_ak10x_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_AK10X_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_AK10x_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_SVD_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_svd_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_SVD_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_SVD_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_SR3M_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\sr3m\models\scope_sr3m_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_SR3M_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_SR3M_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Saiga12K_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\saiga12k\models\scope_saiga12k_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_SAIGA12K_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Saiga12K_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_VEPR101_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\vepr101\models\scope_vepr101_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_VEPR101_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_VEPR101_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_VSS_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\vss\models\scope_vss_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_VSS_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_VSS_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Val_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\val\models\scope_val_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_VAL_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Val_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_AKM_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\akm\models\scope_akm_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_AKM_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_AKM_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_AKMS_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\akms\models\scope_akms_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_AKMS_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_AKMS_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_AKS74_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\aks74\models\scope_aks74_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_AKS74_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_AKS74_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_AVT40_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\avt40\models\scope_avt40_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_AVT40_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_AVT40_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_SKS_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\sks\models\scope_sks_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_SKS_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_SKS_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_VEPR136_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\vepr136\models\scope_vepr136_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_VEPR136_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic"};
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_VEPR136_EKB_OKP7_Dovetail_Optic";
			kind = "receiver_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};
