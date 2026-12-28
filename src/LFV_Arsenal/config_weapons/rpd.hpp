
























	class TK_RPD: AKM
	{



		model="LFV_Arsenal\data\rpd\models\rpd.p3d";
		scope=2;
		displayName="$STR_TK_RPD";
		descriptionShort="$STR_TK_RPD_DESC";



		weight=5130;


		WeaponLength=1.0421;







		modes[]={"SemiAuto", "FullAuto"};



		chamberableFrom[]={"Ammo_762x39","Ammo_762x39Tracer"};



		magazines[]={"TK_Mag_RPD_RPD_100Rnd"};


		attachments[]={"LFV_Barrel","LFV_Bipod","LFV_Handguard","LFV_Stock","LFV_PistolGrip","LFV_Muzzle"};






		hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={};
		hiddenSelectionsMaterials[]={};
		simpleHiddenSelections[]={};








		class SemiAuto: Mode_SemiAuto
		{
			soundSetShot[]=
			{
				"TK_RPD_Shot_1st_SoundSet",
				"TK_RPD_Shot_1st_Interior_SoundSet",
				"TK_RPD_Tail_SoundSet",
				"TK_RPD_InteriorTail_SoundSet",
				"AKM_Slapback_SoundSet",
				"AKM_Tail_2D_SoundSet"
			};
			soundSetShotExt[]=
			{
				{
					"AKM_1st_silencer_SoundSet",
					"AKM_silencerTail_SoundSet",
					"AKM_silencerInteriorTail_SoundSet"
				},
				{
					"AKM_1st_silencerHomeMade_SoundSet",
					"AKM_silencerHomeMadeTail_SoundSet",
					"AKM_silencerInteriorHomeMadeTail_SoundSet"
				}
			};
			reloadTime=0.12;
			recoil="recoil_AKM";
			recoilProne="recoil_AKM_prone";
			dispersion=0.0020000001;
			magazineSlot="magazine";
		};
		class FullAuto: Mode_FullAuto
		{
			soundSetShot1st[]=
			{
				"TK_RPD_Shot_1st_SoundSet",
				"TK_RPD_Shot_1st_Interior_SoundSet"
			};
			soundSetShot[]=
			{
				"TK_RPD_Shot_SoundSet",
				"TK_RPD_Shot_Interior_SoundSet",
				"TK_RPD_Tail_SoundSet",
				"TK_RPD_InteriorTail_SoundSet",
				"AKM_Slapback_SoundSet",
				"AKM_Tail_2D_SoundSet"
			};
			soundSetShotExt1st[]=
			{
				{
					"AKM_1st_silencer_SoundSet"
				},
				{
					"AKM_1st_silencerHomeMade_SoundSet"
				}
			};
			soundSetShotExt[]=
			{
				{
					"AKM_silencer_SoundSet",
					"AKM_silencerTail_SoundSet",
					"AKM_silencerInteriorTail_SoundSet"
				},
				{
					"AKM_silencerHomeMade_SoundSet",
					"AKM_silencerHomeMadeTail_SoundSet",
					"AKM_silencerInteriorHomeMadeTail_SoundSet"
				}
			};
			reloadTime=0.097999997;
			recoil="recoil_AKM";
			recoilProne="recoil_AKM_prone";
			dispersion=0.0020000001;
			magazineSlot="magazine";
		};
	lfvRailProv = "bipod_rpd";
	lfvExclusiveFgBipod = 0;
		class LFV_Assembly
		{



			profileId="RPD";
			caliber="762x39";











			tags="family:ak cal:762x39 feed:ak";

			slots[]={"barrel","bipod","muzzle","handguard","stock","pistolgrip","magazine"};


			vital[]={};
		};
	};
