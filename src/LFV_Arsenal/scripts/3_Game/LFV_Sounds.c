












































class LFV_SoundEvent
{
	static const int ASSEMBLE = 0;
	static const int DISASSEMBLE = 1;
	static const int CHAMBER = 2;
	static const int UNCHAMBER = 3;
	static const int JAM = 4;
	static const int UNJAM = 5;
	static const int COUNT = 6;


	static string Key(int eventId)
	{
		if (eventId == ASSEMBLE) return "assemble";
		if (eventId == DISASSEMBLE) return "disassemble";
		if (eventId == CHAMBER) return "chamber";
		if (eventId == UNCHAMBER) return "unchamber";
		if (eventId == JAM) return "jam";
		if (eventId == UNJAM) return "unjam";
		return "";
	}


	static string Label(int eventId)
	{
		if (eventId == ASSEMBLE) return "montar";
		if (eventId == DISASSEMBLE) return "desmontar";
		if (eventId == CHAMBER) return "encasquillar";
		if (eventId == UNCHAMBER) return "desencasquillar";
		if (eventId == JAM) return "encasquillamiento";
		if (eventId == UNJAM) return "desatasco";
		return "desconocido";
	}
};


class LFV_SoundMaterial
{
	static const int ANY = 0;
	static const int METAL = 1;
	static const int POLYMER = 2;

	static string Key(int material)
	{
		if (material == METAL) return "metal";
		if (material == POLYMER) return "polymer";
		return "any";
	}
};

class LFV_Sounds
{
	protected static const string PATH_ROOT = "CfgLFVSounds";
	protected static const float FADE_IN = 0.0;
	protected static const float FADE_OUT = 0.0;


	protected static ref map<string, int> s_Warned;






	static bool IsClient()
	{
		if (g_Game == null) return false;
		return !g_Game.IsDedicatedServer();
	}

	static string CfgText(string path)
	{
		if (g_Game == null) return "";
		if (!g_Game.ConfigIsExisting(path)) return "";
		string value = "";
		g_Game.ConfigGetText(path, value);
		return value;
	}



	static bool SetExists(string soundSet)
	{
		if (soundSet == "") return false;
		if (g_Game == null) return false;
		return g_Game.ConfigIsExisting("CfgSoundSets " + soundSet);
	}

	static void WarnOnce(string key, string message)
	{
		if (s_Warned == null) s_Warned = new map<string, int>;
		if (s_Warned.Contains(key)) return;
		s_Warned.Set(key, 1);
		Print("[LFV_Sounds] " + message);
	}






	static string SoundSetFor(int eventId, int material)
	{
		string eventKey = LFV_SoundEvent.Key(eventId);
		if (eventKey == "") return "";
		string base = PATH_ROOT + " " + eventKey;

		string exact = CfgText(base + " " + LFV_SoundMaterial.Key(material));
		if (exact != "") return exact;

		return CfgText(base + " any");
	}

	static bool IsConfigured(int eventId, int material)
	{
		return SoundSetFor(eventId, material) != "";
	}


	static string Describe(int eventId, int material)
	{
		string text = LFV_SoundEvent.Label(eventId) + "/" + LFV_SoundMaterial.Key(material);
		text = text + " -> " + SoundSetFor(eventId, material);
		return text;
	}






	static bool Play(int eventId, Object anchor)
	{
		return Play(eventId, anchor, LFV_SoundMaterial.ANY);
	}

	static bool Play(int eventId, Object anchor, int material)
	{
		if (anchor == null) return false;
		if (!IsClient()) return false;
		string soundSet = SoundSetFor(eventId, material);
		if (soundSet == "")
		{
			WarnOnce("empty:" + LFV_SoundEvent.Key(eventId) + ":" + LFV_SoundMaterial.Key(material), "sin clase configurada para " + Describe(eventId, material));
			return false;
		}
		if (!SetExists(soundSet))
		{
			WarnOnce("missing:" + soundSet, "CfgSoundSets no declara " + soundSet);
			return false;
		}
		EffectSound sound;
		return anchor.PlaySoundSet(sound, soundSet, FADE_IN, FADE_OUT, false);
	}


	static bool PlayAt(int eventId, vector position)
	{
		return PlayAt(eventId, position, LFV_SoundMaterial.ANY);
	}

	static bool PlayAt(int eventId, vector position, int material)
	{
		if (!IsClient()) return false;
		string soundSet = SoundSetFor(eventId, material);
		if (soundSet == "")
		{
			WarnOnce("empty:" + LFV_SoundEvent.Key(eventId) + ":" + LFV_SoundMaterial.Key(material), "sin clase configurada para " + Describe(eventId, material));
			return false;
		}
		if (!SetExists(soundSet))
		{
			WarnOnce("missing:" + soundSet, "CfgSoundSets no declara " + soundSet);
			return false;
		}
		EffectSound sound = SEffectManager.PlaySound(soundSet, position, FADE_IN, FADE_OUT, false);
		if (sound == null) return false;
		sound.SetAutodestroy(true);
		return true;
	}
};
