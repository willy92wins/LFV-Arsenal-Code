






























	class TK_9A91: Vikhr
	{
		model="LFV_Arsenal\data\9a91\models\9a91.p3d";
		scope=2;
		displayName="$STR_TK_9A91";
		descriptionShort="$STR_TK_9A91_DESC";
		weight=1800;
		WeaponLength=0.6044;
		initSpeedMultiplier=1;
		dispersionModifier=0;
		noiseShootModifier=0;
		recoilModifier[]={1,1,1};
		swayModifier[]={1,1,1};
		modes[]={"SemiAuto","FullAuto"};
		chamberableFrom[]={"Ammo_9x39","Ammo_9x39AP"};
		magazines[]={"TK_Mag_9A91_9A91_20Rnd"};
		attachments[]={"LFV_Handguard","LFV_Stock","LFV_PistolGrip","LFV_Muzzle"};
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
				"TK_9A91_Shot_1st_SoundSet",
				"TK_9A91_Shot_1st_Interior_SoundSet",
				"TK_9A91_Tail_SoundSet",
				"TK_9A91_InteriorTail_SoundSet",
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
				"TK_9A91_Shot_1st_SoundSet",
				"TK_9A91_Shot_1st_Interior_SoundSet"
			};
			soundSetShot[]=
			{
				"TK_9A91_Shot_SoundSet",
				"TK_9A91_Shot_Interior_SoundSet",
				"TK_9A91_Tail_SoundSet",
				"TK_9A91_InteriorTail_SoundSet",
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
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
		class LFV_Assembly
		{


			profileId="KBP9A91";
			caliber="9x39";
			receptorMassKg=1.80;
			referenceMassKg=3.20;
			e0=50;
			rv0=100;
			rh0=100;
			d0=0.002;
			n0=80;
			tRouteMs=200;
			tags="family:pdw caliber:9x39 feed:vss9 mount:kbp9a91 zero:rigid";

			slots[]={"handguard","stock","pistolgrip","magazine","muzzle"};
			vital[]={};
		};
	};
