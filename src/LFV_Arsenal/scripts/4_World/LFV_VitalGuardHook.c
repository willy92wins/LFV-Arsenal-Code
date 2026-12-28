










































class LFV_VitalGuardHook
{














	static LFV_PartDefinition s_Piezas[32];

	protected static int CopiarBuffer(array<LFV_PartDefinition> partes, LFV_PartDefinition destino[], int maximo)
	{
		int n;
		int i;
		if (partes == null) return 0;
		n = partes.Count();
		if (n > maximo) n = maximo;
		for (i = 0; i < n; i++)
		{
			destino[i] = partes.Get(i);
		}
		return n;
	}




	static const int TRAZA_MS = 5000;
	protected static string s_UltimaTraza;
	protected static int s_UltimaTrazaMs;

	protected static void TrazarBloqueo(Weapon_Base weapon, string ranura, string razon)
	{
		string clave = weapon.GetType() + "|";
		clave = clave + ranura;
		clave = clave + "|";
		clave = clave + razon;
		int ahora = 0;
		if (g_Game) ahora = g_Game.GetTime();
		if (clave == s_UltimaTraza && ahora - s_UltimaTrazaMs < TRAZA_MS) return;
		s_UltimaTraza = clave;
		s_UltimaTrazaMs = ahora;

		string linea = "disparo bloqueado arma=" + weapon.GetType();
		linea = linea + " ranura=";
		linea = linea + ranura;
		linea = linea + " motivo=";
		linea = linea + razon;
		LFV_Logger.Log(LFV_Logger.WARN, LFV_Logger.MOD_VITALGUARD, linea);
	}





	static bool BlocksFire(Weapon_Base weapon)
	{
		if (weapon == null) return false;
		if (!LFV_AssemblyConfig.HasProfile(weapon.GetType())) return false;
		LFV_WeaponProfile perfil = LFV_AssemblyConfig.GetProfile(weapon.GetType());
		if (perfil == null) return false;

		array<LFV_PartDefinition> partes = LFV_AssemblyService.PartesOperativas(weapon);
		int n = CopiarBuffer(partes, s_Piezas, 32);
		string razon = "";
		string ranura = "-";
		if (LFV_VitalGuard.CanFireDetalle(perfil, s_Piezas, n, razon, ranura)) return false;
		TrazarBloqueo(weapon, ranura, razon);
		return true;
	}


	static string Missing(Weapon_Base weapon)
	{
		if (weapon == null) return "";
		if (!LFV_AssemblyConfig.HasProfile(weapon.GetType())) return "";
		LFV_WeaponProfile perfil = LFV_AssemblyConfig.GetProfile(weapon.GetType());
		if (perfil == null) return "";

		array<LFV_PartDefinition> partes = LFV_AssemblyService.PartesOperativas(weapon);
		int n = CopiarBuffer(partes, s_Piezas, 32);
		string razon = "";
		LFV_VitalGuard.CanFire(perfil, s_Piezas, n, razon);
		return razon;
	}
};




modded class WeaponManager
{
	override bool CanFire(Weapon_Base wpn)
	{
		if (!super.CanFire(wpn)) return false;
		return !LFV_VitalGuardHook.BlocksFire(wpn);
	}
};
