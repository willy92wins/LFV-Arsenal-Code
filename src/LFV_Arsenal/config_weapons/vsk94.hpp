
























	class TK_VSK94: Vikhr
	{



		model="LFV_Arsenal\data\vsk94\models\vsk94.p3d";
		scope=2;
		displayName="$STR_TK_VSK94";
		descriptionShort="$STR_TK_VSK94_DESC";


		weight=920;


		WeaponLength=0.9326;








		initSpeedMultiplier=1;
		dispersionModifier=0;
		noiseShootModifier=0;
		recoilModifier[]={1,1,1};
		swayModifier[]={1,1,1};






		chamberableFrom[]={"Ammo_9x39","Ammo_9x39AP"};




		magazines[]={"TK_Mag_VSK94_9A91_20Rnd"};


		attachments[]={"LFV_Barrel","LFV_Handguard","LFV_Stock","LFV_Muzzle","LFV_Tactical"};




		hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={};
		hiddenSelectionsMaterials[]={};





		simpleHiddenSelections[]={};















		modes[]={"SemiAuto","FullAuto"};
		class SemiAuto: Mode_SemiAuto
		{
			soundSetShot[]=
			{
				"TK_VSK94_Shot_1st_SoundSet",
				"TK_VSK94_Shot_1st_Interior_SoundSet",
				"TK_VSK94_Tail_SoundSet",
				"TK_VSK94_InteriorTail_SoundSet",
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
				"TK_VSK94_Shot_1st_SoundSet",
				"TK_VSK94_Shot_1st_Interior_SoundSet"
			};
			soundSetShot[]=
			{
				"TK_VSK94_Shot_SoundSet",
				"TK_VSK94_Shot_Interior_SoundSet",
				"TK_VSK94_Tail_SoundSet",
				"TK_VSK94_InteriorTail_SoundSet",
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



			profileId="VSK94";
			caliber="9x39";

















			d0=0.002;
			n0=60;





			tags="family:pdw cal:9x39 feed:vss9";



			slots[]={"barrel","handguard","magazine","muzzle","stock","tactical"};



			vital[]={};
		};
	};
