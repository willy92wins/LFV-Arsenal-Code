
	class TK_LFV_Armytek_Light: UniversalLight
	{
		model = "LFV_Arsenal\data\attachments\models\light_lfv_armytek.p3d";
		scope = 2;
		displayName = "$STR_TK_LFV_ARMYTEK_LIGHT";
		descriptionShort = "$STR_TK_LFV_ARMYTEK_LIGHT_DESC";
		inventorySlot[] = {"LFV_Tactical"};
		attachments[] = {"BatteryD"};
		weight = 120;
		itemSize[] = {2,1};
		lfvRailReq = "tact_pic1913";
		hiddenSelections[] = {"zbytek", "reflector", "glass", "reflector_far"};
		hiddenSelectionsTextures[] = {"LFV_Arsenal\data\attachments\textures\lfv_linterna_armytek_co.paa", "LFV_Arsenal\data\attachments\textures\lfv_linterna_armytek_co.paa", "dz\gear\tools\data\flashlight_glass.paa", "LFV_Arsenal\data\attachments\textures\lfv_linterna_armytek_co.paa"};
		hiddenSelectionsMaterials[] = {"LFV_Arsenal\data\attachments\rvmat\lfv_linterna_armytek.rvmat", "dz\weapons\attachments\data\m4_flashlight.rvmat", "dz\gear\tools\data\flashlight_glass.rvmat", "dz\weapons\attachments\data\m4_flashlight.rvmat"};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 70;
					healthLevels[] =
					{
						{1, {"LFV_Arsenal\data\attachments\rvmat\lfv_linterna_armytek.rvmat", "dz\weapons\attachments\data\m4_flashlight.rvmat", "dz\gear\tools\data\flashlight_glass.rvmat"}},
						{0.7, {}},
						{0.5, {"LFV_Arsenal\data\attachments\rvmat\lfv_linterna_armytek_damage.rvmat", "dz\weapons\attachments\data\m4_flashlight_damage.rvmat", "dz\gear\tools\data\flashlight_glass_damage.rvmat"}},
						{0.3, {}},
						{0, {"LFV_Arsenal\data\attachments\rvmat\lfv_linterna_armytek_destruct.rvmat", "dz\weapons\attachments\data\m4_flashlight_destruct.rvmat", "dz\gear\tools\data\flashlight_glass_destruct.rvmat"}}
					};
				};
			};
		};
		class LFV_Part
		{

			partId = "TK_LFV_Armytek_Light";
			kind = "tactical";
			caliber = "";
			bore = "";
			feed = "";
			massKg = 0.12;
			e = -1; v = 0; h = 0;
			d = 0; t = 1; n = 0;
			requiresAll = "family:sr2m";
			requiresAny = "";
			rejectsAny = "";
			exclusiveGroup = "";
		};
	};
