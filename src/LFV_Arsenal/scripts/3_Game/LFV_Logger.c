





























































class LFV_Logger
{


	static const int LVL_ERR = 0;
	static const int LVL_WARN = 1;
	static const int LVL_INFO = 2;
	static const int LVL_TRACE = 3;
	static const int LVL_OFF = -1;


	static const string ERR = "ERR";
	static const string WARN = "WARN";
	static const string INFO = "INFO";
	static const string TRACE = "TRACE";


	static const string MOD_CONFIG = "Config";
	static const string MOD_ASSEMBLY = "Assembly";
	static const string MOD_COMPAT = "Compat";
	static const string MOD_STATS = "Stats";
	static const string MOD_RECOIL = "Recoil";
	static const string MOD_VITALGUARD = "VitalGuard";
	static const string MOD_WEAR = "Wear";
	static const string MOD_JAM = "Jam";
	static const string MOD_AMMO = "Ammo";
	static const string MOD_SOUNDS = "Sounds";
	static const string MOD_NETSYNC = "NetSync";
	static const string MOD_UI = "UI";
	static const string MOD_PROBE = "Probe";
	static const string MOD_SMOKE = "Smoke";
	static const string MOD_LOGGER = "Logger";

	static const string PATH_LEVEL = "CfgLFVArsenal Debug LogLevel";
	static const int DEFAULT_LEVEL = 1;

	protected static int s_MinLevel = 1;
	protected static bool s_Loaded = false;








	static int MinLevel()
	{
		string aviso;
		if (s_Loaded) return s_MinLevel;
		if (!g_Game) return DEFAULT_LEVEL;

		s_Loaded = true;
		s_MinLevel = DEFAULT_LEVEL;
		if (g_Game.ConfigIsExisting(PATH_LEVEL))
		{
			s_MinLevel = g_Game.ConfigGetInt(PATH_LEVEL);
			return s_MinLevel;
		}

		aviso = "falta ";
		aviso = aviso + PATH_LEVEL;
		aviso = aviso + "; se asume WARN";

		Log(WARN, MOD_LOGGER, aviso);
		return s_MinLevel;
	}


	static void SetMinLevel(int level)
	{
		s_MinLevel = level;
		s_Loaded = true;
	}


	static void Reload()
	{
		s_Loaded = false;
	}



	static int LevelOf(string nivel)
	{
		if (nivel == TRACE) return LVL_TRACE;
		if (nivel == INFO) return LVL_INFO;
		if (nivel == WARN) return LVL_WARN;

		return LVL_ERR;
	}



	static bool Enabled(string nivel)
	{
		int minLevel = MinLevel();
		if (minLevel < 0) return false;
		return LevelOf(nivel) <= minLevel;
	}





	protected static string BuildLine(string nivel, string modulo, string msg)
	{
		string line = "[LFV][";
		line = line + modulo;
		line = line + "][";
		line = line + nivel;
		line = line + "] ";
		line = line + msg;
		return line;
	}


	static void Log(string nivel, string modulo, string msg)
	{
		if (!Enabled(nivel)) return;
		Print(BuildLine(nivel, modulo, msg));
	}


	static void Warn(string modulo, string msg)
	{
		Log(WARN, modulo, msg);
	}

	static void Info(string modulo, string msg)
	{
		Log(INFO, modulo, msg);
	}

	static void Trace(string modulo, string msg)
	{
		Log(TRACE, modulo, msg);
	}
};
