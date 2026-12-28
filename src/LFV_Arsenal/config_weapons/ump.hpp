

class TK_UMP: UMP45
{
	model="LFV_Arsenal\data\ump\models\ump.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_UMP";
	descriptionShort="$STR_TK_UMP_DESC";
	weight=1630;
	initSpeedMultiplier=1;
	dispersionModifier=0;
	noiseShootModifier=0;
	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto","FullAuto"};
	chamberableFrom[]={"Ammo_45ACP","TK_Ammo_45ACP_HydraShok","TK_Ammo_45ACP_RIP"};
	magazines[]={"TK_Mag_UMP_HK_UMP_25Rnd"};
	attachments[]={"LFV_Barrel", "LFV_Stock", "LFV_ReceiverOptic", "LFV_Muzzle", "LFV_HGRailTop"};
	simpleHiddenSelections[]={};
	class NoiseShoot { strength=60; type="shot"; };








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_UMP_Shot_1st_SoundSet",
			"TK_UMP_Shot_1st_Interior_SoundSet",
			"TK_UMP_Tail_SoundSet",
			"TK_UMP_InteriorTail_SoundSet",
			"UMP45_Slapback_SoundSet",
			"UMP45_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"UMP45_1st_silencer_SoundSet",
				"UMP45_silencerTail_SoundSet",
				"UMP45_silencerInteriorTail_SoundSet"
			},
			{
				"UMP45_1st_silencerHomeMade_SoundSet",
				"UMP45_silencerHomeMadeTail_SoundSet",
				"UMP45_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_auto_primary_7outof10";
		recoilProne="recoil_auto_primary_prone_7outof10";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	class FullAuto: Mode_FullAuto
	{
		soundSetShot1st[]=
		{
			"TK_UMP_Shot_1st_SoundSet",
			"TK_UMP_Shot_1st_Interior_SoundSet"
		};
		soundSetShot[]=
		{
			"TK_UMP_Shot_SoundSet",
			"TK_UMP_Shot_Interior_SoundSet",
			"TK_UMP_Tail_SoundSet",
			"TK_UMP_InteriorTail_SoundSet",
			"UMP45_Slapback_SoundSet",
			"UMP45_Tail_2D_SoundSet"
		};
		soundSetShotExt1st[]=
		{
			{
				"UMP45_1st_silencer_SoundSet"
			},
			{
				"UMP45_1st_silencerHomeMade_SoundSet"
			}
		};
		soundSetShotExt[]=
		{
			{
				"UMP45_silencer_SoundSet",
				"UMP45_silencerTail_SoundSet",
				"UMP45_silencerInteriorTail_SoundSet"
			},
			{
				"UMP45_silencerHomeMade_SoundSet",
				"UMP45_silencerHomeMadeTail_SoundSet",
				"UMP45_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.097999997;
		recoil="recoil_auto_primary_7outof10";
		recoilProne="recoil_auto_primary_prone_7outof10";
		dispersion=0.003;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 rail_ump";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="UMP";
		caliber="1143x23";
		receptorMassKg=1.63;
		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;
		d0=0.003;
		n0=60;
		tRouteMs=200;
		tags="family:ump cal:1143x23 feed:ump45 mount:grip_integrado rail:pic1913 zero:rigid";
		slots[]={"barrel", "stock", "magazine", "receiver_optic", "optic_battery", "muzzle", "hg_rail_top", "foregrip"};
		vital[]={"barrel","stock"};
	};
};
