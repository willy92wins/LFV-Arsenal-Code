
























































class TK_MC255 extends Pistol_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_MC255_755mm_12g_Barrel");
		kit.Insert("TK_MC255_CKIB_255_Wood_Hndgrd");
		kit.Insert("TK_MC255_CKIB_255_Wood_Bttstck");
		kit.Insert("TK_MC255_CKIB_Choke_12g_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_MC255_5Rnd");
	}
};
