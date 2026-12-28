




























	class TK_SR3M: Vikhr
	{
		model="LFV_Arsenal\data\sr3m\models\sr3m.p3d";
		scope=2;
		displayName="$STR_TK_SR3M";

		descriptionShort="$STR_TK_SR3M_DESC";





		weight=1600;




		WeaponLength=0.7047;


		initSpeedMultiplier=1;

		dispersionModifier=0;
		noiseShootModifier=0;

		recoilModifier[]={1,1,1};
		swayModifier[]={1,1,1};



		modes[]={"SemiAuto","FullAuto"};


		chamberableFrom[]={"Ammo_9x39","Ammo_9x39AP"};





		magazines[]={"TK_Mag_VSS_VSS_Val_30Rnd"};



		attachments[]={"LFV_Handguard","LFV_Stock","LFV_PistolGrip","LFV_ReceiverOptic"};






		hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={};
		hiddenSelectionsMaterials[]={};



		simpleHiddenSelections[]={};





		class NoiseShoot
		{
			strength=60;
			type="shot";
		};









		class SemiAuto: Mode_SemiAuto
		{
			soundSetShot[]=
			{
				"TK_SR3M_Shot_1st_SoundSet",
				"TK_SR3M_Shot_1st_Interior_SoundSet",
				"TK_SR3M_Tail_SoundSet",
				"TK_SR3M_InteriorTail_SoundSet",
				"Vikhr_Slapback_SoundSet",
				"Vikhr_Tail_2D_SoundSet"
			};
			soundSetShotExt[]=
			{
				{
					"Vikhr_1st_silencerHomeMade_SoundSet",
					"Vikhr_silencerHomeMadeTail_SoundSet",
					"Vikhr_silencerInteriorHomeMadeTail_SoundSet"
				}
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
				"TK_SR3M_Shot_1st_SoundSet",
				"TK_SR3M_Shot_1st_Interior_SoundSet"
			};
			soundSetShot[]=
			{
				"TK_SR3M_Shot_SoundSet",
				"TK_SR3M_Shot_Interior_SoundSet",
				"TK_SR3M_Tail_SoundSet",
				"TK_SR3M_InteriorTail_SoundSet",
				"Vikhr_Slapback_SoundSet",
				"Vikhr_Tail_2D_SoundSet"
			};
			soundSetShotExt1st[]=
			{
				{
					"Vikhr_1st_silencerHomeMade_SoundSet"
				}
			};
			soundSetShotExt[]=
			{
				{
					"Vikhr_silencerHomeMade_SoundSet",
					"Vikhr_silencerHomeMadeTail_SoundSet",
					"Vikhr_silencerInteriorHomeMadeTail_SoundSet"
				}
			};
			reloadTime=0.064999998;
			recoil="recoil_VSS";
			recoilProne="recoil_VSS_prone";
			dispersion=0.0022;
			magazineSlot="magazine";
		};
	lfvRailProv = "optic_dovetail";
	lfvExclusiveFgBipod = 1;
		class LFV_Assembly
		{
			profileId="SR3M";
			caliber="9x39";



			receptorMassKg=1.60;

			referenceMassKg=3.20;
			e0=50;
			rv0=100;
			rh0=100;



			d0=0.002;


			n0=80;
			tRouteMs=200;






			tags="family:pdw caliber:9x39 feed:vss9 mount:sr3m rail:dovetail zero:rigid";



			slots[]={"handguard","stock","pistolgrip","magazine","receiver_optic"};











			vital[]={"handguard","stock"};
		};
	};
