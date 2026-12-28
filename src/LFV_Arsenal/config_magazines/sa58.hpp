

















































class TK_Mag_FAL_DS_Arms_SA58_20Rnd: Mag_FAL_20Rnd
{
	model = "LFV_Arsenal\data\sa58\models\mag_fal_ds_arms_fal_sa58_762x51_20.p3d";
	scope=2;
	displayName="$STR_TK_MAG_FAL_DS_ARMS_SA58_20RND";
	descriptionShort="$STR_TK_MAG_FAL_DS_ARMS_SA58_20RND_DESC";


	weight=120;


	weightPerQuantityUnit=10;
	itemSize[]={1,2};
	count=20;
	ammo="Bullet_308Win";
	ammoItems[]={"Ammo_308Win","Ammo_308WinTracer"};

	hiddenSelectionsTextures[]={};
};
