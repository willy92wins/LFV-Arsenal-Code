

















































class TK_P226R: Glock19
{
	model = "LFV_Arsenal\data\p226r\models\p226r.p3d";
	scope=2;





	displayName="$STR_TK_P226R";
	descriptionShort="$STR_TK_P226R_DESC";




	weight=904;


	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;


	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	WeaponLength=0.203;




	modes[]={"SemiAuto"};
	chamberableFrom[]=
	{
		"Ammo_9x19"
	};



	magazines[]=
	{
		"TK_Mag_P226_15Rnd"
	};



	attachments[]=
	{
		"LFV_ReceiverOptic",
		"LFV_Muzzle"
	};



	simpleHiddenSelections[]={};


	class NoiseShoot
	{
		strength=40;
		type="shot";
	};







	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_P226R_Shot_SoundSet",
			"Glock19_Tail_2D_SoundSet",
			"TK_P226R_Shot_Interior_SoundSet",
			"TK_P226R_Tail_SoundSet",
			"TK_P226R_InteriorTail_SoundSet"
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
	lfvRailProv = "optic_p226";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="P226R";
		caliber="9x19";


		receptorMassKg=0.904;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.003;

		n0=40;
		tRouteMs=200;





		tags="family:p226r cal:9x19 feed:pistol9 mount:grip_integrado";



		slots[]=
		{
			"receiver_optic",
			"muzzle",
			"magazine"
		};



	};
};
