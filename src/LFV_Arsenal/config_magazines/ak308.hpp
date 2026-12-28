







class TK_Mag_AK308_20Rnd: Mag_M14_20Rnd
{
	model = "LFV_Arsenal\data\ak308\models\mag_ak308_izhmash_ak308_std_762x51_20.p3d";
	hiddenSelectionsTextures[]={};
	hiddenSelectionsMaterials[]={};
	scope=2;
	displayName="$STR_TK_MAG_AK308_20RND";
	descriptionShort="$STR_TK_MAG_AK308_20RND_DESC";

	weight=120;
	weightPerQuantityUnit=10;
	itemSize[]={1,2};
	count=20;
	ammo="Bullet_308Win";
	ammoItems[]={"Ammo_308Win","Ammo_308WinTracer"};
};
