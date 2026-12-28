class TK_M3S90_Tube extends R12
{

	override RecoilBase SpawnRecoilObject()
	{
		return new SiagaRecoil(this);
	}

	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_M3_Benelli_500mm_12g_Barrel");
		kit.Insert("TK_M3_Benelli_Forend_Hndgrd");
		kit.Insert("TK_M3_Benelli_Pistol_Grip_Synthetic_Stock_Bttstck");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "");
	}
};
