




























class TK_Mag_STANAG_Colt_AR15_20Rnd: Mag_CMAG_20Rnd
{
	model = "LFV_Arsenal\data\m16a1\models\mag_stanag_colt_ar15_std_556x45_20.p3d";
	hiddenSelectionsTextures[]={};
	scope=2;
	displayName="$STR_TK_MAG_STANAG_COLT_AR15_20RND";
	descriptionShort="$STR_TK_MAG_STANAG_COLT_AR15_20RND_DESC";
	weight=120;
	itemSize[]={1,2};
	count=20;
	ammo="Bullet_556x45";
	ammoItems[]=
	{
		"Ammo_556x45",
		"Ammo_556x45Tracer"
	};
	weightPerQuantityUnit=4;
};
