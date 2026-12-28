





	class LFV_Precarga_VistaOriental: Inventory_Base
	{
		scope = 0;
		model = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
	};
	class TK_25_4mm_VOMZ_Pilad_4x32m_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_25_4mm_vomz_pilad_4x32m.p3d";
		scope = 2;
		displayName = "$STR_TK_25_4MM_VOMZ_PILAD_4X32M_OPTIC";
		descriptionShort = "$STR_TK_25_4MM_VOMZ_PILAD_4X32M_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
		hiddenSelections[] = {};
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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.098150;
			opticsZoomMax = 0.098150;
			opticsZoomInit = 0.098150;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_25mm";
		class LFV_Part
		{

			partId = "TK_25_4mm_VOMZ_Pilad_4x32m_Optic";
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

	class TK_30mm_Burris_Fullfield_TAC30_1_4x24_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_30mm_burris_fullfield_tac30_1_4x24.p3d";
		scope = 2;
		displayName = "$STR_TK_30MM_BURRIS_FULLFIELD_TAC30_1_4X24_OPTIC";
		descriptionShort = "$STR_TK_30MM_BURRIS_FULLFIELD_TAC30_1_4X24_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
		hiddenSelections[] = {};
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
			opticsZoomMax = 0.133775;
			opticsZoomInit = 0.523600;
			discretefov[] = {0.523600, 0.133775};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_30mm";
		class LFV_Part
		{

			partId = "TK_30mm_Burris_Fullfield_TAC30_1_4x24_Optic";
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

	class TK_30mm_EOTech_Vudu_1_6x24_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_30mm_eotech_vudu_1_6x24.p3d";
		scope = 2;
		displayName = "$STR_TK_30MM_EOTECH_VUDU_1_6X24_OPTIC";
		descriptionShort = "$STR_TK_30MM_EOTECH_VUDU_1_6X24_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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
		hiddenSelections[] = {};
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
			nearPlaneDistanceOverride = 0.54000002;
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.523600;
			opticsZoomMax = 0.089257;
			opticsZoomInit = 0.523600;
			discretefov[] = {0.523600, 0.178160, 0.089257};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_30mm";
		class LFV_Part
		{

			partId = "TK_30mm_EOTech_Vudu_1_6x24_Optic";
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

	class TK_30mm_Leupold_Mark4_LR_6_5_20x50_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_30mm_leupold_mark4_lr_6,5_20x50.p3d";
		scope = 2;
		displayName = "$STR_TK_30MM_LEUPOLD_MARK4_LR_6_5_20X50_OPTIC";
		descriptionShort = "$STR_TK_30MM_LEUPOLD_MARK4_LR_6_5_20X50_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
			opticsZoomMin = 0.060400;
			opticsZoomMax = 0.019630;
			opticsZoomInit = 0.060400;
			discretefov[] = {0.060400, 0.032717, 0.019630};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_30mm";
		class LFV_Part
		{

			partId = "TK_30mm_Leupold_Mark4_LR_6_5_20x50_Optic";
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

	class TK_30mm_Leupold_Mark_4_MR_T_TS_30A2_25_8x36_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_30mm_leupold_mark_4_mr_t_ts_30a2_25_8x36.p3d";
		scope = 2;
		displayName = "$STR_TK_30MM_LEUPOLD_MARK_4_MR_T_TS_30A2_25_8X36_OPTIC";
		descriptionShort = "$STR_TK_30MM_LEUPOLD_MARK_4_MR_T_TS_30A2_25_8X36_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.157040;
			opticsZoomMax = 0.049075;
			opticsZoomInit = 0.157040;
			discretefov[] = {0.157040, 0.078520, 0.049075};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_30mm";
		class LFV_Part
		{

			partId = "TK_30mm_Leupold_Mark_4_MR_T_TS_30A2_25_8x36_Optic";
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

	class TK_30mm_March_F_Shorty_1_8x24_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_30mm_march_f_shorty_1_8x24.p3d";
		scope = 2;
		displayName = "$STR_TK_30MM_MARCH_F_SHORTY_1_8X24_OPTIC";
		descriptionShort = "$STR_TK_30MM_MARCH_F_SHORTY_1_8X24_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
		hiddenSelections[] = {};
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
			opticsZoomMax = 0.066962;
			opticsZoomInit = 0.523600;
			discretefov[] = {0.523600, 0.133775, 0.066962};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_30mm";
		class LFV_Part
		{

			partId = "TK_30mm_March_F_Shorty_1_8x24_Optic";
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

	class TK_30mm_March_Tactical_3_24x42_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_30mm_march_tactical_3-24x42.p3d";
		scope = 2;
		displayName = "$STR_TK_30MM_MARCH_TACTICAL_3_24X42_OPTIC";
		descriptionShort = "$STR_TK_30MM_MARCH_TACTICAL_3_24X42_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
			opticsZoomMin = 0.130867;
			opticsZoomMax = 0.016358;
			opticsZoomInit = 0.130867;
			discretefov[] = {0.130867, 0.032717, 0.016358};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_30mm";
		class LFV_Part
		{

			partId = "TK_30mm_March_Tactical_3_24x42_Optic";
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

	class TK_30mm_Razor_HD_Gen_2_1_6x24_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_30mm_razor_hd_gen_2_1_6x24.p3d";
		scope = 2;
		displayName = "$STR_TK_30MM_RAZOR_HD_GEN_2_1_6X24_OPTIC";
		descriptionShort = "$STR_TK_30MM_RAZOR_HD_GEN_2_1_6X24_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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
		hiddenSelections[] = {};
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
			opticsZoomMax = 0.089257;
			opticsZoomInit = 0.523600;
			discretefov[] = {0.523600, 0.178160, 0.089257};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_30mm";
		class LFV_Part
		{

			partId = "TK_30mm_Razor_HD_Gen_2_1_6x24_Optic";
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

	class TK_30mm_SIG_Tango6T_1_6x24_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_30mm_sig_tango6t_1_6x24.p3d";
		scope = 2;
		displayName = "$STR_TK_30MM_SIG_TANGO6T_1_6X24_OPTIC";
		descriptionShort = "$STR_TK_30MM_SIG_TANGO6T_1_6X24_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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
		hiddenSelections[] = {};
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
			opticsZoomMax = 0.089257;
			opticsZoomInit = 0.523600;
			discretefov[] = {0.523600, 0.178160, 0.089257};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_30mm";
		class LFV_Part
		{

			partId = "TK_30mm_SIG_Tango6T_1_6x24_Optic";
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

	class TK_30mm_S_B_PM_II_1_8x24_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_30mm_s&b_pm_ii_1_8x24.p3d";
		scope = 2;
		displayName = "$STR_TK_30MM_S_B_PM_II_1_8X24_OPTIC";
		descriptionShort = "$STR_TK_30MM_S_B_PM_II_1_8X24_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
			opticsZoomMax = 0.066962;
			opticsZoomInit = 0.523600;
			discretefov[] = {0.523600, 0.133775, 0.066962};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_30mm";
		class LFV_Part
		{

			partId = "TK_30mm_S_B_PM_II_1_8x24_Optic";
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

	class TK_34mm_Hensoldt_ZF_4_16x56_FF_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_34mm_hensoldt_zf_4_16x56_ff.p3d";
		scope = 2;
		displayName = "$STR_TK_34MM_HENSOLDT_ZF_4_16X56_FF_OPTIC";
		descriptionShort = "$STR_TK_34MM_HENSOLDT_ZF_4_16X56_FF_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.098150;
			opticsZoomMax = 0.024538;
			opticsZoomInit = 0.098150;
			discretefov[] = {0.098150, 0.049075, 0.024538};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_34mm";
		class LFV_Part
		{

			partId = "TK_34mm_Hensoldt_ZF_4_16x56_FF_Optic";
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

	class TK_34mm_Nightforce_ATACR_7_35x56_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_34mm_nightforce_atacr_7_35x56.p3d";
		scope = 2;
		displayName = "$STR_TK_34MM_NIGHTFORCE_ATACR_7_35X56_OPTIC";
		descriptionShort = "$STR_TK_34MM_NIGHTFORCE_ATACR_7_35X56_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.056086;
			opticsZoomMax = 0.011217;
			opticsZoomInit = 0.056086;
			discretefov[] = {0.056086, 0.021811, 0.011217};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_34mm";
		class LFV_Part
		{

			partId = "TK_34mm_Nightforce_ATACR_7_35x56_Optic";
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

	class TK_34mm_S_B_PM_II_3_12x50_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_34mm_s&b_pm_ii_3_12x50.p3d";
		scope = 2;
		displayName = "$STR_TK_34MM_S_B_PM_II_3_12X50_OPTIC";
		descriptionShort = "$STR_TK_34MM_S_B_PM_II_3_12X50_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
			opticsZoomMin = 0.130867;
			opticsZoomMax = 0.032717;
			opticsZoomInit = 0.130867;
			discretefov[] = {0.130867, 0.065433, 0.032717};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_34mm";
		class LFV_Part
		{

			partId = "TK_34mm_S_B_PM_II_3_12x50_Optic";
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

	class TK_34mm_S_B_PM_II_5_25x56_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_34mm_s&b_pm_ii_5_25x56.p3d";
		scope = 2;
		displayName = "$STR_TK_34MM_S_B_PM_II_5_25X56_OPTIC";
		descriptionShort = "$STR_TK_34MM_S_B_PM_II_5_25X56_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
			opticsZoomMin = 0.078520;
			opticsZoomMax = 0.015704;
			opticsZoomInit = 0.078520;
			discretefov[] = {0.078520, 0.032717, 0.015704};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_34mm";
		class LFV_Part
		{

			partId = "TK_34mm_S_B_PM_II_5_25x56_Optic";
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

	class TK_35mm_Leupold_Mark_5HD_5_25x56_FDE_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_35mm_leupold_mark_5hd_5_25x56_fde.p3d";
		scope = 2;
		displayName = "$STR_TK_35MM_LEUPOLD_MARK_5HD_5_25X56_FDE_OPTIC";
		descriptionShort = "$STR_TK_35MM_LEUPOLD_MARK_5HD_5_25X56_FDE_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.078520;
			opticsZoomMax = 0.015704;
			opticsZoomInit = 0.078520;
			discretefov[] = {0.078520, 0.032717, 0.015704};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "ring_35mm";
		class LFV_Part
		{

			partId = "TK_35mm_Leupold_Mark_5HD_5_25x56_FDE_Optic";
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

	class TK_7mm_VOMZ_Target_Ring_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_7mm_vomz_target_ring.p3d";
		scope = 2;
		displayName = "$STR_TK_7MM_VOMZ_TARGET_RING_OPTIC";
		descriptionShort = "$STR_TK_7MM_VOMZ_TARGET_RING_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
		lfvRailReq = "optic_7mm optic_mr133";
		class LFV_Part
		{

			partId = "TK_7mm_VOMZ_Target_Ring_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "family:shotgun";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_AGS_NPZ_PAG17_2_7x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_ags_npz_pag17_2,7x.p3d";
		scope = 2;
		displayName = "$STR_TK_AGS_NPZ_PAG17_2_7X_OPTIC";
		descriptionShort = "$STR_TK_AGS_NPZ_PAG17_2_7X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.145407;
			opticsZoomMax = 0.145407;
			opticsZoomInit = 0.145407;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_AGS_NPZ_PAG17_2_7x_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_All_Aksion_EKP_8_18_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_aksion_ekp_8_18.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_AKSION_EKP_8_18_OPTIC";
		descriptionShort = "$STR_TK_ALL_AKSION_EKP_8_18_OPTIC_DESC";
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

			partId = "TK_All_Aksion_EKP_8_18_Optic";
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

	class TK_All_Belomo_PK_06_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_belomo_pk_06.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_BELOMO_PK_06_OPTIC";
		descriptionShort = "$STR_TK_ALL_BELOMO_PK_06_OPTIC_DESC";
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

			partId = "TK_All_Belomo_PK_06_Optic";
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

	class TK_All_EKB_OKP7_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_ekb_okp7.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_EKB_OKP7_OPTIC";
		descriptionShort = "$STR_TK_ALL_EKB_OKP7_OPTIC_DESC";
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

			partId = "TK_All_EKB_OKP7_Optic";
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

	class TK_All_ELCAN_Specter_DR_1_4_FDE_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_elcan_specter_dr_1-4_fde.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_ELCAN_SPECTER_DR_1_4_FDE_OPTIC";
		descriptionShort = "$STR_TK_ALL_ELCAN_SPECTER_DR_1_4_FDE_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
			opticsZoomMax = 0.133775;
			opticsZoomInit = 0.523600;
			discretefov[] = {0.523600, 0.133775};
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

			partId = "TK_All_ELCAN_Specter_DR_1_4_FDE_Optic";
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

	class TK_All_ELCAN_Specter_HCO_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_elcan_specter_hco.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_ELCAN_SPECTER_HCO_OPTIC";
		descriptionShort = "$STR_TK_ALL_ELCAN_SPECTER_HCO_OPTIC_DESC";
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

			partId = "TK_All_ELCAN_Specter_HCO_Optic";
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

	class TK_All_ELCAN_Specter_OS4x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_elcan_specter_os4x.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_ELCAN_SPECTER_OS4X_OPTIC";
		descriptionShort = "$STR_TK_ALL_ELCAN_SPECTER_OS4X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.098150;
			opticsZoomMax = 0.098150;
			opticsZoomInit = 0.098150;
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

			partId = "TK_All_ELCAN_Specter_OS4x_Optic";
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

	class TK_All_EOTech_553_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_eotech_553.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_EOTECH_553_OPTIC";
		descriptionShort = "$STR_TK_ALL_EOTECH_553_OPTIC_DESC";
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

			partId = "TK_All_EOTech_553_Optic";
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

	class TK_All_EOTech_HHS_1_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_eotech_hhs_1.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_EOTECH_HHS_1_OPTIC";
		descriptionShort = "$STR_TK_ALL_EOTECH_HHS_1_OPTIC_DESC";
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

			partId = "TK_All_EOTech_HHS_1_Optic";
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

	class TK_All_EOTech_HHS_1_TAN_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_eotech_hhs_1_tan.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_EOTECH_HHS_1_TAN_OPTIC";
		descriptionShort = "$STR_TK_ALL_EOTECH_HHS_1_TAN_OPTIC_DESC";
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

			partId = "TK_All_EOTech_HHS_1_TAN_Optic";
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

	class TK_All_EOTech_XPS3_0_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_eotech_xps3-0.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_EOTECH_XPS3_0_OPTIC";
		descriptionShort = "$STR_TK_ALL_EOTECH_XPS3_0_OPTIC_DESC";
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

			partId = "TK_All_EOTech_XPS3_0_Optic";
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

	class TK_All_EOTech_XPS3_2_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_eotech_xps3-2.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_EOTECH_XPS3_2_OPTIC";
		descriptionShort = "$STR_TK_ALL_EOTECH_XPS3_2_OPTIC_DESC";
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

			partId = "TK_All_EOTech_XPS3_2_Optic";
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

	class TK_All_Falke_Falke_Le_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_falke_falke_le.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_FALKE_FALKE_LE_OPTIC";
		descriptionShort = "$STR_TK_ALL_FALKE_FALKE_LE_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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

			partId = "TK_All_Falke_Falke_Le_Optic";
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

	class TK_All_Flir_Rs32_225_9x_35_60hz_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_flir_rs32_225_9x_35_60hz.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_FLIR_RS32_225_9X_35_60HZ_OPTIC";
		descriptionShort = "$STR_TK_ALL_FLIR_RS32_225_9X_35_60HZ_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.174489;
			opticsZoomMax = 0.043622;
			opticsZoomInit = 0.174489;
			discretefov[] = {0.174489, 0.043622};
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

			partId = "TK_All_Flir_Rs32_225_9x_35_60hz_Optic";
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

	class TK_All_Hensoldt_FF_3_12x56_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_hensoldt_ff_3-12x56.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_HENSOLDT_FF_3_12X56_OPTIC";
		descriptionShort = "$STR_TK_ALL_HENSOLDT_FF_3_12X56_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
			opticsZoomMin = 0.130867;
			opticsZoomMax = 0.032717;
			opticsZoomInit = 0.130867;
			discretefov[] = {0.130867, 0.065433, 0.032717};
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

			partId = "TK_All_Hensoldt_FF_3_12x56_Optic";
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

	class TK_All_Holosun_Hs401g5_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_holosun_hs401g5.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_HOLOSUN_HS401G5_OPTIC";
		descriptionShort = "$STR_TK_ALL_HOLOSUN_HS401G5_OPTIC_DESC";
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

			partId = "TK_All_Holosun_Hs401g5_Optic";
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

	class TK_All_Leapers_Utg_38_Ita_1x30_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_leapers_utg_38_ita_1x30.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_LEAPERS_UTG_38_ITA_1X30_OPTIC";
		descriptionShort = "$STR_TK_ALL_LEAPERS_UTG_38_ITA_1X30_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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

			partId = "TK_All_Leapers_Utg_38_Ita_1x30_Optic";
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

	class TK_All_Leupold_Mark4_Hamr_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_leupold_mark4_hamr.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_LEUPOLD_MARK4_HAMR_OPTIC";
		descriptionShort = "$STR_TK_ALL_LEUPOLD_MARK4_HAMR_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};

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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.098150;
			opticsZoomMax = 0.098150;
			opticsZoomInit = 0.098150;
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

			partId = "TK_All_Leupold_Mark4_Hamr_Optic";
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

	class TK_All_Milkor_M2a1_Reflex_Sight_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_milkor_m2a1_reflex_sight.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_MILKOR_M2A1_REFLEX_SIGHT_OPTIC";
		descriptionShort = "$STR_TK_ALL_MILKOR_M2A1_REFLEX_SIGHT_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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

			partId = "TK_All_Milkor_M2a1_Reflex_Sight_Optic";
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

	class TK_All_Monstrum_Compact_Prism_Scope_2x32_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_monstrum_compact_prism_scope_2x32.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_MONSTRUM_COMPACT_PRISM_SCOPE_2X32_OPTIC";
		descriptionShort = "$STR_TK_ALL_MONSTRUM_COMPACT_PRISM_SCOPE_2X32_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.196300;
			opticsZoomMax = 0.196300;
			opticsZoomInit = 0.196300;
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

			partId = "TK_All_Monstrum_Compact_Prism_Scope_2x32_Optic";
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

	class TK_All_Monstrum_Marksman_3x30_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_monstrum_marksman_3x30.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_MONSTRUM_MARKSMAN_3X30_OPTIC";
		descriptionShort = "$STR_TK_ALL_MONSTRUM_MARKSMAN_3X30_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.130867;
			opticsZoomMax = 0.130867;
			opticsZoomInit = 0.130867;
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

			partId = "TK_All_Monstrum_Marksman_3x30_Optic";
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

	class TK_All_Ncstar_Advance_Dual_Optic_3_9x_42_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_ncstar_advance_dual_optic_3_9x_42.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_NCSTAR_ADVANCE_DUAL_OPTIC_3_9X_42_OPTIC";
		descriptionShort = "$STR_TK_ALL_NCSTAR_ADVANCE_DUAL_OPTIC_3_9X_42_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.130867;
			opticsZoomMax = 0.043622;
			opticsZoomInit = 0.130867;
			discretefov[] = {0.130867, 0.043622};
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

			partId = "TK_All_Ncstar_Advance_Dual_Optic_3_9x_42_Optic";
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

	class TK_All_Nightforce_NXS_2_5_10x24_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_nightforce_nxs_2,5-10x24.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_NIGHTFORCE_NXS_2_5_10X24_OPTIC";
		descriptionShort = "$STR_TK_ALL_NIGHTFORCE_NXS_2_5_10X24_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
			opticsZoomMin = 0.157040;
			opticsZoomMax = 0.039260;
			opticsZoomInit = 0.157040;
			discretefov[] = {0.157040, 0.065433, 0.039260};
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

			partId = "TK_All_Nightforce_NXS_2_5_10x24_Optic";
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

	class TK_All_SIG_Bravo4_4x30_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_sig_bravo4_4x30.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_SIG_BRAVO4_4X30_OPTIC";
		descriptionShort = "$STR_TK_ALL_SIG_BRAVO4_4X30_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.098150;
			opticsZoomMax = 0.098150;
			opticsZoomInit = 0.098150;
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

			partId = "TK_All_SIG_Bravo4_4x30_Optic";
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

	class TK_All_SIG_Romeo_8t_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_sig_romeo_8t.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_SIG_ROMEO_8T_OPTIC";
		descriptionShort = "$STR_TK_ALL_SIG_ROMEO_8T_OPTIC_DESC";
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

			partId = "TK_All_SIG_Romeo_8t_Optic";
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

	class TK_All_SIG_Sauer_Romeo7_1x30_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_sig_sauer_romeo7_1x30.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_SIG_SAUER_ROMEO7_1X30_OPTIC";
		descriptionShort = "$STR_TK_ALL_SIG_SAUER_ROMEO7_1X30_OPTIC_DESC";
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

			partId = "TK_All_SIG_Sauer_Romeo7_1x30_Optic";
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

	class TK_All_Steiner_R1x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_steiner_r1x.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_STEINER_R1X_OPTIC";
		descriptionShort = "$STR_TK_ALL_STEINER_R1X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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

			partId = "TK_All_Steiner_R1x_Optic";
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

	class TK_All_Swampfox_Trihawk_Prism_Scope_3x30_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_swampfox_trihawk_prism_scope_3x30.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_SWAMPFOX_TRIHAWK_PRISM_SCOPE_3X30_OPTIC";
		descriptionShort = "$STR_TK_ALL_SWAMPFOX_TRIHAWK_PRISM_SCOPE_3X30_OPTIC_DESC";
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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.130867;
			opticsZoomMax = 0.130867;
			opticsZoomInit = 0.130867;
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

			partId = "TK_All_Swampfox_Trihawk_Prism_Scope_3x30_Optic";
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

	class TK_All_Torrey_Pines_Logic_T12_W_30Hz_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_torrey_pines_logic_t12_w_30hz.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_TORREY_PINES_LOGIC_T12_W_30HZ_OPTIC";
		descriptionShort = "$STR_TK_ALL_TORREY_PINES_LOGIC_T12_W_30HZ_OPTIC_DESC";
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

			partId = "TK_All_Torrey_Pines_Logic_T12_W_30Hz_Optic";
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

	class TK_All_Trijicon_Srs_02_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_trijicon_srs_02.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_TRIJICON_SRS_02_OPTIC";
		descriptionShort = "$STR_TK_ALL_TRIJICON_SRS_02_OPTIC_DESC";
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

			partId = "TK_All_Trijicon_Srs_02_Optic";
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

	class TK_All_VOMZ_Pilad_P1x42_Weaver_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_vomz_pilad_p1x42_weaver.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_VOMZ_PILAD_P1X42_WEAVER_OPTIC";
		descriptionShort = "$STR_TK_ALL_VOMZ_PILAD_P1X42_WEAVER_OPTIC_DESC";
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

			partId = "TK_All_VOMZ_Pilad_P1x42_Weaver_Optic";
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

	class TK_All_Valday_1P87_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_valday_1p87.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_VALDAY_1P87_OPTIC";
		descriptionShort = "$STR_TK_ALL_VALDAY_1P87_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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

			partId = "TK_All_Valday_1P87_Optic";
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

	class TK_All_Valday_Krechet_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_valday_krechet.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_VALDAY_KRECHET_OPTIC";
		descriptionShort = "$STR_TK_ALL_VALDAY_KRECHET_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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

			partId = "TK_All_Valday_Krechet_Optic";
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

	class TK_All_Valday_Ps320_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_valday_ps320.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_VALDAY_PS320_OPTIC";
		descriptionShort = "$STR_TK_ALL_VALDAY_PS320_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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
		hiddenSelections[] = {};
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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.523600;
			opticsZoomMax = 0.089257;
			opticsZoomInit = 0.523600;
			discretefov[] = {0.523600, 0.089257};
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

			partId = "TK_All_Valday_Ps320_Optic";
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

	class TK_All_Vortex_Razor_AMG_UH_1_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_vortex_razor_amg_uh-1.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_VORTEX_RAZOR_AMG_UH_1_OPTIC";
		descriptionShort = "$STR_TK_ALL_VORTEX_RAZOR_AMG_UH_1_OPTIC_DESC";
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

			partId = "TK_All_Vortex_Razor_AMG_UH_1_Optic";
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

	class TK_All_Walther_Mrs_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_walther_mrs.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_WALTHER_MRS_OPTIC";
		descriptionShort = "$STR_TK_ALL_WALTHER_MRS_OPTIC_DESC";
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

			partId = "TK_All_Walther_Mrs_Optic";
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

	class TK_All_Wilcox_Boss_Xe_Hp_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_wilcox_boss_xe_hp.p3d";
		scope = 2;
		displayName = "$STR_TK_ALL_WILCOX_BOSS_XE_HP_OPTIC";
		descriptionShort = "$STR_TK_ALL_WILCOX_BOSS_XE_HP_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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

			partId = "TK_All_Wilcox_Boss_Xe_Hp_Optic";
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

	class TK_Aug_Steyr_Rail_Optic_1_5x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_aug_steyr_rail_optic_1,5x.p3d";
		scope = 2;
		displayName = "$STR_TK_AUG_STEYR_RAIL_OPTIC_1_5X_OPTIC";
		descriptionShort = "$STR_TK_AUG_STEYR_RAIL_OPTIC_1_5X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
			opticsZoomMin = 0.261733;
			opticsZoomMax = 0.261733;
			opticsZoomInit = 0.261733;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "optic_aug";
		class LFV_Part
		{

			partId = "TK_Aug_Steyr_Rail_Optic_1_5x_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "family:aug zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Aug_Steyr_Stg77_Optic_1_5x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_aug_steyr_stg77_optic_1,5x.p3d";
		scope = 2;
		displayName = "$STR_TK_AUG_STEYR_STG77_OPTIC_1_5X_OPTIC";
		descriptionShort = "$STR_TK_AUG_STEYR_STG77_OPTIC_1_5X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
			opticsZoomMin = 0.261733;
			opticsZoomMax = 0.261733;
			opticsZoomInit = 0.261733;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "optic_aug";
		class LFV_Part
		{

			partId = "TK_Aug_Steyr_Stg77_Optic_1_5x_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "family:aug zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Base_Aimpoint_Acro_P1_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_aimpoint_acro_p1.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_AIMPOINT_ACRO_P1_OPTIC";
		descriptionShort = "$STR_TK_BASE_AIMPOINT_ACRO_P1_OPTIC_DESC";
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
		lfvRailReq = "base_acro";
		class LFV_Part
		{

			partId = "TK_Base_Aimpoint_Acro_P1_Optic";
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

	class TK_Base_Aimpoint_Comp_M4_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_aimpooint_comp_m4.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_AIMPOINT_COMP_M4_OPTIC";
		descriptionShort = "$STR_TK_BASE_AIMPOINT_COMP_M4_OPTIC_DESC";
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
		lfvRailReq = "base_comp_m4";
		class LFV_Part
		{

			partId = "TK_Base_Aimpoint_Comp_M4_Optic";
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

	class TK_Base_Aimpoint_Micro_H2_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_aimpoint_micro_h2.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_AIMPOINT_MICRO_H2_OPTIC";
		descriptionShort = "$STR_TK_BASE_AIMPOINT_MICRO_H2_OPTIC_DESC";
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
		lfvRailReq = "base_t1";
		class LFV_Part
		{

			partId = "TK_Base_Aimpoint_Micro_H2_Optic";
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

	class TK_Base_Aimpoint_Micro_T1_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_aimpoint_micro_t1.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_AIMPOINT_MICRO_T1_OPTIC";
		descriptionShort = "$STR_TK_BASE_AIMPOINT_MICRO_T1_OPTIC_DESC";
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
		lfvRailReq = "base_t1";
		class LFV_Part
		{

			partId = "TK_Base_Aimpoint_Micro_T1_Optic";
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

	class TK_Base_Aimpoint_PRO_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_aimpoint_pro.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_AIMPOINT_PRO_OPTIC";
		descriptionShort = "$STR_TK_BASE_AIMPOINT_PRO_OPTIC_DESC";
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
		lfvRailReq = "base_comp_m4";
		class LFV_Part
		{

			partId = "TK_Base_Aimpoint_PRO_Optic";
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

	class TK_Base_Armasight_Vulcan_Gen3_Bravo_MG_3_5x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_armasight_vulcan_gen3_bravo_mg_3,5x.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_ARMASIGHT_VULCAN_GEN3_BRAVO_MG_3_5X_OPTIC";
		descriptionShort = "$STR_TK_BASE_ARMASIGHT_VULCAN_GEN3_BRAVO_MG_3_5X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.112171;
			opticsZoomMax = 0.112171;
			opticsZoomInit = 0.112171;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_armasight";
		class LFV_Part
		{

			partId = "TK_Base_Armasight_Vulcan_Gen3_Bravo_MG_3_5x_Optic";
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

	class TK_Base_Armasight_Zeus_PRO_640_2_16x50_30Hz_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_armasight_zeus_pro_640_2_16x50_30hz.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_ARMASIGHT_ZEUS_PRO_640_2_16X50_30HZ_OPTIC";
		descriptionShort = "$STR_TK_BASE_ARMASIGHT_ZEUS_PRO_640_2_16X50_30HZ_OPTIC_DESC";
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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.196300;
			opticsZoomMax = 0.024538;
			opticsZoomInit = 0.196300;
			discretefov[] = {0.196300, 0.049075, 0.024538};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_armasight";
		class LFV_Part
		{

			partId = "TK_Base_Armasight_Zeus_PRO_640_2_16x50_30Hz_Optic";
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

	class TK_Base_Burris_Fast_Fire_3_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_burris_fast_fire_3.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_BURRIS_FAST_FIRE_3_OPTIC";
		descriptionShort = "$STR_TK_BASE_BURRIS_FAST_FIRE_3_OPTIC_DESC";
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
		lfvRailReq = "base_rmr";
		class LFV_Part
		{

			partId = "TK_Base_Burris_Fast_Fire_3_Optic";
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

	class TK_Base_Ciklon_Shakhin_37x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_ciklon_shakhin_37x.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_CIKLON_SHAKHIN_37X_OPTIC";
		descriptionShort = "$STR_TK_BASE_CIKLON_SHAKHIN_37X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
		hiddenSelections[] = {};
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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.106108;
			opticsZoomMax = 0.106108;
			opticsZoomInit = 0.106108;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_armasight";
		class LFV_Part
		{

			partId = "TK_Base_Ciklon_Shakhin_37x_Optic";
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

	class TK_Base_DI_Optical_FC1_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_di_optical_fc1.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_DI_OPTICAL_FC1_OPTIC";
		descriptionShort = "$STR_TK_BASE_DI_OPTICAL_FC1_OPTIC_DESC";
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
		lfvRailReq = "base_t1";
		class LFV_Part
		{

			partId = "TK_Base_DI_Optical_FC1_Optic";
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

	class TK_Base_Hensoldt_HKV_Red_Dot_Sight_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_hensoldt_hkv_red_dot_sight.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_HENSOLDT_HKV_RED_DOT_SIGHT_OPTIC";
		descriptionShort = "$STR_TK_BASE_HENSOLDT_HKV_RED_DOT_SIGHT_OPTIC_DESC";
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
		lfvRailReq = "base_acog optic_carry_handle";
		class LFV_Part
		{

			partId = "TK_Base_Hensoldt_HKV_Red_Dot_Sight_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "family:g36 zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Base_KMZ_1P59_3_10x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_kmz_1p59_3_10x.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_KMZ_1P59_3_10X_OPTIC";
		descriptionShort = "$STR_TK_BASE_KMZ_1P59_3_10X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
		hiddenSelections[] = {};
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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.130867;
			opticsZoomMax = 0.039260;
			opticsZoomInit = 0.130867;
			discretefov[] = {0.130867, 0.039260};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_npz";
		class LFV_Part
		{

			partId = "TK_Base_KMZ_1P59_3_10x_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Base_KMZ_1P69_3_10x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_kmz_1p69_3_10x.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_KMZ_1P69_3_10X_OPTIC";
		descriptionShort = "$STR_TK_BASE_KMZ_1P69_3_10X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
		hiddenSelections[] = {};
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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.130867;
			opticsZoomMax = 0.039260;
			opticsZoomInit = 0.130867;
			discretefov[] = {0.130867, 0.039260};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_npz";
		class LFV_Part
		{

			partId = "TK_Base_KMZ_1P69_3_10x_Optic";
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

	class TK_Base_Leupold_Deltapoint_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_leupold_deltapoint.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_LEUPOLD_DELTAPOINT_OPTIC";
		descriptionShort = "$STR_TK_BASE_LEUPOLD_DELTAPOINT_OPTIC_DESC";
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
		lfvRailReq = "base_deltapoint";
		class LFV_Part
		{

			partId = "TK_Base_Leupold_Deltapoint_Optic";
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

	class TK_Base_Meprolight_Mepro_M21_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_meprolight_mepro_m21.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_MEPROLIGHT_MEPRO_M21_OPTIC";
		descriptionShort = "$STR_TK_BASE_MEPROLIGHT_MEPRO_M21_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
		lfvRailReq = "base_acog optic_carry_handle";
		class LFV_Part
		{

			partId = "TK_Base_Meprolight_Mepro_M21_Optic";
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

	class TK_Base_NPZ_1P78_1_2_8x24_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_npz_1p78_1_2,8x24.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_NPZ_1P78_1_2_8X24_OPTIC";
		descriptionShort = "$STR_TK_BASE_NPZ_1P78_1_2_8X24_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.140214;
			opticsZoomMax = 0.140214;
			opticsZoomInit = 0.140214;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_npz";
		class LFV_Part
		{

			partId = "TK_Base_NPZ_1P78_1_2_8x24_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Base_Norinco_QMK_171A_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_norinco_qmk_171a.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_NORINCO_QMK_171A_OPTIC";
		descriptionShort = "$STR_TK_BASE_NORINCO_QMK_171A_OPTIC_DESC";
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
		lfvRailReq = "base_acog optic_carry_handle";
		class LFV_Part
		{

			partId = "TK_Base_Norinco_QMK_171A_Optic";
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

	class TK_Base_Primary_Arms_Compact_Prism_Scope_2_5x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_primary_arms_compact_prism_scope_2,5x.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_PRIMARY_ARMS_COMPACT_PRISM_SCOPE_2_5X_OPTIC";
		descriptionShort = "$STR_TK_BASE_PRIMARY_ARMS_COMPACT_PRISM_SCOPE_2_5X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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
			opticsZoomMin = 0.157040;
			opticsZoomMax = 0.157040;
			opticsZoomInit = 0.157040;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_acog optic_carry_handle";
		class LFV_Part
		{

			partId = "TK_Base_Primary_Arms_Compact_Prism_Scope_2_5x_Optic";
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

	class TK_Base_Progress_PU_3_5x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_progress_pu_3,5x.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_PROGRESS_PU_3_5X_OPTIC";
		descriptionShort = "$STR_TK_BASE_PROGRESS_PU_3_5X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
			useModelOptics = 1;
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.112171;
			opticsZoomMax = 0.112171;
			opticsZoomInit = 0.112171;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_pu";
		class LFV_Part
		{

			partId = "TK_Base_Progress_PU_3_5x_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "family:mosin zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Base_SIG_Romeo_4_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_sig_romeo_4.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_SIG_ROMEO_4_OPTIC";
		descriptionShort = "$STR_TK_BASE_SIG_ROMEO_4_OPTIC_DESC";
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
		lfvRailReq = "base_t1";
		class LFV_Part
		{

			partId = "TK_Base_SIG_Romeo_4_Optic";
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

	class TK_Base_Strike_Industries_Seeker_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_strike_industries_seeker.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_STRIKE_INDUSTRIES_SEEKER_OPTIC";
		descriptionShort = "$STR_TK_BASE_STRIKE_INDUSTRIES_SEEKER_OPTIC_DESC";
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
		lfvRailReq = "base_t1";
		class LFV_Part
		{

			partId = "TK_Base_Strike_Industries_Seeker_Optic";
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

	class TK_Base_Swampfox_Justice_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_swampfox_justice.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_SWAMPFOX_JUSTICE_OPTIC";
		descriptionShort = "$STR_TK_BASE_SWAMPFOX_JUSTICE_OPTIC_DESC";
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
		lfvRailReq = "base_t1";
		class LFV_Part
		{

			partId = "TK_Base_Swampfox_Justice_Optic";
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

	class TK_Base_Trijicon_ACOG_TA01NSN_4x32_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_trijicon_acog_ta01nsn_4x32.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_TRIJICON_ACOG_TA01NSN_4X32_OPTIC";
		descriptionShort = "$STR_TK_BASE_TRIJICON_ACOG_TA01NSN_4X32_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};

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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.098150;
			opticsZoomMax = 0.098150;
			opticsZoomInit = 0.098150;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_acog optic_carry_handle";
		class LFV_Part
		{

			partId = "TK_Base_Trijicon_ACOG_TA01NSN_4x32_Optic";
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

	class TK_Base_Trijicon_ACOG_TA01NSN_4x32_TAN_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_trijicon_acog_ta01nsn_4x32_tan.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_TRIJICON_ACOG_TA01NSN_4X32_TAN_OPTIC";
		descriptionShort = "$STR_TK_BASE_TRIJICON_ACOG_TA01NSN_4X32_TAN_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};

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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.098150;
			opticsZoomMax = 0.098150;
			opticsZoomInit = 0.098150;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_acog optic_carry_handle";
		class LFV_Part
		{

			partId = "TK_Base_Trijicon_ACOG_TA01NSN_4x32_TAN_Optic";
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

	class TK_Base_Trijicon_ACOG_TA02_4x32_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_trijicon_acog_ta02_4x32.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_TRIJICON_ACOG_TA02_4X32_OPTIC";
		descriptionShort = "$STR_TK_BASE_TRIJICON_ACOG_TA02_4X32_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.098150;
			opticsZoomMax = 0.098150;
			opticsZoomInit = 0.098150;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_acog optic_carry_handle";
		class LFV_Part
		{

			partId = "TK_Base_Trijicon_ACOG_TA02_4x32_Optic";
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

	class TK_Base_Trijicon_ACOG_TA11_3_5x35_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_trijicon_acog_ta11_3,5x35.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_TRIJICON_ACOG_TA11_3_5X35_OPTIC";
		descriptionShort = "$STR_TK_BASE_TRIJICON_ACOG_TA11_3_5X35_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};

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
			opticsZoomMin = 0.112171;
			opticsZoomMax = 0.112171;
			opticsZoomInit = 0.112171;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_acog optic_carry_handle";
		class LFV_Part
		{

			partId = "TK_Base_Trijicon_ACOG_TA11_3_5x35_Optic";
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

	class TK_Base_Trijicon_MRO_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_trijicon_mro.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_TRIJICON_MRO_OPTIC";
		descriptionShort = "$STR_TK_BASE_TRIJICON_MRO_OPTIC_DESC";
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
		lfvRailReq = "base_acog optic_carry_handle";
		class LFV_Part
		{

			partId = "TK_Base_Trijicon_MRO_Optic";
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

	class TK_Base_Trijicon_REAP_IR_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_trijicon_reap-ir.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_TRIJICON_REAP_IR_OPTIC";
		descriptionShort = "$STR_TK_BASE_TRIJICON_REAP_IR_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
			opticsZoomMin = 0.157040;
			opticsZoomMax = 0.078520;
			opticsZoomInit = 0.157040;
			discretefov[] = {0.157040, 0.078520};
			discreteInitIndex = 0;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "base_acog optic_carry_handle";
		class LFV_Part
		{

			partId = "TK_Base_Trijicon_REAP_IR_Optic";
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

	class TK_Base_Trijicon_RMR_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_trijicon_rmr.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_TRIJICON_RMR_OPTIC";
		descriptionShort = "$STR_TK_BASE_TRIJICON_RMR_OPTIC_DESC";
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
		lfvRailReq = "base_rmr";
		class LFV_Part
		{

			partId = "TK_Base_Trijicon_RMR_Optic";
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

	class TK_Base_Trijicon_SRO_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_trijicon_sro.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_TRIJICON_SRO_OPTIC";
		descriptionShort = "$STR_TK_BASE_TRIJICON_SRO_OPTIC_DESC";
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
		lfvRailReq = "base_rmr";
		class LFV_Part
		{

			partId = "TK_Base_Trijicon_SRO_Optic";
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

	class TK_Base_Trijicon_SRO_FDE_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_base_trijicon_sro_fde.p3d";
		scope = 2;
		displayName = "$STR_TK_BASE_TRIJICON_SRO_FDE_OPTIC";
		descriptionShort = "$STR_TK_BASE_TRIJICON_SRO_FDE_OPTIC_DESC";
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
		lfvRailReq = "base_rmr";
		class LFV_Part
		{

			partId = "TK_Base_Trijicon_SRO_FDE_Optic";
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

	class TK_Dovetail_Aksion_EKP_1S_03_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_dovetail_aksion_ekp_1s_03.p3d";
		scope = 2;
		displayName = "$STR_TK_DOVETAIL_AKSION_EKP_1S_03_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_AKSION_EKP_1S_03_OPTIC_DESC";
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Dovetail_Aksion_EKP_1S_03_Optic";
			kind = "hg_optic";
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

	class TK_Dovetail_Aksion_EKP_8_02_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_dovetail_aksion_ekp_8_02.p3d";
		scope = 2;
		displayName = "$STR_TK_DOVETAIL_AKSION_EKP_8_02_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_AKSION_EKP_8_02_OPTIC_DESC";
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Dovetail_Aksion_EKP_8_02_Optic";
			kind = "hg_optic";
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

	class TK_Dovetail_Belomo_PK_AA_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_dovetail_belomo_pk_aa.p3d";
		scope = 2;
		displayName = "$STR_TK_DOVETAIL_BELOMO_PK_AA_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_BELOMO_PK_AA_OPTIC_DESC";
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Dovetail_Belomo_PK_AA_Optic";
			kind = "hg_optic";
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

	class TK_Dovetail_Belomo_PSO_1_4x24_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_dovetail_belomo_pso_1_4x24.p3d";
		scope = 2;
		displayName = "$STR_TK_DOVETAIL_BELOMO_PSO_1_4X24_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_BELOMO_PSO_1_4X24_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
		hiddenSelections[] = {};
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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.098150;
			opticsZoomMax = 0.098150;
			opticsZoomInit = 0.098150;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Dovetail_Belomo_PSO_1_4x24_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Dovetail_Belomo_PSO_1m2_1_4x24_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_dovetail_belomo_pso_1m2_1_4x24.p3d";
		scope = 2;
		displayName = "$STR_TK_DOVETAIL_BELOMO_PSO_1M2_1_4X24_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_BELOMO_PSO_1M2_1_4X24_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
		hiddenSelections[] = {};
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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.098150;
			opticsZoomMax = 0.098150;
			opticsZoomInit = 0.098150;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Dovetail_Belomo_PSO_1m2_1_4x24_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Dovetail_Belomo_PSO_1m2_4x24_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_dovetail_belomo_pso_1m2_4x24.p3d";
		scope = 2;
		displayName = "$STR_TK_DOVETAIL_BELOMO_PSO_1M2_4X24_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_BELOMO_PSO_1M2_4X24_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
		hiddenSelections[] = {};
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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.098150;
			opticsZoomMax = 0.098150;
			opticsZoomInit = 0.098150;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Dovetail_Belomo_PSO_1m2_4x24_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Dovetail_EKB_OKP7_Dovetail_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_dovetail_ekb_okp7_dovetail.p3d";
		scope = 2;
		displayName = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_EKB_OKP7_DOVETAIL_OPTIC_DESC";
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Dovetail_EKB_OKP7_Dovetail_Optic";
			kind = "hg_optic";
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

	class TK_Dovetail_KOMZ_Rusak_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_dovetail_komz_rusak.p3d";
		scope = 2;
		displayName = "$STR_TK_DOVETAIL_KOMZ_RUSAK_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_KOMZ_RUSAK_OPTIC_DESC";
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Dovetail_KOMZ_Rusak_Optic";
			kind = "hg_optic";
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

	class TK_Dovetail_NPZ_1P29_4x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_dovetail_npz_1p29_4x.p3d";
		scope = 2;
		displayName = "$STR_TK_DOVETAIL_NPZ_1P29_4X_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_NPZ_1P29_4X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};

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
		hiddenSelections[] = {};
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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.098150;
			opticsZoomMax = 0.098150;
			opticsZoomInit = 0.098150;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Dovetail_NPZ_1P29_4x_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Dovetail_NPZ_NSPUM_3_5x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_dovetail_npz_nspum_3,5x.p3d";
		scope = 2;
		displayName = "$STR_TK_DOVETAIL_NPZ_NSPUM_3_5X_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_NPZ_NSPUM_3_5X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};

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
			modelOptics = "\LFV_Arsenal\data\attachments\models\lfv_vista_oriental.p3d";
			preloadOpticType = "LFV_Precarga_VistaOriental";
			opticsDisablePeripherialVision = 0.67;
			opticsFlare = 1;
			opticsPPEffects[] = {"OpticsCHAbera3", "OpticsBlur1"};
			opticsZoomMin = 0.112171;
			opticsZoomMax = 0.112171;
			opticsZoomInit = 0.112171;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Dovetail_NPZ_NSPUM_3_5x_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "rail:dovetail zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_Dovetail_NPZ_PK_1_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_dovetail_npz_pk_1.p3d";
		scope = 2;
		displayName = "$STR_TK_DOVETAIL_NPZ_PK_1_OPTIC";
		descriptionShort = "$STR_TK_DOVETAIL_NPZ_PK_1_OPTIC_DESC";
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
		lfvRailReq = "optic_dovetail";
		class LFV_Part
		{

			partId = "TK_Dovetail_NPZ_PK_1_Optic";
			kind = "hg_optic";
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

	class TK_G36_Hensoldt_HKV_Carry_Handle_3x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_g36_hensoldt_hkv_carry_handle_3x.p3d";
		scope = 2;
		displayName = "$STR_TK_G36_HENSOLDT_HKV_CARRY_HANDLE_3X_OPTIC";
		descriptionShort = "$STR_TK_G36_HENSOLDT_HKV_CARRY_HANDLE_3X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_HGOptic"};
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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.130867;
			opticsZoomMax = 0.130867;
			opticsZoomInit = 0.130867;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		class OpticsInfoWeaponOverride
		{
			memoryPointCamera = "eyeIronsights";
			cameraDir = "cameraDirIronsights";
			opticsZoomMin = 0.5236;
			opticsZoomMax = 0.5236;
			opticsZoomInit = 0.5236;
			distanceZoomMin = 100;
			distanceZoomMax = 100;
			discreteDistance[] = {100};
			discreteDistanceInitIndex = 0;
			PPDOFProperties[] = {1, 0.1, 20, 200, 4, 10};
		};
		lfvRailReq = "optic_g36";
		class LFV_Part
		{

			partId = "TK_G36_Hensoldt_HKV_Carry_Handle_3x_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "family:g36 zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_G36_Hensoldt_HKV_Single_Optic_Carry_Handle_3x_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_g36_hensoldt_hkv_single_optic_carry_handle_3x.p3d";
		scope = 2;
		displayName = "$STR_TK_G36_HENSOLDT_HKV_SINGLE_OPTIC_CARRY_HANDLE_3X_OPTIC";
		descriptionShort = "$STR_TK_G36_HENSOLDT_HKV_SINGLE_OPTIC_CARRY_HANDLE_3X_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
		hiddenSelections[] = {};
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
			opticsZoomMin = 0.130867;
			opticsZoomMax = 0.130867;
			opticsZoomInit = 0.130867;
			distanceZoomMin = 100;
			distanceZoomMax = 600;
			discreteDistance[] = {100, 200, 300, 400, 500, 600};
			discreteDistanceInitIndex = 0;
			PPMaskProperties[] = {0.5, 0.5, 0.47, 0.1};
			PPLensProperties[] = {0.075, 0.15, 0, 0};
			PPBlurProperties = 0.3;
		};
		lfvRailReq = "optic_g36";
		class LFV_Part
		{

			partId = "TK_G36_Hensoldt_HKV_Single_Optic_Carry_Handle_3x_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.5;
			e = -4; v = 0; h = 0;
			d = 0; t = 8; n = 0;
			requiresAll = "family:g36 zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_P90_FN_Ring_Sight_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_p90_fn_ring_sight_std.p3d";
		scope = 2;
		displayName = "$STR_TK_P90_FN_RING_SIGHT_OPTIC";
		descriptionShort = "$STR_TK_P90_FN_RING_SIGHT_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {};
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
		lfvRailReq = "optic_p90";
		class LFV_Part
		{

			partId = "TK_P90_FN_Ring_Sight_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "family:p90 zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};

	class TK_SIG_Sauer_Echo1_Thermal_1_2x_30Hz_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_all_sig_sauer_echo1_thermal_reflex_sight_1_2x_30hz.p3d";
		scope = 2;
		displayName = "$STR_TK_SIG_SAUER_ECHO1_THERMAL_1_2X_30HZ_OPTIC";
		descriptionShort = "$STR_TK_SIG_SAUER_ECHO1_THERMAL_1_2X_30HZ_OPTIC_DESC";
		inventorySlot[] = {"LFV_ReceiverOptic", "LFV_HGOptic"};
		attachments[] = {"LFV_OpticBattery"};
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
		hiddenSelections[] = {};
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
			opticsZoomMax = 0.266364;
			opticsZoomInit = 0.523600;
			discretefov[] = {0.523600, 0.266364};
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

			partId = "TK_SIG_Sauer_Echo1_Thermal_1_2x_30Hz_Optic";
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

	class TK_SR2M_Tochmash_KP_SR2_Optic: ItemOptics_Base
	{
		model = "LFV_Arsenal\data\attachments\models\scope_sr2m_tochmash_kp_sr2.p3d";
		scope = 2;
		displayName = "$STR_TK_SR2M_TOCHMASH_KP_SR2_OPTIC";
		descriptionShort = "$STR_TK_SR2M_TOCHMASH_KP_SR2_OPTIC_DESC";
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
		lfvRailReq = "optic_sr2m";
		class LFV_Part
		{

			partId = "TK_SR2M_Tochmash_KP_SR2_Optic";
			kind = "hg_optic";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.15;
			e = -1; v = 0; h = 0;
			d = 0; t = 2; n = 0;
			requiresAll = "family:sr2m zero:rigid";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "active_sight";
		};
	};
