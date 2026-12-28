






class TK_Mag_AK_AK103_30Rnd: Mag_AKM_30Rnd
{
	model = "LFV_Arsenal\data\ak103\models\mag_ak_izhmash_ak103_std_762x39_30.p3d";
	scope=2;
	displayName="$STR_TK_MAG_AK_AK103_30RND";
	descriptionShort="$STR_TK_MAG_AK_AK103_30RND_DESC";

	weight=120;
	weightPerQuantityUnit=8;
	itemSize[]={1,3};
	count=30;
	ammo="Bullet_762x39";
	ammoItems[]=
	{
		"Ammo_762x39",
		"Ammo_762x39Tracer"
	};
};
