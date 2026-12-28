






class TK_M60_v1 extends RifleBoltFree_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_M60E4_Heavy_475mm_762x51_Barrel");
		kit.Insert("TK_M60E4_Mod1_Hndgrd");
		kit.Insert("TK_M60E4_Bttstck");
		kit.Insert("TK_M60E4_Trigger_Group_Grip");
		kit.Insert("TK_M60_Usord_M60e4_Bipod");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_M60_Capco_M60E3_100Rnd");
	}
};
