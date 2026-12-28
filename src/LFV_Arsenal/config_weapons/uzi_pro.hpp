



class TK_UziPro: MP5K
{
	model = "LFV_Arsenal\data\uzi_pro\models\uzi_pro.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope = 2;
	displayName = "$STR_TK_UZIPRO";
	descriptionShort = "$STR_TK_UZIPRO_DESC";

	WeaponLength = 0.4922;

	weight = 1600;

	initSpeedMultiplier = 1.05;
	dispersionModifier = 0;
	noiseShootModifier = 0;
	recoilModifier[] = {1,1,1};
	swayModifier[] = {1,1,1};
	modes[] = {"SemiAuto","FullAuto"};
	chamberableFrom[] = {"Ammo_9x19"};
	magazines[] = {"TK_Mag_UziPro_20Rnd"};

	attachments[] = {"LFV_ReceiverOptic","LFV_Muzzle","LFV_Stock"};
	hiddenSelections[] = {"camo"};

	simpleHiddenSelections[] = {};
	class NoiseShoot
	{
		strength = 60;
		type = "shot";
	};
	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_UziPro_Shot_1st_SoundSet",
			"TK_UziPro_Shot_1st_Interior_SoundSet",
			"TK_UziPro_Tail_SoundSet",
			"TK_UziPro_InteriorTail_SoundSet"
		};
		dispersion = 0.003;
		recoil = "recoil_mp5";
		magazineSlot = "magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_UziPro_Shot_1st_SoundSet",
			"TK_UziPro_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_UziPro_Shot_SoundSet",
			"TK_UziPro_Shot_Interior_SoundSet",
			"TK_UziPro_Tail_SoundSet",
			"TK_UziPro_InteriorTail_SoundSet"
		};
		dispersion = 0.003;
		recoil = "recoil_mp5";
		magazineSlot = "magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId = "UziPro";
		caliber = "9x19";
		receptorMassKg = 1.6;
		referenceMassKg = 3.20;
		e0 = 50;
		rv0 = 100;
		rh0 = 100;
		d0 = 0.003;
		n0 = 60;
		tRouteMs = 200;
		tags = "family:uzi_pro caliber:9x19 feed:pistol9 mount:grip_integrado rail:mod_reciever zero:rigid";


		slots[] = {"magazine","receiver_optic","muzzle","stock"};

		vital[] = {};
	};
};
