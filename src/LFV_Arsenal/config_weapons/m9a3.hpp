



class TK_M9A3: Glock19
{
	model="LFV_Arsenal\data\m9a3\models\m9a3.p3d";
	scope=2;
	displayName="$STR_TK_M9A3";
	descriptionShort="$STR_TK_M9A3_DESC";
	weight=824;
	initSpeedMultiplier=1;
	dispersionModifier=0;
	noiseShootModifier=0;
	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	WeaponLength=0.227;
	modes[]={"SemiAuto"};
	chamberableFrom[]={"Ammo_9x19"};
	magazines[]={"TK_Mag_M9_M9A3_17Rnd"};
	attachments[]={"LFV_Muzzle"};
	simpleHiddenSelections[]={};
	class NoiseShoot { strength=40; type="shot"; };








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_M9A3_Shot_SoundSet",
			"Glock19_Tail_2D_SoundSet",
			"TK_M9A3_Shot_Interior_SoundSet",
			"TK_M9A3_Tail_SoundSet",
			"TK_M9A3_InteriorTail_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"Glock19_silencer_SoundSet",
				"Glock19_silencerTail_SoundSet",
				"Glock19_silencerInteriorTail_SoundSet"
			},
			{
				"Glock19_silencerHomeMade_SoundSet",
				"Glock19_silencerHomeMadeTail_SoundSet",
				"Glock19_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.13;
		recoil="recoil_Glock";
		recoilProne="recoil_Glock_prone";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="M9A3";
		caliber="9x19";
		receptorMassKg=0.824;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.003;
		n0=40;
		tRouteMs=200;




		tags="family:m9a3 cal:9x19 feed:pistol9 mount:grip_integrado";
		slots[]={"muzzle","magazine"};
		vital[]={};
	};
};
