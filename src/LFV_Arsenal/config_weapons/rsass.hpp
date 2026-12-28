






















































































class TK_RSASS: M4A1
{
	model = "LFV_Arsenal\data\rsass\models\rsass.p3d";
	scope=2;
	displayName="$STR_TK_RSASS";
	descriptionShort="$STR_TK_RSASS_DESC";

	dispersionModifier=0;
	noiseShootModifier=0;

	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};
	modes[]={"SemiAuto"};
	chamberableFrom[]=
	{
		"Ammo_308Win",
		"Ammo_308WinTracer"
	};

	magazines[]=
	{
		"TK_Mag_AR10_KAC_20Rnd"
	};
	attachments[]={};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	simpleHiddenSelections[]={};








	class SemiAuto: Mode_SemiAuto
	{
		soundSetShot[]=
		{
			"TK_RSASS_Shot_1st_SoundSet",
			"TK_RSASS_Shot_1st_Interior_SoundSet",
			"TK_RSASS_Tail_SoundSet",
			"TK_RSASS_InteriorTail_SoundSet",
			"M4A1_Slapback_SoundSet",
			"M4A1_Tail_2D_SoundSet"
		};
		soundSetShotExt[]=
		{
			{
				"M4A1_1st_silencer_SoundSet",
				"M4A1_silencerTail_SoundSet",
				"M4A1_silencerInteriorTail_SoundSet"
			},
			{
				"M4A1_1st_silencerHomeMade_SoundSet",
				"M4A1_silencerHomeMadeTail_SoundSet",
				"M4A1_silencerInteriorHomeMadeTail_SoundSet"
			}
		};
		reloadTime=0.12;
		recoil="recoil_m4";
		recoilProne="recoil_m4_prone";
		dispersion=0.0020000001;
		magazineSlot="magazine";
	};

	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{
		profileId="RSASS";
		caliber="762x51";

		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;

		n0=80;
		tRouteMs=200;
		tags="family:ar10 cal:762x51 feed:ar10";
		slots[]=
		{
			"magazine"
		};
		vital[]={};
	};
















	class LFV_SocketsMedidos
	{
		fuente="gates/CATALOGO-V2/rsass/salidas/medidas_borrador.json:sockets";
		class mod_barrel
		{
			memoria="slot_barrel";
			ranura="barrel";
			posicion[]={"-0.05691831558942795","0.06568450480699539","5.531522219826002e-06"};
			pieza="LFV_Arsenal\data\rsass\models\barrel_ar10_558mm.p3d";
		};
		class mod_handguard
		{
			memoria="slot_handguard";
			ranura="handguard";
			posicion[]={"-0.0576847642660141","0.06818205863237381","-4.2983399907825515e-05"};
			pieza="LFV_Arsenal\data\rsass\models\handguard_ar15_jp_rsass_std_fde.p3d";
		};
		class mod_magazine
		{
			memoria="slot_magazine";
			ranura="magazine";
			posicion[]={"0.015465877950191498","0.02632475271821022","-4.281526344129816e-05"};
			pieza="LFV_Arsenal\data\rsass\models\mag_ar10_kac_steel_762x51_20.p3d";
		};
		class mod_pistol_grip
		{
			memoria="slot_pistolgrip";
			ranura="pistolgrip";
			posicion[]={"0.0932474359869957","0.011269813403487206","-4.266690666554496e-05"};
			pieza="LFV_Arsenal\data\rsass\models\pistolgrip_ar15_hogue_overmolded.p3d";
		};
		class mod_reciever
		{
			memoria="slot_receiver";
			ranura="receiver";
			posicion[]={"-0.052599579095840454","0.0757000669836998","-4.294508835300803e-05"};
			pieza="LFV_Arsenal\data\rsass\models\reciever_rsass_remington_rsass_std.p3d";
		};
		class mod_scope
		{
			memoria="slot_receiver_optic";
			ranura="receiver_optic";
			posicion[]={"0.02607840485870838","0.09862470626831055","-7.227312016766518e-05"};

			pieza="";
		};
		class mod_sight_rear
		{
			memoria="slot_sight_rear";
			ranura="sight_rear";
			posicion[]={"0.09821674227714539","0.09862469881772995","-7.213553180918097e-05"};


			pieza="";
		};
		class mod_stock
		{
			memoria="slot_stock";
			ranura="stock";
			posicion[]={"0.1713586449623108","0.06605251878499985","-4.251792415743694e-05"};
			pieza="LFV_Arsenal\data\rsass\models\stock_ar15_magpul_prs_gen2_fde.p3d";
		};
	};
};
