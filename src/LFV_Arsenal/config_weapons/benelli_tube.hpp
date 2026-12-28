
class TK_M3S90_Tube: R12
{
	model = "LFV_Arsenal\data\benelli\models\benelli_tube.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_M3S90_TUBE";
	descriptionShort="$STR_LFV_BENELLI_TUBE_DESC";

	weight=2158;
	itemSize[]={7,3};
	WeaponLength=0.93000001;
	ObstructionDistance=0.65100002;
	barrelArmor=1.6799999;
	class DamageSystem
	{
		class GlobalHealth
		{
			class Health
			{
				hitpoints=250;
				healthLevels[]={{1,{}},{0.7,{}},{0.5,{}},{0.3,{}},{0,{}}};
			};
		};
	};
	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto"};

	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_M3S90_Shot_SoundSet",
			"TK_M3S90_Tail_SoundSet",
			"TK_M3S90_InteriorTail_SoundSet",
			"Saiga_Slapback_SoundSet",
			"Saiga_Tail_2D_SoundSet",
			"TK_M3S90_Shot_Interior_SoundSet"
		};
		reloadTime=0.34999999;
		recoil="recoil_Saiga12";
		recoilProne="recoil_Saiga12_prone";
		dispersion=0.0099999998;
		firespreadangle=1.5;
		magazineSlot="magazine";
	};

	chamberSize=8;
	DisplayMagazine=0;
	magazines[]={};
	chamberableFrom[]=
	{
		"Ammo_12gaPellets",
		"Ammo_12gaSlug",
		"Ammo_12gaRubberSlug",
		"Ammo_12gaBeanbag"
	};
	attachments[]=
	{
		"LFV_Barrel",
		"LFV_Handguard",
		"LFV_Stock",
		"LFV_ReceiverOptic",
		"LFV_Muzzle"
	};
	class NoiseShoot
	{
		strength=100;
		type="shot";
	};
	lfvRailProv = "optic_pic1913 optic_mr133";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="M3S90_Tube";
		caliber="12x70";
		receptorMassKg=2.158;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.01;
		n0=100;
		tRouteMs=200;
		tags="family:shotgun cal:12x70 feed:tube12 rail:pic1913 zero:rigid";
		slots[]=
		{
			"barrel",
			"handguard",
			"stock",
			"receiver_optic",
			"optic_battery",
			"hg_rail_top",
			"hg_optic",
			"muzzle",
			"pistolgrip"
		};
		vital[]={
			"barrel",
			"handguard",
			"stock"
		};
	};
};
