



















































	class TK_ValMod4: ASVAL
	{
		model = "LFV_Arsenal\data\val_mod4\models\val_mod4.p3d";
		scope=2;
		displayName="$STR_TK_VALMOD4";
		descriptionShort="$STR_TK_VALMOD4_DESC";





		weight=780;



		initSpeedMultiplier=1;

		dispersionModifier=0;
		noiseShootModifier=0;

		recoilModifier[]={1,1,1};
		swayModifier[]={1,1,1};



		modes[]={"SemiAuto", "FullAuto"};

		class SemiAuto: Mode_SemiAuto
		{
			soundSetShot[]=
			{
				"TK_ValMod4_Shot_1st_SoundSet",
				"TK_ValMod4_Shot_1st_Interior_SoundSet",
				"TK_ValMod4_Tail_SoundSet",
				"TK_ValMod4_InteriorTail_SoundSet"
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
				"TK_ValMod4_Shot_1st_SoundSet",
				"TK_ValMod4_Shot_1st_Interior_SoundSet"
			};
			soundSetShot[]=
			{
				"TK_ValMod4_Shot_SoundSet",
				"TK_ValMod4_Shot_Interior_SoundSet",
				"TK_ValMod4_Tail_SoundSet",
				"TK_ValMod4_InteriorTail_SoundSet"
			};
			reloadTime=0.064999998;
			recoil="recoil_VSS";
			recoilProne="recoil_VSS_prone";
			dispersion=0.0020000001;
			magazineSlot="magazine";
		};


		chamberableFrom[]=
		{
			"Ammo_9x39",
			"Ammo_9x39AP"
		};


		magazines[]=
		{
			"TK_Mag_VSS_VSS_Val_30Rnd"
		};


		attachments[]=
		{
			"LFV_Muzzle",
			"LFV_ReceiverOptic"
		};





		hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={};
		hiddenSelectionsMaterials[]={};



		simpleHiddenSelections[]={};



		class NoiseShoot
		{
			strength=5;
			type="sound";
		};
	lfvRailProv = "optic_dovetail optic_pic1913";
	lfvExclusiveFgBipod = 1;
		class LFV_Assembly
		{


			profileId="ValMod4";
			caliber="9x39";

			receptorMassKg=0.78;

			referenceMassKg=3.20;
			e0=50;
			rv0=100;
			rh0=100;


			d0=0.002;




			n0=80;
			tRouteMs=200;





			tags="family:val_mod4 cal:9x39 feed:vss9 rail:dovetail zero:rigid";







			slots[]=
			{
				"muzzle",
				"magazine",
				"receiver_optic"
			};




			vital[]={};
		};
	};
