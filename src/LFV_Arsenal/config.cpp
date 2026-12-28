class CfgPatches
{
	class LFV_Arsenal
	{
		units[] = {};
		weapons[] =
		{
			"TK_MK18",
			"TK_HK416",
			"TK_AKM",
			"TK_Vector",
			"TK_M700",
			"TK_MP7A2",
			"TK_P90",
			"TK_MCX300",
			"TK_MDR",
			"TK_M3S90",
			"TK_M3S90_Tube",
			"TK_MK47",
			"TK_UMP",
			"TK_Mosin",





			"TK_PPSH41"
		};
		requiredVersion = 0.1;















		requiredAddons[] =
		{
			"DZ_Data",
			#include "config_weapons\sv98_addon.hpp"
			#include "config_weapons\sks_addon.hpp"
			#include "config_weapons\sa58_addon.hpp"

			#include "config_weapons\m60_addon.hpp"
			#include "config_weapons\rpk16_addon.hpp"



			#include "config_weapons\mp18_addon.hpp"


			#include "config_weapons\ks23_addon.hpp"
			#include "config_weapons\mr43_addon.hpp"



			#include "config_weapons\pp91_addon.hpp"



			#include "config_weapons\pm_addon.hpp"



			#include "config_weapons\rsh12_addon.hpp"
			#include "config_weapons\pb_addon.hpp"




			#include "config_weapons\axmc_addon.hpp"
			#include "config_weapons\ash12_addon.hpp"


			#include "config_weapons\deagle_addon.hpp"
			#include "config_weapons\mxlr_addon.hpp"
			#include "config_weapons\sp81_addon.hpp"
			#include "config_weapons\vpo215_addon.hpp"
			"DZ_Sounds_Effects",
			"DZ_Sounds_Weapons",
			"DZ_Weapons_Firearms", "DZ_Weapons_Firearms_CZ550",
			"DZ_Weapons_Firearms_UMP",

			"DZ_Weapons_Firearms_VSS",
			"DZ_Weapons_Firearms_MP5",
			"DZ_Weapons_Shotguns",
			"DZ_Weapons_Shotguns_RemingtonR12",
			"DZ_Weapons_Magazines",
			"DZ_Weapons_Muzzles",
			"DZ_Weapons_Optics",
			"DZ_Weapons_Supports",
			"DZ_Weapons_Lights",
			"DZ_Weapons_Ammunition",
			"DZ_Weapons_Projectiles"
		};
	};
};

class CfgMods
{
	class LFV_Arsenal
	{
		dir = "LFV_Arsenal";
		picture = "";
		action = "";
		hidePicture = 1;
		hideName = 1;
		name = "LFV Arsenal";
		credits = "";
		author = "LFV";
		version = "0.0.2-f13a";
		type = "mod";
		dependencies[] = {};
		class defs
		{




			class imageSets
			{
				files[] = {"LFV_Arsenal/GUI/imagesets/lfv_slots.imageset"};
			};
			class gameScriptModule
			{
				value = "";



				files[] = {"LFV_Arsenal/scripts/3_Game", "LFV_Arsenal/GUI/scripts/3_Game"};
			};
			class worldScriptModule
			{
				value = "";
				files[] = {"LFV_Arsenal/scripts/4_World"};
			};
			class missionScriptModule
			{
				value = "";



				files[] = {"LFV_Arsenal/GUI/scripts/5_Mission"};
			};
		};
	};
};








class CfgSlots
{
	class Slot_LFVProbeRailSlot
	{
		name = "LFVProbeRailSlot";
		displayName = "LFV Probe Rail Slot";
		ghostIcon = "set:lfv_slots image:slot_hg_rail_top";
		stackMax = 1;
	};
	class Slot_LFVProbeBarrelSlot
	{
		name = "LFVProbeBarrelSlot";
		displayName = "LFV Probe Barrel Slot";
		ghostIcon = "set:lfv_slots image:slot_barrel";
		stackMax = 1;
	};
	class Slot_LFV_Barrel
	{
		name = "LFV_Barrel";
		displayName = "$STR_LFV_SLOT_BARREL";
		ghostIcon = "set:lfv_slots image:slot_barrel";
		stackMax = 1;
	};
	class Slot_LFV_Handguard
	{
		name = "LFV_Handguard";
		displayName = "$STR_LFV_SLOT_HANDGUARD";
		ghostIcon = "set:lfv_slots image:slot_handguard";
		stackMax = 1;
	};
	class Slot_LFV_StockAdapter
	{
		name = "LFV_StockAdapter";
		displayName = "$STR_LFV_SLOT_STOCK_ADAPTER";
		ghostIcon = "set:lfv_slots image:slot_stock_adapter";
		stackMax = 1;
	};
	class Slot_LFV_Stock
	{
		name = "LFV_Stock";
		displayName = "$STR_LFV_SLOT_STOCK";
		ghostIcon = "set:lfv_slots image:slot_stock";
		stackMax = 1;
	};



	class Slot_LFV_StockPad
	{
		name = "LFV_StockPad";
		displayName = "$STR_LFV_SLOT_STOCK_PAD";
		ghostIcon = "set:lfv_slots image:slot_stock_pad";
		stackMax = 1;
	};
	class Slot_LFV_PistolGrip
	{
		name = "LFV_PistolGrip";
		displayName = "$STR_LFV_SLOT_PISTOLGRIP";
		ghostIcon = "set:lfv_slots image:slot_pistolgrip";
		stackMax = 1;
	};
	class Slot_LFV_Trigger
	{
		name = "LFV_Trigger";
		displayName = "$STR_LFV_SLOT_TRIGGER";
		ghostIcon = "set:lfv_slots image:slot_trigger";
		stackMax = 1;
	};



	class Slot_LFV_UpperReceiver
	{
		name = "LFV_UpperReceiver";
		displayName = "$STR_LFV_SLOT_UPPER_RECEIVER";
		ghostIcon = "set:lfv_slots image:slot_upper_receiver";
		stackMax = 1;
	};
	class Slot_LFV_BoltCatch
	{
		name = "LFV_BoltCatch";
		displayName = "$STR_LFV_SLOT_BOLT_CATCH";
		ghostIcon = "set:lfv_slots image:slot_bolt_catch";
		stackMax = 1;
	};
	class Slot_LFV_MagRelease
	{
		name = "LFV_MagRelease";
		displayName = "$STR_LFV_SLOT_MAG_RELEASE";
		ghostIcon = "set:lfv_slots image:slot_mag_release";
		stackMax = 1;
	};
	class Slot_LFV_TriggerGroup
	{
		name = "LFV_TriggerGroup";
		displayName = "$STR_LFV_SLOT_TRIGGER_GROUP";
		ghostIcon = "set:lfv_slots image:slot_trigger_group";
		stackMax = 1;
	};
	class Slot_LFV_Hammer
	{
		name = "LFV_Hammer";
		displayName = "$STR_LFV_SLOT_HAMMER";
		ghostIcon = "set:lfv_slots image:slot_hammer";
		stackMax = 1;
	};
	class Slot_LFV_Selector
	{
		name = "LFV_Selector";
		displayName = "$STR_LFV_SLOT_SELECTOR";
		ghostIcon = "set:lfv_slots image:slot_selector";
		stackMax = 1;
	};
	class Slot_LFV_ReceiverOptic
	{
		name = "LFV_ReceiverOptic";
		displayName = "$STR_LFV_SLOT_RECEIVER_OPTIC";
		ghostIcon = "set:lfv_slots image:slot_receiver_optic";
		stackMax = 1;
	};
	class Slot_LFV_HGRailTop
	{
		name = "LFV_HGRailTop";
		displayName = "$STR_LFV_SLOT_HG_RAIL_TOP";
		ghostIcon = "set:lfv_slots image:slot_hg_rail_top";
		stackMax = 1;
	};
	class Slot_LFV_HGOptic
	{
		name = "LFV_HGOptic";
		displayName = "$STR_LFV_SLOT_HG_OPTIC";
		ghostIcon = "set:lfv_slots image:slot_hg_optic";
		stackMax = 1;
	};
	class Slot_LFV_Muzzle
	{
		name = "LFV_Muzzle";
		displayName = "$STR_LFV_SLOT_MUZZLE";
		ghostIcon = "set:lfv_slots image:slot_muzzle";
		stackMax = 1;
	};
	class Slot_LFV_Foregrip
	{
		name = "LFV_Foregrip";
		displayName = "$STR_LFV_SLOT_FOREGRIP";
		ghostIcon = "set:lfv_slots image:slot_foregrip";
		stackMax = 1;
	};
	class Slot_LFV_Bipod
	{
		name = "LFV_Bipod";
		displayName = "$STR_LFV_SLOT_BIPOD";
		ghostIcon = "set:lfv_slots image:slot_bipod";
		stackMax = 1;
	};
	class Slot_LFV_Tactical
	{
		name = "LFV_Tactical";
		displayName = "$STR_LFV_SLOT_TACTICAL";
		ghostIcon = "set:lfv_slots image:slot_tactical";
		stackMax = 1;
	};
	class Slot_LFV_TacticalBattery
	{
		name = "LFV_TacticalBattery";
		displayName = "$STR_LFV_SLOT_TACTICAL_BATTERY";
		ghostIcon = "set:lfv_slots image:slot_tactical_battery";
		stackMax = 1;
	};
	class Slot_LFV_OpticBattery
	{
		name = "LFV_OpticBattery";
		displayName = "$STR_LFV_SLOT_OPTIC_BATTERY";
		ghostIcon = "set:lfv_slots image:slot_optic_battery";
		stackMax = 1;
	};
	class Slot_LFV_LightRing
	{
		name = "LFV_LightRing";
		displayName = "$STR_LFV_SLOT_LIGHT_RING";
		ghostIcon = "set:lfv_slots image:slot_hg_rail_top";
		stackMax = 1;
	};
};




class CfgLFVArsenal
{
	probeGate = "F1.1";
	probeVersion = "0.0.4-probe";
	probeSlots[] = {"LFVProbeRailSlot", "LFVProbeBarrelSlot"};
	probeSlotClasses[] = {"Slot_LFVProbeRailSlot", "Slot_LFVProbeBarrelSlot"};
	probeCases[] = {"G-R 101..115", "G-D 200..205", "G-N 300..303", "G-O 400..413"};


	schemaVersion = 2;
	engineVersion = "1.28";






	gateRun = 0;





	class Debug
	{
		LogLevel = 1;
	};









	class Wear
	{
		wearMax = 10000;
		recoilWearCoef = 0.40;
		jamWearCoef = 0.030;
		jamAmmoCoef = 0.012;
		suppressorWearFactor = 1.30;
		class Caliber
		{
			class cal_556x45  { wearPerShot = 4; };
			class cal_762x35  { wearPerShot = 5; };
			class cal_762x39  { wearPerShot = 5; };

			class cal_762x54r { wearPerShot = 9; };


			class cal_93x64 { wearPerShot = 15; };














			class cal_86x70 { wearPerShot = 14; };
			class cal_762x51  { wearPerShot = 8; };







			class cal_127x55 { wearPerShot = 4; };

			class cal_127x99 { wearPerShot = 38; };
			class cal_1143x23 { wearPerShot = 2; };
			class cal_545x39 { wearPerShot = 4; };










			class cal_9x39    { wearPerShot = 2; };

			class cal_9x21    { wearPerShot = 2; };



			class cal_127x33 { wearPerShot = 5; };

			class cal_762x25tt { wearPerShot = 2; };
			class cal_9x19    { wearPerShot = 2; };






			class cal_9x18pm { wearPerShot = 2; };
			class cal_46x30   { wearPerShot = 3; };
			class cal_57x28   { wearPerShot = 3; };














			class cal_26x75 { wearPerShot = 5; };
			class cal_12x70   { wearPerShot = 10; };

			class cal_23x75   { wearPerShot = 13; };





			class cal_366tkm { wearPerShot = 6; };













			class cal_68x51 { wearPerShot = 9; };








			class cal_127x108 { wearPerShot = 37; };










			class cal_58x42 { wearPerShot = 4; };









			class cal_784x49 { wearPerShot = 8; };


			class cal_20x70   { wearPerShot = 8; };
		};
	};









	class MagazineFeed
	{

		class TK_Mag_M60_Capco_M60E3_100Rnd { feed = "m60"; calibers = "762x51"; };
		class TK_Mag_UziPro_20Rnd { feed = "pistol9"; calibers = "9x19"; };



		class TK_Mag_PL15_PL15_16Rnd { feed = "pistol9"; calibers = "9x19"; };




		class TK_Mag_HK417_HK_20Rnd { feed = "g28"; calibers = "762x51"; };
		#include "config_magazine_feed\dvl10.hpp"
		#include "config_magazine_feed\t5000.hpp"
		#include "config_magazines\sv98_feed.hpp"


		#include "config_magazine_feed\g36.hpp"



		#include "config_magazine_feed\mp443.hpp"





		class TK_Mag_PKM_100Rnd { feed = "belt54"; calibers = "762x54r"; };


		class TK_Mag_TOZ106_MTs2001Sb3_2Rnd { feed = "box12"; calibers = "20x70"; };


		class TK_Mag_SR25_KAC_20Rnd { feed = "sr25"; calibers = "762x51"; };


		class TK_Mag_AR10_KAC_20Rnd { feed = "ar10"; calibers = "762x51"; };


		class TK_Mag_VeprHunter_VPO101_5Rnd { feed = "ak"; calibers = "762x51"; };

		class TK_Mag_AK308_20Rnd { feed = "ak"; calibers = "762x51"; };

		class Mag_STANAG_30Rnd        { feed = "stanag"; calibers = "556x45 762x35"; };
		class Mag_STANAGCoupled_30Rnd { feed = "stanag"; calibers = "556x45 762x35"; };
		class Mag_STANAG_60Rnd        { feed = "stanag"; calibers = "556x45 762x35"; };
		class Mag_CMAG_30Rnd          { feed = "stanag"; calibers = "556x45 762x35"; };
		class Mag_CMAG_40Rnd          { feed = "stanag"; calibers = "556x45 762x35"; };





		class Mag_CMAG_20Rnd          { feed = "stanag"; calibers = "556x45 762x35"; };

		class Mag_AKM_30Rnd           { feed = "ak"; calibers = "762x39"; };
		class Mag_AKM_Palm30Rnd       { feed = "ak"; calibers = "762x39"; };
		class Mag_AKM_Drum75Rnd       { feed = "ak"; calibers = "762x39"; };



		class Mag_UMP_25Rnd           { feed = "ump45"; calibers = "1143x23"; };
		class TK_Mag_UMP_HK_UMP_25Rnd { feed = "ump45"; calibers = "1143x23"; };




		class TK_Mag_Glock_17Rnd { feed = "pistol9"; calibers = "9x19"; };




		class TK_Mag_Glock_W_Pad_19Rnd { feed = "pistol9"; calibers = "9x19"; };
		class TK_Mag_M9_M9A3_17Rnd { feed = "pistol9"; calibers = "9x19"; };




		class TK_Mag_P226_15Rnd { feed = "pistol9"; calibers = "9x19"; };






		class TK_Mag_M1911_Colt_M1911A1_7Rnd { feed = "pistol45"; calibers = "1143x23"; };
		class TK_Mag_USP_HK_USP_12Rnd { feed = "pistol45"; calibers = "1143x23"; };
		class TK_Mag_FiveSeven_FN_20Rnd { feed="pistol57"; calibers="57x28"; };







		class TK_Mag_PM_8Rnd { feed="pistol9x18"; calibers="9x18pm"; };





		class TK_Mag_PP91_Zmz_20Rnd { feed="pistol9x18"; calibers="9x18pm"; };




		class TK_Mag_APS_APS_APB_20Rnd { feed="pistol9x18"; calibers="9x18pm"; };







		class TK_Mag_SR1MP_18Rnd { feed="pistol9x21"; calibers="9x21"; };




		class TK_Mag_SR2M_20Rnd { feed="pistol9x21"; calibers="9x21"; };






		class TK_Mag_TT_8Rnd { feed="pistol762x25"; calibers="762x25tt"; };




		class TK_Mag_MP5_HK_30Rnd { feed = "mp5"; calibers = "9x19"; };







		class TK_Mag_MP7_HK_40Rnd            { feed = "mp7"; calibers = "46x30"; };
		class TK_Mag_P90_FN_P90_50Rnd        { feed = "p90"; calibers = "57x28"; };


		class TK_Mag_AK_6l10_30Rnd      { feed = "ak"; calibers = "762x39"; };




		class TK_Mag_AK_AKMS_Aluminium_30Rnd { feed = "ak"; calibers = "762x39"; };






		class TK_Mag_AK_C10_30Rnd { feed = "ak"; calibers = "762x35"; };
		class TK_Mag_M3_7Rnd           { feed = "tube12"; calibers = "12x70"; };
		class TK_Mag_M700_Magpul_PMAG_AC_5Rnd { feed = "bolt5"; calibers = "762x51"; };




		class TK_Mag_M14_20Rnd { feed = "m14"; calibers = "762x51"; };
		class TK_Mag_STANAG_HK_Maritime_30Rnd  { feed = "stanag"; calibers = "556x45 762x35"; };
		class TK_Mag_PMAG_M3_BLK_30Rnd { feed = "stanag"; calibers = "556x45 762x35"; };
		class TK_Mag_STANAG_Magpul_PMAG_M3_BLK_30Rnd { feed = "stanag"; calibers = "762x35"; };
		class TK_Mag_STANAG_Colt_30Rnd { feed = "stanag"; calibers = "556x45"; };




		class TK_Mag_STANAG_Colt_AR15_20Rnd { feed = "stanag"; calibers = "556x45"; };







		class Mag_AK101_30Rnd { feed = "ak"; calibers = "556x45"; };
		class Mag_AK101_30Rnd_Black { feed = "ak"; calibers = "556x45"; };
		class Mag_AK101_30Rnd_Green { feed = "ak"; calibers = "556x45"; };
		class Mag_AK74_30Rnd { feed = "ak"; calibers = "545x39"; };
		class Mag_AK74_30Rnd_Black { feed = "ak"; calibers = "545x39"; };
		class Mag_AK74_30Rnd_Green { feed = "ak"; calibers = "545x39"; };
		class Mag_AK74_45Rnd { feed = "ak"; calibers = "545x39"; };
		class Mag_M14_10Rnd { feed = "m14"; calibers = "762x51"; };
		class Mag_M14_20Rnd { feed = "m14"; calibers = "762x51"; };
		class Mag_FAL_20Rnd { feed = "fal scar"; calibers = "762x51"; };
		class Mag_VSS_10Rnd { feed = "vss9"; calibers = "9x39"; };
		class Mag_SVD_10Rnd { feed = "svd54r"; calibers = "762x54r"; };
		class Mag_Saiga_5Rnd { feed = "tube12 box12"; calibers = "12x70"; };
		class Mag_Saiga_8Rnd { feed = "tube12 box12"; calibers = "12x70"; };
		class Mag_Saiga_Drum20Rnd { feed = "box12"; calibers = "12x70"; };




		class TK_Mag_MP9_BT_30Rnd { feed = "mp9"; calibers = "9x19"; };



		class TK_Mag_MC255_5Rnd { feed = "cyl12"; calibers = "12x70"; };




		class TK_Mag_Mossberg_Cap_8Rnd { feed = "tube12"; calibers = "12x70"; };




		class TK_Mag_AK_6L29_30Rnd { feed = "ak"; calibers = "556x45"; };




		class TK_Mag_Uzi_20Rnd         { feed = "pistol9"; calibers = "9x19"; };
		class TK_Mag_Uzi_25Rnd         { feed = "pistol9"; calibers = "9x19"; };
		class TK_Mag_Uzi_32Rnd         { feed = "pistol9"; calibers = "9x19"; };
		class TK_Mag_Uzi_40Rnd         { feed = "pistol9"; calibers = "9x19"; };
		class TK_Mag_Uzi_50Rnd         { feed = "pistol9"; calibers = "9x19"; };
		class TK_Mag_Uzi_BetaC_100Rnd  { feed = "pistol9"; calibers = "9x19"; };










		class TK_Mag_Glock_Big_Stick_33Rnd { feed = "pistol9"; calibers = "9x19"; };



		class TK_Mag_AK_AK103_30Rnd { feed = "ak"; calibers = "762x39"; };




		class TK_Mag_RPD_RPD_100Rnd { feed = "ak"; calibers = "762x39"; };





		class TK_Mag_MR133_6Rnd { feed = "tube12"; calibers = "12x70"; };





		class TK_Mag_MPX_SIG_30Rnd { feed = "mpx"; calibers = "9x19"; };




		class TK_Mag_STANAG_Magpul_PMAG_M3_30Rnd { feed = "stanag"; calibers = "556x45"; };






		class TK_Mag_STANAG_Magpul_PMAG_M3_Window_30Rnd { feed = "stanag"; calibers = "556x45"; };





		class TK_Mag_Saiga9_30Rnd { feed = "pp1901"; calibers = "9x19"; };





		class TK_Mag_AA12_8Rnd { feed = "box12"; calibers = "12x70"; };
		class TK_Mag_Saiga12_Sb5_5Rnd { feed = "box12"; calibers = "12x70"; };

		class TK_Mag_Ash12_10Rnd { feed = "ash12"; calibers = "127x55"; };


		class TK_Mag_MP155_6Rnd { feed = "tube12"; calibers = "12x70"; };

		class TK_Mag_Remington_Cap_4Rnd { feed = "tube12"; calibers = "12x70"; };

		class TK_Mag_MR153_4Rnd { feed = "tube12"; calibers = "12x70"; };


		class TK_Mag_VSS_VSS_Val_30Rnd { feed = "vss9"; calibers = "9x39"; };
		class TK_Mag_VSS_6L24_10Rnd { feed = "vss9"; calibers = "9x39"; };
		class TK_Mag_9A91_9A91_20Rnd { feed = "vss9"; calibers = "9x39"; };




		class TK_Mag_VSK94_9A91_20Rnd { feed = "vss9"; calibers = "9x39"; };

		class TK_Mag_AK12_30Rnd { feed = "ak"; calibers = "545x39"; };




		class TK_Mag_AK74_6l20_30Rnd { feed = "ak"; calibers = "545x39"; };
		class TK_Mag_RPK16_95Rnd { feed = "ak"; calibers = "545x39"; };




		class TK_Mag_AK545_6l23_30Rnd { feed = "ak"; calibers = "545x39"; };

		class TK_Mag_SVD_10Rnd { feed = "svd54r"; calibers = "762x54r"; };





		class TK_Mag_SVT40_10Rnd { feed = "svt54r"; calibers = "762x54r"; };



		class TK_Mag_MK17_FN_20Rnd { feed = "scar"; calibers = "762x51"; };





		class TK_Mag_FAL_DS_Arms_SA58_20Rnd { feed = "fal"; calibers = "762x51"; };



		#include "config_magazine_feed\aug.hpp"









		class TK_Mag_PPSH41_35Rnd { feed = "pistol762x25"; calibers = "762x25tt"; };






		class TK_Mag_SVDK_10Rnd { feed = "svdk10"; calibers = "93x64"; };




		#include "config_magazine_feed\ks23.hpp"




		#include "config_magazine_feed\axmc.hpp"
		#include "config_magazine_feed\rsh12.hpp"
		#include "config_magazine_feed\rhino.hpp"





		#include "config_magazine_feed\ak50.hpp"




		#include "config_magazine_feed\deagle.hpp"
		#include "config_magazine_feed\vpo215.hpp"
		#include "config_magazine_feed\sako.hpp"
		#include "config_magazine_feed\utes.hpp"
		#include "config_magazine_feed\qbz191.hpp"
		#include "config_magazine_feed\spear.hpp"
		#include "config_magazine_feed\mk18.hpp"
	};





	class Slots
	{
		class receiver
		{
			native = "";
			parent = "";
			mark = "M";
			depth = 0;
			exports = "";
			mountable = 0;
			informative = 1;
			parentsAny = "";
		};
		class barrel
		{
			label = "$STR_LFV_SLOT_BARREL";
			native = "LFV_Barrel";
			parent = "receiver";
			mark = "M";
			depth = 1;
			exports = "thread:1_2x28";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class handguard
		{
			label = "$STR_LFV_SLOT_HANDGUARD";
			native = "LFV_Handguard";
			parent = "receiver";
			mark = "M";
			depth = 1;
			exports = "rail:top_socket rail:bottom rail:side";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class stock_adapter
		{
			label = "$STR_LFV_SLOT_STOCK_ADAPTER";
			native = "LFV_StockAdapter";
			parent = "receiver";
			mark = "C";
			depth = 1;
			exports = "mount:buffer_milspec";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class stock
		{
			label = "$STR_LFV_SLOT_STOCK";
			native = "LFV_Stock";
			parent = "receiver";
			mark = "M";
			depth = 1;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class pistolgrip
		{
			label = "$STR_LFV_SLOT_PISTOLGRIP";
			native = "LFV_PistolGrip";
			parent = "receiver";
			mark = "M";
			depth = 1;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class receiver_optic
		{
			label = "$STR_LFV_SLOT_RECEIVER_OPTIC";
			native = "LFV_ReceiverOptic";
			parent = "receiver";
			mark = "O";
			depth = 1;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class hg_rail_top
		{
			label = "$STR_LFV_SLOT_HG_RAIL_TOP";
			native = "LFV_HGRailTop";
			parent = "handguard";
			mark = "O";
			depth = 2;
			exports = "rail:pic1913 zero:rigid";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class hg_optic
		{
			label = "$STR_LFV_SLOT_HG_OPTIC";
			native = "LFV_HGOptic";
			parent = "hg_rail_top";
			mark = "O";
			depth = 3;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "hg_rail_top receiver_optic handguard";
		};
		class muzzle
		{
			label = "$STR_LFV_SLOT_MUZZLE";
			native = "LFV_Muzzle";
			parent = "receiver";
			mark = "O";
			depth = 1;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class magazine
		{
			label = "$STR_LFV_SLOT_MAGAZINE";
			native = "magazine";
			parent = "receiver";
			mark = "O";
			depth = 1;




			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class foregrip
		{
			label = "$STR_LFV_SLOT_FOREGRIP";
			native = "LFV_Foregrip";
			parent = "handguard";
			mark = "O";
			depth = 2;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class bipod
		{
			label = "$STR_LFV_SLOT_BIPOD";
			native = "LFV_Bipod";
			parent = "handguard";
			mark = "O";
			depth = 2;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class tactical
		{
			label = "$STR_LFV_SLOT_TACTICAL";
			native = "LFV_Tactical";
			parent = "handguard";
			mark = "O";
			depth = 2;
			exports = "power:9v_socket";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};




		class tactical_battery
		{
			label = "$STR_LFV_SLOT_TACTICAL_BATTERY";
			native = "LFV_TacticalBattery";
			parent = "tactical";
			mark = "C";
			depth = 3;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class optic_battery
		{
			label = "$STR_LFV_SLOT_OPTIC_BATTERY";
			native = "LFV_OpticBattery";
			parent = "receiver_optic";
			mark = "C";
			depth = 4;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "receiver_optic hg_optic";
		};












		class trigger
		{
			label = "$STR_LFV_SLOT_TRIGGER";
			native = "LFV_Trigger";
			parent = "receiver";
			mark = "M";
			depth = 1;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};




















		class upper_receiver
		{
			label = "$STR_LFV_SLOT_UPPER_RECEIVER";
			native = "LFV_UpperReceiver";
			parent = "receiver";
			mark = "M";
			depth = 1;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class bolt_catch
		{
			label = "$STR_LFV_SLOT_BOLT_CATCH";
			native = "LFV_BoltCatch";
			parent = "receiver";
			mark = "M";
			depth = 1;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class mag_release
		{
			label = "$STR_LFV_SLOT_MAG_RELEASE";
			native = "LFV_MagRelease";
			parent = "receiver";
			mark = "M";
			depth = 1;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class trigger_group
		{
			label = "$STR_LFV_SLOT_TRIGGER_GROUP";
			native = "LFV_TriggerGroup";
			parent = "receiver";
			mark = "M";
			depth = 1;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class hammer
		{
			label = "$STR_LFV_SLOT_HAMMER";
			native = "LFV_Hammer";
			parent = "receiver";
			mark = "M";
			depth = 1;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
		class selector
		{
			label = "$STR_LFV_SLOT_SELECTOR";
			native = "LFV_Selector";
			parent = "receiver";
			mark = "M";
			depth = 1;
			exports = "";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};

		class light_ring
		{
			label = "$STR_LFV_SLOT_LIGHT_RING";
			native = "LFV_LightRing";
			parent = "hg_rail_top";
			mark = "O";
			depth = 2;
			exports = "mount:light_ring";
			mountable = 1;
			informative = 0;
			parentsAny = "";
		};
	};

	class HudNames
	{
		#include "config_ui\hud.hpp"
	};

	class PreviewFrames
	{
		#include "config_ui\encuadres.hpp"
	};

	class ItemShortNames
	{
		#include "config_ui\modelos.hpp"
	};









	class Iconos
	{

		generico = "set:dayz_inventory image:missing";




		class Tipos
		{



			class barrel			{ icono = "LFV_Arsenal/GUI/icons/slots/slot_barrel.paa"; };
			class handguard			{ icono = "LFV_Arsenal/GUI/icons/slots/slot_handguard.paa"; };
			class stock				{ icono = "LFV_Arsenal/GUI/icons/slots/slot_stock.paa"; };
			class stock_adapter		{ icono = "LFV_Arsenal/GUI/icons/slots/slot_stock_adapter.paa"; };
			class receiver_optic	{ icono = "LFV_Arsenal/GUI/icons/slots/slot_receiver_optic.paa"; };
			class hg_optic			{ icono = "LFV_Arsenal/GUI/icons/slots/slot_hg_optic.paa"; };
			class optic				{ icono = "LFV_Arsenal/GUI/icons/slots/slot_receiver_optic.paa"; };
			class muzzle			{ icono = "LFV_Arsenal/GUI/icons/slots/slot_muzzle.paa"; };
			class magazine			{ icono = "LFV_Arsenal/GUI/icons/slots/slot_magazine.paa"; };
			class tactical			{ icono = "LFV_Arsenal/GUI/icons/slots/slot_tactical.paa"; };
			class light_ring		{ icono = "LFV_Arsenal/GUI/icons/slots/slot_hg_rail_top.paa"; };
			class tactical_battery	{ icono = "LFV_Arsenal/GUI/icons/slots/slot_tactical_battery.paa"; };
			class optic_battery		{ icono = "LFV_Arsenal/GUI/icons/slots/slot_optic_battery.paa"; };
			class battery			{ icono = "LFV_Arsenal/GUI/icons/slots/slot_tactical_battery.paa"; };
			class pistolgrip		{ icono = "LFV_Arsenal/GUI/icons/slots/slot_pistolgrip.paa"; };
			class foregrip			{ icono = "LFV_Arsenal/GUI/icons/slots/slot_foregrip.paa"; };
			class hg_rail_top		{ icono = "LFV_Arsenal/GUI/icons/slots/slot_hg_rail_top.paa"; };
			class rail				{ icono = "LFV_Arsenal/GUI/icons/slots/slot_hg_rail_top.paa"; };
			class bipod				{ icono = "LFV_Arsenal/GUI/icons/slots/slot_bipod.paa"; };
			class trigger			{ icono = "LFV_Arsenal/GUI/icons/slots/slot_trigger.paa"; };
			class upper_receiver	{ icono = "LFV_Arsenal/GUI/icons/slots/slot_upper_receiver.paa"; };
			class bolt_catch		{ icono = "LFV_Arsenal/GUI/icons/slots/slot_bolt_catch.paa"; };
			class mag_release		{ icono = "LFV_Arsenal/GUI/icons/slots/slot_mag_release.paa"; };
			class trigger_group		{ icono = "LFV_Arsenal/GUI/icons/slots/slot_trigger_group.paa"; };
			class hammer			{ icono = "LFV_Arsenal/GUI/icons/slots/slot_hammer.paa"; };
			class selector			{ icono = "LFV_Arsenal/GUI/icons/slots/slot_selector.paa"; };
		};




		class Armas
		{




			#include "config_icons\akm.hpp"
			#include "config_icons\sr25.hpp"
			#include "config_icons\toz106.hpp"
			#include "config_icons\vepr101.hpp"
			#include "config_icons\mk17.hpp"
			#include "config_icons\aks74u.hpp"
			#include "config_icons\svd.hpp"
			#include "config_icons\ak12.hpp"
			#include "config_icons\ak308.hpp"
			#include "config_icons\benelli_m4.hpp"
			#include "config_icons\hk416a5.hpp"
			#include "config_icons\m700.hpp"
			#include "config_icons\dvl10.hpp"
			#include "config_icons\t5000.hpp"
			#include "config_icons\mcx.hpp"
			#include "config_icons\mdr.hpp"
			#include "config_icons\mk18.hpp"
			#include "config_icons\mk47.hpp"
			#include "config_icons\mp7a2.hpp"
			#include "config_icons\p90.hpp"
			#include "config_icons\vector.hpp"
			#include "config_icons\mp5.hpp"
			#include "config_icons\ump.hpp"
			#include "config_icons\mosin.hpp"
			#include "config_icons\sv98.hpp"
			#include "config_icons\glock17.hpp"
			#include "config_icons\glock18c.hpp"

			#include "config_icons\mp9.hpp"
			#include "config_icons\ak74m.hpp"
			#include "config_icons\ak74.hpp"
			#include "config_icons\m9a3.hpp"

			#include "config_icons\mc255.hpp"

			#include "config_icons\vepr136.hpp"
			#include "config_icons\ak101.hpp"

			#include "config_icons\m16a2.hpp"
			#include "config_icons\p226r.hpp"
			#include "config_icons\adar215.hpp"

			#include "config_icons\m4a1.hpp"
			#include "config_icons\rsass.hpp"

			#include "config_icons\uzi.hpp"
			#include "config_icons\uzi_pro.hpp"
			#include "config_icons\usp.hpp"
			#include "config_icons\fiveseven.hpp"

			#include "config_icons\m16a1.hpp"


			#include "config_icons\ak102.hpp"

			#include "config_icons\tx15.hpp"
			#include "config_icons\m1a.hpp"

			#include "config_icons\stm9.hpp"

			#include "config_icons\glock19x.hpp"

			#include "config_icons\ak103.hpp"


			#include "config_icons\m590.hpp"


			#include "config_icons\mr133.hpp"

			#include "config_icons\mpx.hpp"


			#include "config_icons\radian.hpp"

			#include "config_icons\saiga9.hpp"


			#include "config_icons\ak104.hpp"

			#include "config_icons\aa12.hpp"


			#include "config_icons\akms.hpp"


			#include "config_icons\velociraptor.hpp"


			#include "config_icons\rd704.hpp"
			#include "config_icons\m1911a1.hpp"
			#include "config_icons\vss.hpp"
			#include "config_icons\sr3m.hpp"
			#include "config_icons\9a91.hpp"
			#include "config_icons\rpk16.hpp"


			#include "config_icons\vsk94.hpp"






			#include "config_icons\m870.hpp"
			#include "config_icons\mp155.hpp"
			#include "config_icons\mr153.hpp"
			#include "config_icons\pkm.hpp"
			#include "config_icons\saiga12k.hpp"
			#include "config_icons\val.hpp"


			#include "config_icons\g36.hpp"
			#include "config_icons\g28.hpp"


			#include "config_icons\aks74.hpp"

			#include "config_icons\mp443.hpp"


			#include "config_icons\sks.hpp"


			#include "config_icons\sa58.hpp"


			#include "config_icons\avt40.hpp"


			#include "config_icons\ak545.hpp"



			#include "config_icons\rpd.hpp"
			#include "config_icons\m60.hpp"





			#include "config_icons\mr43.hpp"
			#include "config_icons\rfb.hpp"
			#include "config_icons\nl545.hpp"


			#include "config_icons\val_mod4.hpp"



			#include "config_icons\mp18.hpp"



			#include "config_icons\pl15.hpp"



			#include "config_icons\pp91.hpp"




			#include "config_icons\pm.hpp"



			#include "config_icons\aug.hpp"




			#include "config_icons\pb.hpp"





			#include "config_icons\sr1mp.hpp"




			#include "config_icons\aps.hpp"






			#include "config_icons\ppsh41.hpp"




			#include "config_icons\ak50.hpp"
			#include "config_icons\axmc.hpp"
			#include "config_icons\sako.hpp"
			#include "config_icons\ash12.hpp"




			#include "config_icons\sr2m.hpp"




			#include "config_icons\svdk.hpp"




			#include "config_icons\rsh12.hpp"
			#include "config_icons\rhino.hpp"
			#include "config_icons\m60_v1.hpp"
			#include "config_icons\ks23.hpp"






			#include "config_icons\type20.hpp"
			#include "config_icons\vpo215.hpp"
			#include "config_icons\mxlr.hpp"
			#include "config_icons\utes.hpp"
			#include "config_icons\qbz191.hpp"
			#include "config_icons\spear.hpp"
			#include "config_icons\sp81.hpp"
			#include "config_icons\tt.hpp"




			#include "config_icons\deagle.hpp"
		};



		class Clases
		{

			#include "config_icons\att_optic.hpp"
			class TK_AK10x_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			class TK_SVD_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			class TK_AKMS_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			class TK_AKM_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			class TK_AKS74_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			class TK_AVT40_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			class TK_SKS_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			class TK_VEPR136_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			class TK_SR3M_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			class TK_Saiga12K_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			class TK_VEPR101_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			class TK_VSS_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			class TK_Val_EKB_OKP7_Dovetail_Optic { icono = "set:dayz_inventory image:weaponoptics"; };
			#include "config_icons\att_muzzle.hpp"
			#include "config_icons\att_mount.hpp"
			class TK_LFV_Armytek_Light { icono = "LFV_Arsenal/GUI/icons/slots/slot_tactical.paa"; };
			#include "config_icons\att_bipod.hpp"
			#include "config_icons\att_foregrip.hpp"
			#include "config_icons\att_grip.hpp"
			#include "config_icons\att_stock.hpp"
			#include "config_icons\att_piezas_piloto.hpp"
		};
	};
};

#include "config_ui\anclas.hpp"











class Mode_FullAuto;
class Mode_SemiAuto;
class Mode_Burst;
class Mode_Single;

class CfgWeapons
{

	class AKM;
	class M4A1;
	class UMP45;
	class MP5K;



	class MP5K_Base;
	class Scout;
	class CZ550_Base;







	class CZ527_Base;







	class Magnum;







	class Magnum_Base;
	class Aug;







	class Aug_Base;
	class Saiga;
	class R12;







	class Izh18Shotgun;








	class Izh18;




	class Mp133Shotgun;



	class ASVAL;
	class VSS_Base;
	class Vikhr;
	class SVD;





	class SVD_Base;


	class AKS74U;


	class FAL;



	class Glock19;






	class Colt1911;






	class MakarovIJ70;






	class MakarovPB;







	class Pistol_Base;
	class Mosin9130_Base;



	class AK74;
	class M249;
	class AK101;



	class M16A2;



	class M14;




	class PM73Rak_Base;








	class LFV_ProbeRifle: AKM
	{
		scope = 2;
		displayName = "LFV Probe Rifle";
		descriptionShort = "F1.1 engine probe";
		attachments[] =
		{
			"weaponButtstockAK",
			"WeaponHandguardAK",
			"weaponWrap",
			"weaponOpticsAK",
			"weaponFlashlight",
			"weaponMuzzleAK",
			"weaponBayonetAK",
			"LFVProbeBarrelSlot"
		};
		recoilModifier[] = {1, 1, 1};
		swayModifier[] = {1, 1, 1};
	};














































	#include "config_weapons\m4a1.hpp"


	#include "config_weapons\mk18.hpp"


	#include "config_weapons\hk416.hpp"


	#include "config_weapons\akm.hpp"


	#include "config_weapons\vector.hpp"


	#include "config_weapons\glock17.hpp"
	#include "config_weapons\glock18c.hpp"



	#include "config_weapons\mp5.hpp"
	#include "config_weapons\ump.hpp"
	#include "config_weapons\mosin.hpp"
	#include "config_weapons\sv98.hpp"

	#include "config_weapons\m700.hpp"
	#include "config_weapons\dvl10.hpp"
	#include "config_weapons\t5000.hpp"


	#include "config_weapons\mp7.hpp"


	#include "config_weapons\p90.hpp"


	#include "config_weapons\mcx300.hpp"


	#include "config_weapons\mdr.hpp"


	#include "config_weapons\benelli.hpp"
	#include "config_weapons\benelli_tube.hpp"


	#include "config_weapons\mk47.hpp"



	#include "config_weapons\mp9.hpp"
	#include "config_weapons\ak74m.hpp"
	#include "config_weapons\ak74.hpp"
	#include "config_weapons\m9a3.hpp"


	#include "config_weapons\mc255.hpp"

	#include "config_weapons\vepr136.hpp"
	#include "config_weapons\ak101.hpp"



	#include "config_weapons\m16a2.hpp"
	#include "config_weapons\p226r.hpp"

	#include "config_weapons\adar215.hpp"

	#include "config_weapons\uzi.hpp"
	#include "config_weapons\uzi_pro.hpp"
	#include "config_weapons\usp.hpp"
	#include "config_weapons\fiveseven.hpp"


	#include "config_weapons\m16a1.hpp"



	#include "config_weapons\ak102.hpp"


	#include "config_weapons\tx15.hpp"
	#include "config_weapons\m1a.hpp"


	#include "config_weapons\stm9.hpp"



	#include "config_weapons\glock19x.hpp"


	#include "config_weapons\ak103.hpp"





	#include "config_weapons\m590.hpp"





	#include "config_weapons\mr133.hpp"



	#include "config_weapons\mpx.hpp"


	#include "config_weapons\radian.hpp"



	#include "config_weapons\saiga9.hpp"



	#include "config_weapons\ak104.hpp"



	#include "config_weapons\aa12.hpp"



	#include "config_weapons\akms.hpp"




	#include "config_weapons\vepr101.hpp"




	#include "config_weapons\velociraptor.hpp"



	#include "config_weapons\rd704.hpp"
	#include "config_weapons\mp155.hpp"
	#include "config_weapons\m870.hpp"
	#include "config_weapons\saiga12k.hpp"
	#include "config_weapons\mr153.hpp"
	#include "config_weapons\m1911a1.hpp"
	#include "config_weapons\val.hpp"
	#include "config_weapons\ak12.hpp"
	#include "config_weapons\ak308.hpp"
	#include "config_weapons\svd.hpp"
	#include "config_weapons\aks74u.hpp"
	#include "config_weapons\mk17.hpp"
	#include "config_weapons\vss.hpp"
	#include "config_weapons\sr3m.hpp"
	#include "config_weapons\9a91.hpp"
	#include "config_weapons\rpk16.hpp"


	#include "config_weapons\vsk94.hpp"
	#include "config_weapons\pkm.hpp"
	#include "config_weapons\toz106.hpp"
	#include "config_weapons\sr25.hpp"
	#include "config_weapons\ar10.hpp"


	#include "config_weapons\g36.hpp"
	#include "config_weapons\g28.hpp"




	#include "config_weapons\aks74.hpp"


	#include "config_weapons\mp443.hpp"



	#include "config_weapons\sks.hpp"



	#include "config_weapons\sa58.hpp"




	#include "config_weapons\avt40.hpp"




	#include "config_weapons\ak545.hpp"




	#include "config_weapons\rpd.hpp"
	#include "config_weapons\m60.hpp"



	#include "config_weapons\rfb.hpp"



	#include "config_weapons\mr43.hpp"
	#include "config_weapons\nl545.hpp"




	#include "config_weapons\val_mod4.hpp"



	#include "config_weapons\mp18.hpp"





	#include "config_weapons\pl15.hpp"






	#include "config_weapons\pp91.hpp"





	#include "config_weapons\pm.hpp"



	#include "config_weapons\aug.hpp"






	#include "config_weapons\pb.hpp"






	#include "config_weapons\aps.hpp"






	#include "config_weapons\sr2m.hpp"







	#include "config_weapons\sr1mp.hpp"






	#include "config_weapons\ppsh41.hpp"




	#include "config_weapons\ak50.hpp"
	#include "config_weapons\axmc.hpp"
	#include "config_weapons\sako.hpp"
	#include "config_weapons\ash12.hpp"







	#include "config_weapons\svdk.hpp"









	#include "config_weapons\rsh12.hpp"
	#include "config_weapons\rhino.hpp"
	#include "config_weapons\m60_v1.hpp"
	#include "config_weapons\ks23.hpp"










	#include "config_weapons\type20.hpp"
	#include "config_weapons\vpo215.hpp"
	#include "config_weapons\mxlr.hpp"
	#include "config_weapons\utes.hpp"
	#include "config_weapons\qbz191.hpp"
	#include "config_weapons\spear.hpp"
	#include "config_weapons\deagle.hpp"
	#include "config_weapons\sp81.hpp"
	#include "config_weapons\tt.hpp"
};



class CfgVehicles
{





	class Inventory_Base;
	class AK_RailHndgrd;
	class UniversalLight;
	class AK_Suppressor;
	class PSO1Optic;
	class AK_PlasticBttstck;
	class Groza_LowerReceiver;
	class M4_RISHndgrd;
	class PSO11Optic;
	class ItemOptics_Base;



	class LFV_Bipod_Base: Inventory_Base
	{
		scope = 0;
		rotationFlags = 12;
		reversed = 0;
		dispersionModifier = -0.00025000001;
		dexterityModifier = -0.2;
		hiddenSelections[] = {"camo"};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 100;
					healthLevels[] =
					{
						{1, {"DZ\weapons\attachments\data\m4_bipod.rvmat"}},
						{0.69999999, {"DZ\weapons\attachments\data\m4_bipod.rvmat"}},
						{0.5, {"DZ\weapons\attachments\data\m4_bipod_damage.rvmat"}},
						{0.30000001, {"DZ\weapons\attachments\data\m4_bipod_damage.rvmat"}},
						{0, {"DZ\weapons\attachments\data\m4_bipod_destruct.rvmat"}}
					};
				};
			};
		};
		isMeleeWeapon = 1;
		class MeleeModes
		{
			class Default { ammo = "MeleeLightBlunt"; range = 1; };
			class Heavy { ammo = "MeleeLightBlunt_Heavy"; range = 1; };
			class Sprint { ammo = "MeleeLightBlunt_Heavy"; range = 2.8; };
		};
		class AnimationSources
		{
			class bipod { source = "user"; animPeriod = 0.5; initPhase = 0; };
		};
	};





	class LFV_ProbeHndgrd: AK_RailHndgrd
	{
		scope = 2;
		displayName = "LFV Probe Handguard";
		descriptionShort = "F1.1 engine probe";
		attachments[] = {"LFVProbeRailSlot", "weaponOptics"};
		recoilModifier[] = {0.8, 0.8, 0.8};
		swayModifier[] = {1, 1, 1};
	};





	class LFV_ProbeOptic: PSO1Optic
	{
		scope = 2;
		displayName = "LFV Probe Optic";
		descriptionShort = "F1.1 engine probe";
		inventorySlot[] = {"weaponOptics", "weaponOpticsAK"};
		recoilModifier[] = {0.5, 0.5, 0.5};
		swayModifier[] = {1, 1, 1};
	};





	class LFV_ProbeRail: AK_RailHndgrd
	{
		scope = 2;
		displayName = "LFV Probe Rail";
		descriptionShort = "F1.1 engine probe";
		inventorySlot[] = {"LFVProbeRailSlot"};
		attachments[] = {"weaponOptics"};
		hasRailFunctionality = 1;
		recoilModifier[] = {0.5, 0.5, 0.5};
		swayModifier[] = {1, 1, 1};
	};





	class LFV_ProbeBarrel: AK_Suppressor
	{
		scope = 2;
		displayName = "LFV Probe Barrel";
		descriptionShort = "F1.1 engine probe";
		inventorySlot[] = {"LFVProbeBarrelSlot"};
		dispersionModifier = 0.0002;
		recoilModifier[] = {0.5, 0.5, 0.5};
		swayModifier[] = {1, 1, 1};
	};





	class LFV_ProbeMuzzle_N0: AK_Suppressor
	{
		scope = 2;
		displayName = "LFV Probe Muzzle N0";
		descriptionShort = "F1.1 engine probe";
		noiseShootModifier = 0.0;
		dispersionModifier = 0.0;
		recoilModifier[] = {0.9, 0.9, 0.9};
	};

	class LFV_ProbeMuzzle_NP10: AK_Suppressor
	{
		scope = 2;
		displayName = "LFV Probe Muzzle NP10";
		descriptionShort = "F1.1 engine probe";
		noiseShootModifier = 0.1;
		dispersionModifier = 0.0;
		recoilModifier[] = {0.9, 0.9, 0.9};
	};

	class LFV_ProbeMuzzle_NM80: AK_Suppressor
	{
		scope = 2;
		displayName = "LFV Probe Muzzle NM80";
		descriptionShort = "F1.1 engine probe";
		noiseShootModifier = -0.8;
		dispersionModifier = 0.0;
		recoilModifier[] = {0.9, 0.9, 0.9};
	};














































































	#include "config_parts\hk416a5.hpp"
	#include "config_parts\benelli.hpp"
	#include "config_parts\m700.hpp"
	#include "config_parts\mdr.hpp"
	#include "config_parts\mk18.hpp"
	#include "config_parts\mk47.hpp"
	#include "config_parts\p90.hpp"
	#include "config_parts\vector.hpp"
	#include "config_parts\m4a1.hpp"
	#include "config_parts\akm.hpp"
	#include "config_parts\mp5.hpp"
	#include "config_parts\ump.hpp"
	#include "config_parts\mosin.hpp"
	#include "config_parts\universal.hpp"
	#include "config_parts\mp9.hpp"

	#include "config_parts\aa12.hpp"
	#include "config_parts\m870.hpp"
	#include "config_parts\mr153.hpp"


	#include "config_parts\pm.hpp"


	#include "config_parts\pb.hpp"








	#include "config_attachments\ak_shared.hpp"


	#include "config_parts\aug.hpp"


	#include "config_parts\rsh12.hpp"

	#include "config_parts\rhino.hpp"



	#include "config_parts\ash12.hpp"




	#include "config_parts\mc255.hpp"
	#include "config_parts\mp155.hpp"
	#include "config_parts\mp18.hpp"




	#include "config_parts\mr43.hpp"
	#include "config_parts\mxlr.hpp"









	#include "config_parts\axmc.hpp"
	#include "config_parts\glock18c.hpp"
	#include "config_parts\nl545.hpp"
	#include "config_parts\sako.hpp"
	#include "config_parts\spear.hpp"
	#include "config_parts\ppsh41.hpp"



	#include "config_parts\9a91.hpp"
	#include "config_parts\ak102.hpp"
	#include "config_parts\ak103.hpp"
	#include "config_parts\ak12.hpp"
	#include "config_parts\ak545.hpp"
	#include "config_parts\ak74.hpp"
	#include "config_parts\ak74m.hpp"
	#include "config_parts\akms.hpp"
	#include "config_parts\aks74.hpp"
	#include "config_parts\aks74u.hpp"
	#include "config_parts\avt40.hpp"
	#include "config_parts\dvl10.hpp"
	#include "config_parts\ks23.hpp"
	#include "config_parts\m16a1.hpp"
	#include "config_parts\m16a2.hpp"
	#include "config_parts\m590.hpp"
	#include "config_parts\m60.hpp"
	#include "config_parts\mr133.hpp"
	#include "config_parts\qbz191.hpp"
	#include "config_parts\radian.hpp"
	#include "config_parts\rd704.hpp"
	#include "config_parts\rfb.hpp"
	#include "config_parts\rpd.hpp"
	#include "config_parts\rpk16.hpp"
	#include "config_parts\sa58.hpp"
	#include "config_parts\saiga12k.hpp"
	#include "config_parts\sr3m.hpp"
	#include "config_parts\sv98.hpp"
	#include "config_parts\svdk.hpp"
	#include "config_parts\t5000.hpp"
	#include "config_parts\type20.hpp"
	#include "config_parts\val.hpp"
	#include "config_parts\val_mod4.hpp"
	#include "config_parts\velociraptor.hpp"
	#include "config_parts\vepr136.hpp"
	#include "config_parts\vpo215.hpp"
	#include "config_parts\vsk94.hpp"
	#include "config_parts\vss.hpp"



	#include "config_parts\adar215.hpp"
	#include "config_parts\ak308.hpp"
	#include "config_parts\mcx.hpp"
	#include "config_parts\sr25.hpp"
	#include "config_parts\tx15.hpp"



	#include "config_parts\ak50.hpp"
	#include "config_parts\stm9.hpp"



	#include "config_parts\g36.hpp"
	#include "config_parts\mpx.hpp"
	#include "config_parts\saiga9.hpp"
	#include "config_parts\svd.hpp"
	#include "config_parts\ak104.hpp"
	#include "config_parts\pkm.hpp"
	#include "config_parts\glock17.hpp"
	#include "config_parts\glock19x.hpp"
	#include "config_parts\m1911a1.hpp"
	#include "config_parts\p226r.hpp"
	#include "config_parts\pl15.hpp"
	#include "config_parts\sr2m.hpp"
	#include "config_parts\usp.hpp"
	#include "config_parts\vepr101.hpp"
	#include "config_parts\g28.hpp"
	#include "config_parts\pd.hpp"
	#include "config_parts\pp-19-01.hpp"
	#include "config_attachments\optic.hpp"
	#include "config_attachments\optic_okp7.hpp"
	#include "config_attachments\muzzle.hpp"
	#include "config_attachments\mount.hpp"
	#include "config_attachments\light.hpp"
	#include "config_attachments\bipod.hpp"
	#include "config_attachments\foregrip.hpp"
	#include "config_attachments\grip.hpp"
	#include "config_attachments\stock.hpp"
	#include "config_attachments\stock_factory.hpp"
};

class CfgAmmo
{
	class Bullet_556x45;



	class Bullet_12GaugePellets;
	class Bullet_12GaugeSlug;




	class Bullet_9x19;



	class Bullet_9x39;



	class Bullet_308Win;

	class Bullet_45ACP;



	class TK_Bullet_46x30_FMJ_SX: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_46x30_FMJ_SX";
		initSpeed=722;
		airFriction=-0.00180;
		caliber=0.9;
		weight=0.002;
		class DamageApplied
		{
			type="Projectile";
			class Health
			{
				damage=40;
			};
			class Blood
			{
				damage=100;
			};
			class Shock
			{
				damage=40;
			};
		};
	};


	class TK_Bullet_46x30_AP_SX: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_46x30_AP_SX";
		initSpeed=758;
		airFriction=-0.00171;
		caliber=0.9;
		weight=0.002;
		class DamageApplied
		{
			type="Projectile";
			class Health
			{
				damage=36;
			};
			class Blood
			{
				damage=100;
			};
			class Shock
			{
				damage=36;
			};
		};
	};


	class TK_Bullet_46x30_Subsonic_SX: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_46x30_Subsonic_SX";
		initSpeed=303;
		airFriction=-0.00180;
		caliber=0.9;
		weight=0.002;
		class DamageApplied
		{
			type="Projectile";
			class Health
			{
				damage=40;
			};
			class Blood
			{
				damage=100;
			};
			class Shock
			{
				damage=40;
			};
		};
	};









	class TK_Bullet_93x64_TUG: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_93x64_TUG";
		initSpeed=785;
		airFriction=-0.00100;
		caliber=1.0;
		weight=0.019;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=238; };
			class Blood { damage=100; };
			class Shock { damage=238; };
		};
	};





	class TK_Bullet_127x99_PS: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_127x99_PS";
		initSpeed=887;
		airFriction=-0.00100;
		caliber=1.0;
		weight=0.0427672806;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=851; };
			class Blood { damage=100; };
			class Shock { damage=851; };
		};
	};











	class TK_Bullet_366tkm_PS: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_366tkm_PS";
		initSpeed=610;
		airFriction=-0.00115;
		caliber=1.0;
		weight=0.0126;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=119; };
			class Blood { damage=100; };
			class Shock { damage=119; };
		};
	};















	class TK_Bullet_127x108_PS: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_127x108_PS";
		initSpeed=820;
		airFriction=-0.00100;
		caliber=1.0;
		weight=0.0483;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=822; };
			class Blood { damage=100; };
			class Shock { damage=822; };
		};
	};












	class TK_Bullet_58x42_PS: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_58x42_PS";
		initSpeed=840;
		airFriction=-0.00125;
		caliber=1.0;
		weight=0.0045;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=121; };
			class Blood { damage=100; };
			class Shock { damage=121; };
		};
	};



	class TK_Bullet_9x21_PS: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_9x21_PS";
		initSpeed=415;
		airFriction=-0.00230;
		caliber=0.8;
		weight=0.0067;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=45; };
			class Blood { damage=100; };
			class Shock { damage=45; };
		};
	};









	class TK_Bullet_127x55_PS: Bullet_9x39
	{
		scope=1;
		spawnPileType="TK_Ammo_127x55_PS";
		initSpeed=300;
		airFriction=-0.001725;
		caliber=1.0;
		weight=0.0317;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=111; };
			class Blood { damage=100; };
			class Shock { damage=111; };
	};
	};




	class TK_Bullet_127x33_PS: Bullet_9x19
	{
		scope=1;
		spawnPileType="TK_Ammo_127x33_PS";
		initSpeed=449.58;
		weight=0.019439673;

		airFriction=-0.00230;
		caliber=0.8;


		class DamageApplied
		{
			type="Projectile";
			class Health { damage=153; };
			class Blood { damage=100; };
			class Shock { damage=153; };
		};
	};












	class TK_Bullet_86x70_PS: Bullet_308Win
	{
		scope=1;
		spawnPileType="TK_Ammo_86x70_PS";
		initSpeed=871.728;
		airFriction=-0.00100;
		caliber=1.0;
		weight=0.0161997275;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=311; };
			class Blood { damage=100; };
			class Shock { damage=311; };
		};
	};










	class TK_Bullet_784x49_PS: Bullet_308Win
	{
		scope=1;
		spawnPileType="TK_Ammo_784x49_PS";
		initSpeed=810.768;
		airFriction=-0.00100;
		caliber=1.0;
		weight=0.0103678256;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=172; };
			class Blood { damage=100; };
			class Shock { damage=172; };
		};
	};












	class TK_Bullet_68x51_PS: Bullet_308Win
	{
		scope=1;
		spawnPileType="TK_Ammo_68x51_PS";
		initSpeed=914.4;
		airFriction=-0.00100;
		caliber=1.0;
		weight=0.0087478528;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=185; };
			class Blood { damage=100; };
			class Shock { damage=185; };
		};
	};



	class TK_Bullet_762x25TT_PS: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_762x25TT_PS";
		initSpeed=430;
		airFriction=-0.00230;
		caliber=0.8;
		weight=0.0055;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=40; };
			class Blood { damage=100; };
			class Shock { damage=40; };
		};
	};



	class TK_Bullet_57x28_SS190: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_57x28_SS190";
	};

	class TK_Bullet_57x28_SS198LF: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_57x28_SS198LF";
	};

	class TK_Bullet_57x28_SB193: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_57x28_SB193";
	};


	class TK_Bullet_762x35_M62: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_762x35_M62";
	};

	class TK_Bullet_762x35_AP: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_762x35_AP";
	};

	class TK_Bullet_762x35_Whisper: Bullet_556x45
	{
		scope=1;
		spawnPileType="TK_Ammo_762x35_Whisper";
	};




















	class TK_Bullet_20x70_Shot75: Bullet_12GaugePellets
	{
		scope=1;
		spawnPileType="TK_Ammo_20x70_Shot75";
		initSpeed=340;
		airFriction=-0.00575;
		caliber=0.5;
		weight=0.002505;
		projectilesCount=10;
		class DamageApplied
		{
			type="Projectile";
			class Health
			{
				damage=18;
			};
			class Blood
			{
				damage=100;
			};
			class Shock
			{
				damage=18;
			};
		};
	};


	class TK_Bullet_20x70_Shot62: Bullet_12GaugePellets
	{
		scope=1;
		spawnPileType="TK_Ammo_20x70_Shot62";
		initSpeed=340;
		airFriction=-0.00575;
		caliber=0.5;
		weight=0.001415;
		projectilesCount=18;
		class DamageApplied
		{
			type="Projectile";
			class Health
			{
				damage=10;
			};
			class Blood
			{
				damage=100;
			};
			class Shock
			{
				damage=10;
			};
		};
	};



	class TK_Bullet_20x70_Shot56: Bullet_12GaugePellets
	{
		scope=1;
		spawnPileType="TK_Ammo_20x70_Shot56";
		initSpeed=340;
		airFriction=-0.00575;
		caliber=0.5;
		weight=0.001043;
		projectilesCount=25;
		class DamageApplied
		{
			type="Projectile";
			class Health
			{
				damage=7;
			};
			class Blood
			{
				damage=100;
			};
			class Shock
			{
				damage=7;
			};
		};
	};






	class TK_Bullet_20x70_Poleva3: Bullet_12GaugeSlug
	{
		scope=1;
		spawnPileType="TK_Ammo_20x70_Poleva3";
		initSpeed=380;
		airFriction=-0.005;
		caliber=1;
		weight=0.021;
		projectilesCount=1;
		class DamageApplied
		{
			type="Projectile";
			class Health
			{
				damage=83;
			};
			class Blood
			{
				damage=100;
			};
			class Shock
			{
				damage=83;
			};
		};
	};


	class TK_Bullet_20x70_Poleva6u: Bullet_12GaugeSlug
	{
		scope=1;
		spawnPileType="TK_Ammo_20x70_Poleva6u";
		initSpeed=323;
		airFriction=-0.005;
		caliber=1;
		weight=0.021;
		projectilesCount=1;
		class DamageApplied
		{
			type="Projectile";
			class Health
			{
				damage=60;
			};
			class Blood
			{
				damage=100;
			};
			class Shock
			{
				damage=60;
			};
		};
	};




















	class TK_Bullet_9x18PM_PS: Bullet_9x19
	{
		scope=1;
		spawnPileType="TK_Ammo_9x18PM_PS";
		initSpeed=315;
		airFriction=-0.00230;
		caliber=0.8;
		weight=0.0061;
		class DamageApplied
		{
			type="Projectile";
			class Health
			{
				damage=24;
			};
			class Blood
			{
				damage=100;
			};
			class Shock
			{
				damage=24;
			};
		};
	};



	class TK_Bullet_23x75_Barrikada: Bullet_12GaugeSlug
	{
		scope=1;
		spawnPileType="TK_Ammo_23x75_Barrikada";
		initSpeed=380;
		airFriction=-0.005;
		caliber=1;
		weight=0.035;
		projectilesCount=1;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=138; };
			class Blood { damage=100; };
			class Shock { damage=138; };
		};
	};



	class TK_Bullet_23x75_Shrapnel10: Bullet_12GaugePellets
	{
		scope=1;
		spawnPileType="TK_Ammo_23x75_Shrapnel10";
		initSpeed=340;
		airFriction=-0.00575;
		caliber=0.5;
		weight=0.005;
		projectilesCount=10;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=35; };
			class Blood { damage=100; };
			class Shock { damage=35; };
		};
	};



	class TK_Bullet_45ACP_HydraShok: Bullet_45ACP
	{
		scope=1;
		spawnPileType="TK_Ammo_45ACP_HydraShok";
		initSpeed=252;
		airFriction=-0.00105;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=44; };
			class Blood { damage=100; };
			class Shock { damage=44; };
		};
	};


	class TK_Bullet_45ACP_RIP: Bullet_45ACP
	{
		scope=1;
		spawnPileType="TK_Ammo_45ACP_RIP";
		initSpeed=234;
		airFriction=-0.00115;
		class DamageApplied
		{
			type="Projectile";
			class Health { damage=52; };
			class Blood { damage=100; };
			class Shock { damage=52; };
		};
	};

};

class CfgMagazines
{


	class Magazine_Base;








	class Mag_CZ527_5rnd;








	class Mag_357Speedloader_6Rnd;
	class Mag_AKM_30Rnd;
	class Mag_STANAG_30Rnd;
	class Mag_Saiga_5Rnd;

	class Mag_Vikhr_30Rnd;





	class Mag_Aug_30Rnd;
	class Mag_VSS_10Rnd;
	class Mag_Glock_15Rnd;
	class Mag_CMAG_20Rnd;
	class Mag_MP5_30Rnd;






	class Mag_MP5_15Rnd;
	class Mag_AK101_30Rnd;
	class Mag_Saiga_8Rnd;
	class Mag_AK74_30Rnd;
	class Mag_UMP_25Rnd;






	class Mag_1911_7Rnd;






	class Mag_IJ70_8Rnd;



	class Ammo_556x45;



	class Ammo_12gaPellets;
	class Ammo_12gaSlug;




	class Ammo_9x19;



	class Ammo_9x39;



	class Ammo_308Win;

	class Ammo_45ACP;





	class Mag_M14_20Rnd;
	class Mag_SVD_10Rnd;
	class Mag_FAL_20Rnd;




	class Mag_CZ61_20Rnd;



	class TK_Ammo_46x30_FMJ_SX: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_46X30_FMJ_SX";
		descriptionShort="$STR_TK_AMMO_46X30_FMJ_SX_DESC";
		ammo="TK_Bullet_46x30_FMJ_SX";

		model="LFV_Arsenal\data\municion\models\patron_46x30_fmj_sx.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_fmj_sx.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_fmj_sx.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_fmj_sx.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_fmj_sx.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_fmj_sx.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_46x30_AP_SX: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_46X30_AP_SX";
		descriptionShort="$STR_TK_AMMO_46X30_AP_SX_DESC";
		ammo="TK_Bullet_46x30_AP_SX";

		model="LFV_Arsenal\data\municion\models\patron_46x30_ap_sx.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_ap_sx.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_ap_sx.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_ap_sx.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_ap_sx.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_ap_sx.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_46x30_Subsonic_SX: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_46X30_SUBSONIC_SX";
		descriptionShort="$STR_TK_AMMO_46X30_SUBSONIC_SX_DESC";
		ammo="TK_Bullet_46x30_Subsonic_SX";

		model="LFV_Arsenal\data\municion\models\patron_46x30_subsonic_sx.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_subsonic_sx.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_subsonic_sx.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_subsonic_sx.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_subsonic_sx.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_46x30_subsonic_sx.rvmat"}}
					};
				};
			};
		};

	};


	class TK_Ammo_762x25TT_PS: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_762X25TT_PS";
		descriptionShort="$STR_TK_AMMO_762X25TT_PS_DESC";
		caliber="762x25tt";
		ammo="TK_Bullet_762x25TT_PS";

		model="LFV_Arsenal\data\municion\models\patron_762x25tt_pst_gzh.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_762x25tt_pst_gzh.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_762x25tt_pst_gzh.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_762x25tt_pst_gzh.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_762x25tt_pst_gzh.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_762x25tt_pst_gzh.rvmat"}}
					};
				};
			};
		};

	};



	class TK_Ammo_93x64_TUG: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_93X64_TUG";
		descriptionShort="$STR_TK_AMMO_93X64_TUG_DESC";
		caliber="93x64";
		ammo="TK_Bullet_93x64_TUG";

		model="LFV_Arsenal\data\municion\models\patron_93x64_sp.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_93x64_sp.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_93x64_sp.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_93x64_sp.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_93x64_sp.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_93x64_sp.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_127x33_PS: Ammo_9x19
	{
		scope=2;
		displayName="$STR_TK_AMMO_127X33_PS";
		descriptionShort="$STR_TK_AMMO_127X33_PS_DESC";
		caliber="127x33";
		ammo="TK_Bullet_127x33_PS";



		weight=19.44;

		model="LFV_Arsenal\data\municion\models\patron_127x33_jhp.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_127x33_jhp.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_127x33_jhp.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_127x33_jhp.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_127x33_jhp.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_127x33_jhp.rvmat"}}
					};
				};
			};
		};

	};


	class TK_Ammo_127x99_PS: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_127X99_PS";
		descriptionShort="$STR_TK_AMMO_127X99_PS_DESC";
		caliber="127x99";
		ammo="TK_Bullet_127x99_PS";
		weight=115;
		count=10;

		model="LFV_Arsenal\data\municion\models\patron_127x99_m33.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_127x99_m33.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_127x99_m33.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_127x99_m33.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_127x99_m33.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_127x99_m33.rvmat"}}
					};
				};
			};
		};

	};


	class TK_Ammo_9x21_PS: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_9X21_PS";
		descriptionShort="$STR_TK_AMMO_9X21_PS_DESC";
		caliber="9x21";
		ammo="TK_Bullet_9x21_PS";

		model="LFV_Arsenal\data\municion\models\patron_9x21.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_9x21.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_9x21.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_9x21.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_9x21.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_9x21.rvmat"}}
					};
				};
			};
		};

	};





	class TK_Ammo_366tkm_PS: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_366TKM_PS";
		descriptionShort="$STR_TK_AMMO_366TKM_PS_DESC";
		caliber="366tkm";
		ammo="TK_Bullet_366tkm_PS";
		weight=13;

		model="LFV_Arsenal\data\municion\models\patron_366tkm_fmj.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_366tkm_fmj.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_366tkm_fmj.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_366tkm_fmj.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_366tkm_fmj.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_366tkm_fmj.rvmat"}}
					};
				};
			};
		};

	};







	class TK_Ammo_127x108_PS: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_127X108_PS";
		descriptionShort="$STR_TK_AMMO_127X108_PS_DESC";
		caliber="127x108";
		ammo="TK_Bullet_127x108_PS";
		weight=48;

		model="LFV_Arsenal\data\municion\models\patron_127x108.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_127x108.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_127x108.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_127x108.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_127x108.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_127x108.rvmat"}}
					};
				};
			};
		};

	};




	class TK_Ammo_58x42_PS: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_58X42_PS";
		descriptionShort="$STR_TK_AMMO_58X42_PS_DESC";
		caliber="58x42";
		ammo="TK_Bullet_58x42_PS";
		weight=5;

		model="LFV_Arsenal\data\municion\models\patron_58x42_dbp191.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_58x42_dbp191.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_58x42_dbp191.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_58x42_dbp191.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_58x42_dbp191.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_58x42_dbp191.rvmat"}}
					};
				};
			};
		};

	};




	class TK_Ammo_127x55_PS: Ammo_9x39
	{
		scope=2;
		displayName="$STR_TK_AMMO_127X55_PS";
		descriptionShort="$STR_TK_AMMO_127X55_PS_DESC";
		caliber="127x55";
		weight=32;
		ammo="TK_Bullet_127x55_PS";

		model="LFV_Arsenal\data\municion\models\patron_12,7x55_ps12.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_12,7x55_ps12.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_12,7x55_ps12.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_12,7x55_ps12.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_12,7x55_ps12.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_12,7x55_ps12.rvmat"}}
					};
				};
			};
		};

	};





	class TK_Ammo_86x70_PS: Ammo_308Win
	{
		scope=2;
		displayName="$STR_TK_AMMO_86X70_PS";
		descriptionShort="$STR_TK_AMMO_86X70_PS_DESC";
		caliber="86x70";
		weight=16;
		ammo="TK_Bullet_86x70_PS";

		model="LFV_Arsenal\data\municion\models\patron_86x70_lapua_magnum.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_86x70_lapua_magnum.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_86x70_lapua_magnum.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_86x70_lapua_magnum.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_86x70_lapua_magnum.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_86x70_lapua_magnum.rvmat"}}
					};
				};
			};
		};

	};





	class TK_Ammo_784x49_PS: Ammo_308Win
	{
		scope=2;
		displayName="$STR_TK_AMMO_784X49_PS";
		descriptionShort="$STR_TK_AMMO_784X49_PS_DESC";
		caliber="784x49";
		weight=10;
		ammo="TK_Bullet_784x49_PS";

		model="LFV_Arsenal\data\municion\models\patron_784x49.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_784x49.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_784x49.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_784x49.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_784x49.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_784x49.rvmat"}}
					};
				};
			};
		};

	};




	class TK_Ammo_68x51_PS: Ammo_308Win
	{
		scope=2;
		displayName="$STR_TK_AMMO_68X51_PS";
		descriptionShort="$STR_TK_AMMO_68X51_PS_DESC";
		caliber="68x51";
		weight=9;
		ammo="TK_Bullet_68x51_PS";

		model="LFV_Arsenal\data\municion\models\patron_68x51_fmj.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_68x51_fmj.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_68x51_fmj.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_68x51_fmj.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_68x51_fmj.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_68x51_fmj.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_57x28_SS190: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_57X28_SS190";
		descriptionShort="$STR_TK_AMMO_57X28_SS190_DESC";
		ammo="TK_Bullet_57x28_SS190";

		model="LFV_Arsenal\data\municion\models\patron_57x28_ss190.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_ss190.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_ss190.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_ss190.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_ss190.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_ss190.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_57x28_SS198LF: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_57X28_SS198LF";
		descriptionShort="$STR_TK_AMMO_57X28_SS198LF_DESC";
		ammo="TK_Bullet_57x28_SS198LF";

		model="LFV_Arsenal\data\municion\models\patron_57x28_ss198lf.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_ss198lf.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_ss198lf.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_ss198lf.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_ss198lf.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_ss198lf.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_57x28_SB193: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_57X28_SB193";
		descriptionShort="$STR_TK_AMMO_57X28_SB193_DESC";
		ammo="TK_Bullet_57x28_SB193";

		model="LFV_Arsenal\data\municion\models\patron_57x28_sb193.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_sb193.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_sb193.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_sb193.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_sb193.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_57x28_sb193.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_762x35_M62: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_762X35_M62";
		descriptionShort="$STR_TK_AMMO_762X35_M62_DESC";
		ammo="TK_Bullet_762x35_M62";

		model="LFV_Arsenal\data\municion\models\patron_762x35_m62.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_m62.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_m62.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_m62.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_m62.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_m62.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_762x35_AP: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_762X35_AP";
		descriptionShort="$STR_TK_AMMO_762X35_AP_DESC";
		ammo="TK_Bullet_762x35_AP";

		model="LFV_Arsenal\data\municion\models\patron_762x35_ap.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_ap.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_ap.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_ap.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_ap.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_ap.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_762x35_Whisper: Ammo_556x45
	{
		scope=2;
		displayName="$STR_TK_AMMO_762X35_WHISPER";
		descriptionShort="$STR_TK_AMMO_762X35_WHISPER_DESC";
		ammo="TK_Bullet_762x35_Whisper";

		model="LFV_Arsenal\data\municion\models\patron_762x35_whisper.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_whisper.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_whisper.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_whisper.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_whisper.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_762x35_whisper.rvmat"}}
					};
				};
			};
		};

	};








	class TK_Ammo_20x70_Shot75: Ammo_12gaPellets
	{
		scope=2;
		displayName="$STR_TK_AMMO_20X70_SHOT75";
		descriptionShort="$STR_TK_AMMO_20X70_SHOT75_DESC";
		ammo="TK_Bullet_20x70_Shot75";

		model="LFV_Arsenal\data\municion\models\patron_20x70_shot75.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot75.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot75.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot75.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot75.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot75.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_20x70_Shot62: Ammo_12gaPellets
	{
		scope=2;
		displayName="$STR_TK_AMMO_20X70_SHOT62";
		descriptionShort="$STR_TK_AMMO_20X70_SHOT62_DESC";
		ammo="TK_Bullet_20x70_Shot62";

		model="LFV_Arsenal\data\municion\models\patron_20x70_shot62.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot62.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot62.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot62.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot62.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot62.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_20x70_Shot56: Ammo_12gaPellets
	{
		scope=2;
		displayName="$STR_TK_AMMO_20X70_SHOT56";
		descriptionShort="$STR_TK_AMMO_20X70_SHOT56_DESC";
		ammo="TK_Bullet_20x70_Shot56";

		model="LFV_Arsenal\data\municion\models\patron_20x70_shot56.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot56.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot56.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot56.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot56.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_shot56.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_20x70_Poleva3: Ammo_12gaSlug
	{
		scope=2;
		displayName="$STR_TK_AMMO_20X70_POLEVA3";
		descriptionShort="$STR_TK_AMMO_20X70_POLEVA3_DESC";
		ammo="TK_Bullet_20x70_Poleva3";

		model="LFV_Arsenal\data\municion\models\patron_20x70_slug_poleva_3.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_slug_poleva_3.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_slug_poleva_3.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_slug_poleva_3.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_slug_poleva_3.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_slug_poleva_3.rvmat"}}
					};
				};
			};
		};

	};

	class TK_Ammo_20x70_Poleva6u: Ammo_12gaSlug
	{
		scope=2;
		displayName="$STR_TK_AMMO_20X70_POLEVA6U";
		descriptionShort="$STR_TK_AMMO_20X70_POLEVA6U_DESC";
		ammo="TK_Bullet_20x70_Poleva6u";

		model="LFV_Arsenal\data\municion\models\patron_20x70_slug_poleva_6u.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_slug_poleva_6u.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_slug_poleva_6u.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_slug_poleva_6u.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_slug_poleva_6u.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_20x70_slug_poleva_6u.rvmat"}}
					};
				};
			};
		};

	};










	class TK_Ammo_9x18PM_PS: Ammo_9x19
	{
		scope=2;
		displayName="$STR_TK_AMMO_9X18PM_PS";
		descriptionShort="$STR_TK_AMMO_9X18PM_PS_DESC";
		weight=6;
		ammo="TK_Bullet_9x18PM_PS";

		model="LFV_Arsenal\data\municion\models\patron_9x18pm_ps_gs_ppo.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_9x18pm_ps_gs_ppo.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_9x18pm_ps_gs_ppo.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_9x18pm_ps_gs_ppo.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_9x18pm_ps_gs_ppo.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_9x18pm_ps_gs_ppo.rvmat"}}
					};
				};
			};
		};

	};
















	class TK_Ammo_23x75_Barrikada: Ammo_12gaSlug
	{
		scope=2;
		displayName="$STR_TK_AMMO_23X75_BARRIKADA";
		descriptionShort="$STR_TK_AMMO_23X75_BARRIKADA_DESC";
		caliber="23x75";
		ammo="TK_Bullet_23x75_Barrikada";

		model="LFV_Arsenal\data\municion\models\patron_23x75_barricade.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_23x75_barricade.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_23x75_barricade.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_23x75_barricade.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_23x75_barricade.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_23x75_barricade.rvmat"}}
					};
				};
			};
		};

	};
	class TK_Ammo_23x75_Shrapnel10: Ammo_12gaPellets
	{
		scope=2;
		displayName="$STR_TK_AMMO_23X75_SHRAPNEL10";
		descriptionShort="$STR_TK_AMMO_23X75_SHRAPNEL10_DESC";
		caliber="23x75";
		ammo="TK_Bullet_23x75_Shrapnel10";

		model="LFV_Arsenal\data\municion\models\patron_23x75_shrapnel_10.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_23x75_shrapnel_10.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_23x75_shrapnel_10.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_23x75_shrapnel_10.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_23x75_shrapnel_10.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_23x75_shrapnel_10.rvmat"}}
					};
				};
			};
		};

	};



	class TK_Ammo_45ACP_HydraShok: Ammo_45ACP
	{
		scope=2;
		displayName="$STR_TK_AMMO_45ACP_HYDRASHOK";
		descriptionShort="$STR_TK_AMMO_45ACP_HYDRASHOK_DESC";
		caliber="1143x23";
		ammo="TK_Bullet_45ACP_HydraShok";
		model="LFV_Arsenal\data\municion\models\patron_1143x23_acp_hydra_shok.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_1143x23_acp_hydra_shok.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_1143x23_acp_hydra_shok.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_1143x23_acp_hydra_shok.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_1143x23_acp_hydra_shok.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_1143x23_acp_hydra_shok.rvmat"}}
					};
				};
			};
		};
	};


	class TK_Ammo_45ACP_RIP: Ammo_45ACP
	{
		scope=2;
		displayName="$STR_TK_AMMO_45ACP_RIP";
		descriptionShort="$STR_TK_AMMO_45ACP_RIP_DESC";
		caliber="1143x23";
		ammo="TK_Bullet_45ACP_RIP";
		model="LFV_Arsenal\data\municion\models\patron_1143x23_rip.p3d";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=100;
					healthLevels[]=
					{
						{1.0,{"LFV_Arsenal\data\municion\rvmat\patron_1143x23_rip.rvmat"}},
						{0.7,{"LFV_Arsenal\data\municion\rvmat\patron_1143x23_rip.rvmat"}},
						{0.5,{"LFV_Arsenal\data\municion\rvmat\patron_1143x23_rip.rvmat"}},
						{0.3,{"LFV_Arsenal\data\municion\rvmat\patron_1143x23_rip.rvmat"}},
						{0.0,{"LFV_Arsenal\data\municion\rvmat\patron_1143x23_rip.rvmat"}}
					};
				};
			};
		};
	};

	#include "config_magazines\akm.hpp"
	#include "config_magazines\vector.hpp"
	#include "config_magazines\mp5.hpp"
	#include "config_magazines\ump.hpp"
	#include "config_magazines\benelli.hpp"
	#include "config_magazines\m700.hpp"
	#include "config_magazines\dvl10.hpp"
	#include "config_magazines\t5000.hpp"
	#include "config_magazines\mk18.hpp"
	#include "config_magazines\mp7.hpp"
	#include "config_magazines\p90.hpp"
	#include "config_magazines\hk416a5.hpp"
	#include "config_magazines\mcx.hpp"
	#include "config_magazines\m4a1.hpp"
	#include "config_magazines\mp9.hpp"
	#include "config_magazines\ak74m.hpp"

	#include "config_magazines\m9a3.hpp"
	#include "config_magazines\mc255.hpp"
	#include "config_magazines\ak101.hpp"
	#include "config_magazines\p226r.hpp"
	#include "config_magazines\adar215.hpp"

	#include "config_magazines\uzi.hpp"
	#include "config_magazines\uzi_pro.hpp"
	#include "config_magazines\usp.hpp"
	#include "config_magazines\fiveseven.hpp"
	#include "config_magazines\m16a1.hpp"
	#include "config_magazines\ak102.hpp"
	#include "config_magazines\tx15.hpp"
	#include "config_magazines\m1a.hpp"
	#include "config_magazines\stm9.hpp"


	#include "config_magazines\glock19x.hpp"
	#include "config_magazines\ak103.hpp"
	#include "config_magazines\m590.hpp"

	#include "config_magazines\mr133.hpp"
	#include "config_magazines\mpx.hpp"
	#include "config_magazines\radian.hpp"
	#include "config_magazines\saiga9.hpp"


	#include "config_magazines\ak104.hpp"

	#include "config_magazines\aa12.hpp"
	#include "config_magazines\akms.hpp"


	#include "config_magazines\vepr101.hpp"


	#include "config_magazines\velociraptor.hpp"
	#include "config_magazines\mp155.hpp"
	#include "config_magazines\m870.hpp"
	#include "config_magazines\saiga12k.hpp"
	#include "config_magazines\mr153.hpp"
	#include "config_magazines\val.hpp"
	#include "config_magazines\9a91.hpp"
	#include "config_magazines\rpk16.hpp"


	#include "config_magazines\vsk94.hpp"
	#include "config_magazines\ak12.hpp"
	#include "config_magazines\ak308.hpp"
	#include "config_magazines\svd.hpp"
	#include "config_magazines\mk17.hpp"
	#include "config_magazines\m1911a1.hpp"
	#include "config_magazines\vss.hpp"
	#include "config_magazines\pkm.hpp"
	#include "config_magazines\toz106.hpp"
	#include "config_magazines\sr25.hpp"
	#include "config_magazines\ar10.hpp"
	#include "config_magazines\sv98.hpp"

	#include "config_magazines\g36.hpp"
	#include "config_magazines\g28.hpp"


	#include "config_magazines\mp443.hpp"


	#include "config_magazines\sa58.hpp"


	#include "config_magazines\avt40.hpp"


	#include "config_magazines\ak545.hpp"



	#include "config_magazines\rpd.hpp"
	#include "config_magazines\m60.hpp"


	#include "config_magazines\pl15.hpp"



	#include "config_magazines\pp91.hpp"



	#include "config_magazines\pm.hpp"


	#include "config_magazines\aug.hpp"



	#include "config_magazines\aps.hpp"



	#include "config_magazines\sr2m.hpp"



	#include "config_magazines\sr1mp.hpp"




	#include "config_magazines\ppsh41.hpp"



	#include "config_magazines\ash12.hpp"







	#include "config_magazines\ak50.hpp"



	#include "config_magazines\svdk.hpp"





	#include "config_magazines\ks23.hpp"



	#include "config_magazines\rsh12.hpp"

	#include "config_magazines\rhino.hpp"





	#include "config_magazines\tt.hpp"









	#include "config_magazines\axmc.hpp"
	#include "config_magazines\type20.hpp"







	#include "config_magazines\deagle.hpp"
	#include "config_magazines\vpo215.hpp"
	#include "config_magazines\sako.hpp"
	#include "config_magazines\utes.hpp"
	#include "config_magazines\qbz191.hpp"
	#include "config_magazines\spear.hpp"
};
















#include "config_sounds.hpp"





















class CfgNonAIVehicles
{
	class ProxyAttachment;
	#include "config_nonai\proxies.hpp"
	#include "config_nonai\att_mount_proxies.hpp"
	#include "config_nonai\att_grip_proxies.hpp"
	#include "config_nonai\att_stock_proxies.hpp"
	#include "config_nonai\att_muzzle_proxies.hpp"
	class Proxyscope_base_hensoldt_hkv_red_dot_sight: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "LFV_HGOptic";
		model = "\LFV_Arsenal\data\attachments\models\scope_base_hensoldt_hkv_red_dot_sight.p3d";
	};
	class Proxymount_sr2m_tochmash_med_rail: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "LFV_HGRailTop";
		model = "\LFV_Arsenal\data\attachments\models\mount_sr2m_tochmash_med_rail.p3d";
	};
	class Proxymount_all_dd_offset_flashlight_mount_25mm: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "LFV_LightRing";
		model = "\LFV_Arsenal\data\attachments\models\mount_all_dd_offset_flashlight_mount_25mm.p3d";
	};
	class Proxylight_lfv_armytek: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "LFV_Tactical";
		model = "\LFV_Arsenal\data\attachments\models\light_lfv_armytek.p3d";
	};
	class Proxypistolgrip_ar15_hk_battle_grip_beavertail_ral: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "LFV_PistolGrip";
		model = "\LFV_Arsenal\data\attachments\models\pistolgrip_ar15_hk_battle_grip_beavertail_ral.p3d";
	};
	class Proxystock_417_hk_g28_adapter: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "LFV_StockAdapter";
		model = "\LFV_Arsenal\data\g28\models\stock_417_hk_g28_adapter.p3d";
	};
	class Proxystock_417_hk_g28_adjustable: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "LFV_Stock";
		model = "\LFV_Arsenal\data\g28\models\stock_417_hk_g28_adjustable.p3d";
	};
	class Proxystock_417_hk_417_adjustable_buttstock_cheek: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "LFV_StockPad";
		model = "\LFV_Arsenal\data\attachments\models\stock_417_hk_417_adjustable_buttstock_cheek.p3d";
	};
	class Proxystock_mcx_sig_gen1: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "LFV_Stock";
		model = "\LFV_Arsenal\data\mcx\models\stock_mcx_sig_gen1.p3d";
	};

	class Proxybarrel_glock_glock_18c_114mm_9x19_std: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "LFV_Barrel";
		model = "\LFV_Arsenal\data\glock18c\models\barrel_glock_glock_18c_114mm_9x19_std.p3d";
	};
};
















#include "config_ammo_types.hpp"
