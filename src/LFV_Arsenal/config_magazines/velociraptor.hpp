







































class TK_Mag_AK_C10_30Rnd: Mag_AKM_30Rnd
{
	model = "LFV_Arsenal\data\velociraptor\models\mag_ak_arsenal_cwp_mag_556x45_30.p3d";
	scope=2;
	displayName="$STR_TK_MAG_AK_C10_30RND";
	descriptionShort="$STR_TK_MAG_AK_C10_30RND_DESC";


	weight=120;

	weightPerQuantityUnit=4;
	itemSize[]={1,3};
	count=30;


	ammo="TK_Bullet_762x35_M62";
	ammoItems[]=
	{
		"TK_Ammo_762x35_M62",
		"TK_Ammo_762x35_AP",
		"TK_Ammo_762x35_Whisper"
	};
};
