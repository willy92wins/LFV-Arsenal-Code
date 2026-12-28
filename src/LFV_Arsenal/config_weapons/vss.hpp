






































	class TK_VSS: VSS_Base
	{
		model = "LFV_Arsenal\data\vss\models\vss.p3d";
		scope=2;
		displayName="$STR_TK_VSS";
		descriptionShort="$STR_TK_VSS_DESC";







		weight=1380;


		initSpeedMultiplier=1;

		dispersionModifier=0;
		noiseShootModifier=0;

		recoilModifier[]={1,1,1};
		swayModifier[]={1,1,1};



		modes[]={"SemiAuto", "FullAuto"};


		chamberableFrom[]=
		{
			"Ammo_9x39",
			"Ammo_9x39AP"
		};








		magazines[]=
		{
			"TK_Mag_VSS_6L24_10Rnd",
			"Mag_VSS_10Rnd"
		};







		attachments[]=
		{
			"LFV_Muzzle",
			"LFV_ReceiverOptic"
		};







		hiddenSelections[]={"camo"};







		simpleHiddenSelections[]={};






		weaponStateAnim="dz\anims\anm\player\reloads\VSS\w_VSS_states.anm";
		class NoiseShoot
		{



			strength=5;
			type="sound";
		};








		class SemiAuto: Mode_SemiAuto
		{
			soundSetShot[]=
			{
				"TK_VSS_Shot_1st_SoundSet",
				"TK_VSS_Shot_1st_Interior_SoundSet",
				"TK_VSS_Tail_SoundSet",
				"TK_VSS_InteriorTail_SoundSet"
			};
			envShootingDecrease=0.050000001;
			reloadTime=0.12;
			recoil="recoil_VSS";
			recoilProne="recoil_VSS_prone";
			dispersion=0.0020000001;
			magazineSlot="magazine";
		};
		class FullAuto: Mode_FullAuto
		{
			soundSetShot1st[]=
			{
				"TK_VSS_Shot_1st_SoundSet",
				"TK_VSS_Shot_1st_Interior_SoundSet"
			};
			soundSetShot[]=
			{
				"TK_VSS_Shot_SoundSet",
				"TK_VSS_Shot_Interior_SoundSet",
				"TK_VSS_Tail_SoundSet",
				"TK_VSS_InteriorTail_SoundSet"
			};
			reloadTime=0.064999998;
			recoil="recoil_VSS";
			recoilProne="recoil_VSS_prone";
			dispersion=0.0020000001;
			magazineSlot="magazine";
		};
	lfvRailProv = "optic_dovetail";
	lfvExclusiveFgBipod = 1;
		class LFV_Assembly
		{
			profileId="VSS";
			caliber="9x39";
			receptorMassKg=1.38;
			referenceMassKg=3.20;
			e0=50;
			rv0=100;
			rh0=100;
			d0=0.002;
			n0=80;
			tRouteMs=200;










			tags="family:vss cal:9x39 feed:vss9 rail:ak dovetail:side rail:dovetail zero:rigid";














			slots[]=
			{
				"magazine",
				"receiver_optic",
				"muzzle"
			};





			vital[]={ };
		};
	};
