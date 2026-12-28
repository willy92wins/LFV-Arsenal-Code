



































class TK_Glock17: Glock19
{
	model = "LFV_Arsenal\data\glock17\models\glock17.p3d";
	scope=2;






	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={"LFV_Arsenal\data\glock17\textures\glock17_weapon_glock_glock_17_gen3_9x19_co.paa"};
	displayName="$STR_TK_GLOCK17";
	descriptionShort="$STR_TK_GLOCK17_DESC";
	weight=590;
	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	WeaponLength=0.204;
	modes[]={"SemiAuto"};
	chamberableFrom[]=
	{
		"Ammo_9x19"
	};


	magazines[]=
	{
		"TK_Mag_Glock_17Rnd"
	};



	attachments[]=
	{
		"LFV_ReceiverOptic",
		"LFV_Muzzle"
	};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_Glock17_Shot_SoundSet",
			"Glock19_Tail_2D_SoundSet",
			"TK_Glock17_Shot_Interior_SoundSet",
			"TK_Glock17_Tail_SoundSet",
			"TK_Glock17_InteriorTail_SoundSet"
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
	lfvRailProv = "optic_glock";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="Glock17";
		caliber="9x19";
		receptorMassKg=0.59;


		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.003;
		n0=40;
		tRouteMs=200;



		tags="family:glock17 cal:9x19 feed:pistol9 mount:grip_integrado";




		slots[]=
		{
			"receiver_optic",
			"muzzle",
			"magazine"
		};



	};
};
