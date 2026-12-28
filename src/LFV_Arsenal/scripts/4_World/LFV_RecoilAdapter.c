




















class LFV_RecoilProbe
{
	static int s_Calls;
	static vector s_Last;
	static string s_LastWeapon;

	static int s_LastWearPoints;

	static void Reset()
	{
		s_Calls = 0;
		s_Last = "1 1 1";
		s_LastWeapon = "";
		s_LastWearPoints = 0;
	}
};

modded class RecoilBase
{
	override vector GetRecoilModifier(Weapon_Base weapon)
	{
		if (weapon == null) return super.GetRecoilModifier(weapon);
		if (!LFV_AssemblyConfig.HasProfile(weapon.GetType())) return super.GetRecoilModifier(weapon);

		LFV_DerivedStats stats = LFV_StatsCalculator.Compute(weapon);
		if (!stats.hasProfile) return super.GetRecoilModifier(weapon);






		LFV_RecoilProbe.s_LastWearPoints = weapon.LFV_GetWearPoints();
		vector v = LFV_WearRuntime.RecoilWithWear(weapon, Vector(stats.factorH, stats.factorV, 1.0));
		LFV_RecoilProbe.s_Calls = LFV_RecoilProbe.s_Calls + 1;
		LFV_RecoilProbe.s_Last = v;
		LFV_RecoilProbe.s_LastWeapon = weapon.GetType();
		return v;
	}
};
