
























































class TK_RSh12 extends Pistol_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_RSh12_KBP_Grip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_RSh12_5Rnd");
	}
};
