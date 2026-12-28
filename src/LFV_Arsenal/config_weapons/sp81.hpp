






















































































class Flaregun_Base;
class TK_SP81: Flaregun_Base
{
	model = "LFV_Arsenal\data\sp81\models\sp81.p3d";
	scope=2;
	displayName="$STR_TK_SP81";

	descriptionShort="$STR_TK_SP81_DESC";


	weight=400;

	WeaponLength=0.1762;


	itemSize[]={2,2};


	initSpeedMultiplier=1;

	dispersionModifier=0;
	noiseShootModifier=0;



	recoilModifier[]={1,1,1};
	swayModifier[]={1,1,1};


	modes[]={"Single"};


	chamberableFrom[]=
	{
		"Ammo_Flare",
		"Ammo_FlareRed",
		"Ammo_FlareGreen",
		"Ammo_FlareBlue"
	};

	magazines[]={};

	attachments[]={};

	hiddenSelections[]={"camo"};
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};






	class Single: Mode_Single
	{
		soundSetShot[]=
		{
			"TK_SP81_Shot_SoundSet",
			"TK_SP81_Shot_Interior_SoundSet",
			"TK_SP81_Tail_SoundSet",
			"TK_SP81_InteriorTail_SoundSet"
		};
		reloadTime=0.13;
		dispersion=0.029999999;
		magazineSlot="magazine";
	};
	lfvRailProv = "optic_pic1913 fg_pic1913 bipod_pic1913 tact_pic1913";
	lfvExclusiveFgBipod = 1;
	class LFV_Assembly
	{


		profileId="SP81";


		caliber="26x75";


		receptorMassKg=0.4;


		referenceMassKg=3.20;
		e0=50;
		rv0=100;
		rh0=100;


		d0=0.03;

		n0=40;
		tRouteMs=200;



		tags="family:sp81 cal:26x75 rail:none zero:rigid";






		slots[]={"receiver"};


		vital[]={};
	};
};
