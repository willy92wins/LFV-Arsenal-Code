









































































class TK_PKM: M249
{
	model = "LFV_Arsenal\data\pkm\models\pkm.p3d";
	icon = "LFV_Arsenal\GUI\icons\armas\pkm.paa";
	scope=2;
	displayName="$STR_TK_PKM";
	descriptionShort="$STR_TK_PKM_DESC";
	weight=7220;

	initSpeedMultiplier=1.00;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	modes[]={"FullAuto"};

	class Particles
	{
		class OnFire
		{
			class SmokeCloud { overrideParticle="weapon_shot_winded_smoke"; };
			class MuzzleFlash
			{
				overrideParticle="weapon_shot_mosin9130_01";
				ignoreIfSuppressed=1;
				illuminateWorld=1;
				positionOffset[]={0,0,0};
			};
			class MuzzleFlashStar
			{
				overrideParticle="weapon_shot_Flame_3D_4star";
				ignoreIfSuppressed=1;
				overrideDirectionVector[]={0,45,0};
				positionOffset[]={0.01,0,0};
			};
			class ChamberSmoke
			{
				overrideParticle="weapon_shot_chamber_smoke";
				overridePoint="Nabojnicestart";
				overrideDirectionPoint="Nabojniceend";
			};
		};
	};


	WeaponLength=1.1608;
	chamberableFrom[]=
	{
		"Ammo_762x54",
		"Ammo_762x54Tracer"
	};
	magazines[]=
	{
		"TK_Mag_PKM_100Rnd"
	};


	attachments[]=
	{
		"LFV_Bipod",
		"LFV_Stock",
		"LFV_PistolGrip"
	};












	weaponStateAnim="dz\anims\anm\player\reloads\AKM\w_akm_states.anm";
	class NoiseShoot
	{


		strength=100;
		type="shot";
	};













	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_PKM_Shot_1st_SoundSet",
			"TK_PKM_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_PKM_Shot_SoundSet",
			"TK_PKM_Shot_Interior_SoundSet",
			"TK_PKM_Tail_SoundSet",
			"TK_PKM_InteriorTail_SoundSet"
		};
		begin1[]=
		{
			"dz\sounds\weapons\firearms\m4a1\m4_single_1",
			1.7782794,
			1,
			1000
		};
		begin2[]=
		{
			"dz\sounds\weapons\firearms\m4a1\m4_single_2",
			1.7782794,
			1,
			1000
		};
		begin3[]=
		{
			"dz\sounds\weapons\firearms\m4a1\m4_single_3",
			1.7782794,
			1,
			1000
		};
		soundBegin[]=
		{
			"begin1",
			0.33333001,
			"begin2",
			0.33333001,
			"begin2",
			0.33333001
		};
		reloadTime="60/650";
		recoil="recoil_m249";
		recoilProne="recoil_m249_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
		beginSilenced_Pro1[]=
		{
			"dz\sounds\weapons\firearms\m4a1\m4Silenced",
			1,
			1,
			75
		};
		beginSilenced_Pro2[]=
		{
			"dz\sounds\weapons\firearms\m4a1\m4Silenced2",
			1,
			1,
			75
		};
		beginSilenced_HomeMade[]=
		{
			"ddz\sounds\weapons\firearms\m4a1\m4Silenced",
			1,
			1,
			150
		};
		soundBeginExt[]=
		{

			{
				"beginSilenced_Pro1",
				0.5,
				"beginSilenced_Pro2",
				0.5
			},

			{
				"beginSilenced_HomeMade",
				1
			}
		};
	};
	lfvRailProv = "optic_dovetail bipod_pkm";
	lfvExclusiveFgBipod = 0;
	class LFV_Assembly
	{
		profileId="PKM";
		caliber="762x54r";
		receptorMassKg=7.22;


		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.002;

		n0=100;
		tRouteMs=200;
		tags="family:lmg cal:762x54r feed:belt54 mount:grip_pkm rail:none zero:iron";

		slots[]=
		{
			"bipod",
			"magazine",
			"stock",
			"pistolgrip"
		};
		vital[]={ };
	};
};
