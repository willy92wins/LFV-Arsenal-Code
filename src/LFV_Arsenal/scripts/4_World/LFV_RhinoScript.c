














class TK_Rhino extends Pistol_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Rhino_Chiappa_Wood_Grip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_Rhino_Chiappa_6Rnd");
	}
};
