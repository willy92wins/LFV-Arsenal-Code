












































class TK_Mag_SVT40_10Rnd: Mag_SVD_10Rnd
{
	model = "LFV_Arsenal\data\avt40\models\mag_svt40_toz_svt40_std_762x54r_10.p3d";
	scope=2;
	displayName="$STR_TK_MAG_SVT40_10RND";
	descriptionShort="$STR_TK_MAG_SVT40_10RND_DESC";

	weight=300;

	weightPerQuantityUnit=9;
	itemSize[]={1,2};
	count=10;
	ammo="Bullet_762x54";
	ammoItems[]=
	{
		"Ammo_762x54",
		"Ammo_762x54Tracer"
	};
};
