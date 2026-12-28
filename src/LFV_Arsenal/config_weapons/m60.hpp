






	class TK_M60: M249
	{
		model="LFV_Arsenal\data\m60\models\m60.p3d";
		scope=2;
		displayName="$STR_TK_M60";
		descriptionShort="$STR_TK_M60_DESC";
		weight=4600;
		WeaponLength=0.933;

		initSpeedMultiplier=0.9;
		ObstructionDistance=0.807;
		barrelArmor=2.2;
		magazineSwitchTime=6.5;






		weaponStateAnim="dz\anims\anm\player\reloads\AKM\w_akm_states.anm";
		chamberableFrom[]={"Ammo_308Win","Ammo_308WinTracer"};
		magazines[]={"TK_Mag_M60_Capco_M60E3_100Rnd"};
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
		attachments[]={"LFV_Barrel","LFV_Bipod","LFV_Handguard","LFV_Stock","LFV_PistolGrip"};

		hiddenSelections[]={"camo"};
		hiddenSelectionsTextures[]={};
		hiddenSelectionsMaterials[]={};
		simpleHiddenSelections[]={};
		class NoiseShoot
		{
			strength=100;
			type="shot";
		};










		class FullAuto: Mode_FullAuto
		{
			soundSetShot1st[]=
			{
				"TK_M60_Shot_1st_SoundSet",
				"TK_M60_Shot_1st_Interior_SoundSet"
			};
			soundSetShot[]=
			{
				"TK_M60_Shot_SoundSet",
				"TK_M60_Shot_Interior_SoundSet",
				"TK_M60_Tail_SoundSet",
				"TK_M60_InteriorTail_SoundSet",
				"FAL_Slapback_SoundSet",
				"FAL_Tail_2D_SoundSet"
			};
			soundSetShotExt1st[]={{"FAL_1st_silencerHomeMade_SoundSet"}};
			soundSetShotExt[]={{"FAL_silencerHomeMade_SoundSet","FAL_silencerHomeMadeTail_SoundSet","FAL_silencerInteriorHomeMadeTail_SoundSet"}};
			reloadTime=0.098;
			recoil="recoil_fal";
			recoilProne="recoil_fal_prone";
			dispersion=0.0020000001;
			magazineSlot="magazine";
		};
	lfvRailProv = "optic_pic1913 bipod_m60";
	lfvExclusiveFgBipod = 0;
		class LFV_Assembly
		{
			profileId="M60";
			caliber="762x51";
			receptorMassKg=4.60;

			referenceMassKg=3.20;
			d0=0.0020;
			e0=50;
			rv0=100;
			rh0=100;
			n0=100;
			tRouteMs=200;

			tags="family:m60 cal:762x51 feed:m60 rail:none zero:iron";
			slots[]={"barrel","bipod","handguard","magazine","pistolgrip","stock"};
			vital[]={"barrel","pistolgrip"};
		};
	};
