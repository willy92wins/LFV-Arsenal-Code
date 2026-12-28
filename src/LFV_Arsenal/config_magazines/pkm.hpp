















































class TK_Mag_PKM_100Rnd: Magazine_Base
{
	model = "LFV_Arsenal\data\pkm\models\mag_pkm_zid_pk_std_762x54r_100_base.p3d";
	scope=2;
	displayName="$STR_TK_MAG_PKM_100RND";
	descriptionShort="$STR_TK_MAG_PKM_100RND_DESC";
	weight=1000;
	count=100;
	ammo="Bullet_762x54";
	ammoItems[]=
	{
		"Ammo_762x54",
		"Ammo_762x54Tracer"
	};
	weightPerQuantityUnit=9;
	itemSize[]={5,4};
};
