

























class LFV_WearConfig
{
	static const string PATH_WEAR = "CfgLFVArsenal Wear";
	static const string CALIBER_PREFIX = "cal_";



	static const int DEFAULT_WEAR_MAX = 10000;
	static const float DEFAULT_RECOIL_COEF = 0.40;
	static const float DEFAULT_JAM_WEAR_COEF = 0.030;
	static const float DEFAULT_JAM_AMMO_COEF = 0.012;
	static const float DEFAULT_SUPPRESSOR_FACTOR = 1.30;



	static bool HasWearBlock()
	{
		if (!g_Game) return false;
		return g_Game.ConfigIsExisting(PATH_WEAR);
	}

	static int WearMax()
	{
		return ReadInt("wearMax", DEFAULT_WEAR_MAX);
	}

	static float RecoilWearCoef()
	{
		return ReadFloat("recoilWearCoef", DEFAULT_RECOIL_COEF);
	}

	static float JamWearCoef()
	{
		return ReadFloat("jamWearCoef", DEFAULT_JAM_WEAR_COEF);
	}

	static float JamAmmoCoef()
	{
		return ReadFloat("jamAmmoCoef", DEFAULT_JAM_AMMO_COEF);
	}

	static float SuppressorWearFactor()
	{
		return ReadFloat("suppressorWearFactor", DEFAULT_SUPPRESSOR_FACTOR);
	}





	static int KCal(string caliber)
	{
		string path;
		if (caliber == "") return 0;
		if (!g_Game) return 0;
		path = PATH_WEAR + " Caliber " + CALIBER_PREFIX + caliber + " wearPerShot";
		if (!g_Game.ConfigIsExisting(path)) return 0;
		return g_Game.ConfigGetInt(path);
	}

	static bool HasKCal(string caliber)
	{
		string path;
		if (caliber == "") return false;
		if (!g_Game) return false;
		path = PATH_WEAR + " Caliber " + CALIBER_PREFIX + caliber + " wearPerShot";
		return g_Game.ConfigIsExisting(path);
	}


	static int CaliberRows()
	{
		if (!g_Game) return 0;
		return g_Game.ConfigGetChildrenCount(PATH_WEAR + " Caliber");
	}

	static string CaliberRowName(int index)
	{
		string name = "";
		if (!g_Game) return "";

		if (!g_Game.ConfigGetChildName(PATH_WEAR + " Caliber", index, name)) return "";
		if (name.Length() <= CALIBER_PREFIX.Length()) return "";
		return name.Substring(CALIBER_PREFIX.Length(), name.Length() - CALIBER_PREFIX.Length());
	}



	protected static int ReadInt(string key, int fallback)
	{
		string path = PATH_WEAR + " " + key;
		if (!g_Game) return fallback;
		if (!g_Game.ConfigIsExisting(path)) return fallback;
		return g_Game.ConfigGetInt(path);
	}

	protected static float ReadFloat(string key, float fallback)
	{
		string path = PATH_WEAR + " " + key;
		if (!g_Game) return fallback;
		if (!g_Game.ConfigIsExisting(path)) return fallback;
		return g_Game.ConfigGetFloat(path);
	}
};
