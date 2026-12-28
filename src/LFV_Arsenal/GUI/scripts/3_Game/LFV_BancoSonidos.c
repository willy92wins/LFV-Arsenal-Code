








































class LFV_BancoSonidoEvento
{
	static const int ABRIR = 0;
	static const int CERRAR = 1;
	static const int CLIC = 2;
	static const int RECHAZO = 3;
	static const int COLOCAR = 4;
	static const int RETIRAR = 5;
	static const int COUNT = 6;



	static string ClaseCfg(int evento)
	{
		if (evento == ABRIR) return "LFV_UI_Abrir";
		if (evento == CERRAR) return "LFV_UI_Cerrar";
		if (evento == CLIC) return "LFV_UI_Clic";
		if (evento == RECHAZO) return "LFV_UI_Rechazo";
		return "";
	}


	static string Label(int evento)
	{
		if (evento == ABRIR) return "abrir banco";
		if (evento == CERRAR) return "cerrar banco";
		if (evento == CLIC) return "clic en ranura";
		if (evento == RECHAZO) return "pieza rechazada";
		if (evento == COLOCAR) return "colocar pieza";
		if (evento == RETIRAR) return "retirar pieza";
		return "desconocido";
	}


	static int EventoObjeto(int evento)
	{
		if (evento == COLOCAR) return LFV_SoundEvent.ASSEMBLE;
		if (evento == RETIRAR) return LFV_SoundEvent.DISASSEMBLE;
		return -1;
	}
};

class LFV_BancoSonidos
{


	protected static const float RANGO_M = 5.0;


	protected static ref map<string, int> s_Warned;

	static bool IsClient()
	{
		if (g_Game == null) return false;
		return !g_Game.IsDedicatedServer();
	}

	static bool ClaseExiste(string clase)
	{
		if (clase == "") return false;
		if (g_Game == null) return false;
		return g_Game.ConfigIsExisting("CfgSounds " + clase);
	}

	static void WarnOnce(string clave, string mensaje)
	{
		if (s_Warned == null) s_Warned = new map<string, int>;
		if (s_Warned.Contains(clave)) return;
		s_Warned.Set(clave, 1);
		Print("[LFV_BancoSonidos] " + mensaje);
	}



	static bool Play(int evento, Object ancla)
	{
		if (ancla == null) return false;
		if (!IsClient()) return false;

		int eventoObjeto = LFV_BancoSonidoEvento.EventoObjeto(evento);
		if (eventoObjeto >= 0)
			return LFV_Sounds.Play(eventoObjeto, ancla);

		string clase = LFV_BancoSonidoEvento.ClaseCfg(evento);
		if (clase == "")
		{
			WarnOnce("sinclase:" + evento.ToString(), "evento sin clase de config: " + LFV_BancoSonidoEvento.Label(evento));
			return false;
		}
		if (!ClaseExiste(clase))
		{
			WarnOnce("ausente:" + clase, "CfgSounds no declara " + clase + " (falta el #include de config_ui_sounds.hpp)");
			return false;
		}
		SoundOnVehicle sonido = ancla.PlaySound(clase, RANGO_M, true);
		return sonido != null;
	}


	static string Describe(int evento)
	{
		string texto = LFV_BancoSonidoEvento.Label(evento) + " -> ";
		int eventoObjeto = LFV_BancoSonidoEvento.EventoObjeto(evento);
		if (eventoObjeto >= 0)
			return texto + "F4.3 " + LFV_SoundEvent.Key(eventoObjeto);
		return texto + LFV_BancoSonidoEvento.ClaseCfg(evento);
	}


	static void LogTabla()
	{
		string texto = "";
		for (int e = 0; e < LFV_BancoSonidoEvento.COUNT; e = e + 1)
		{
			if (e > 0) texto = texto + " | ";
			texto = texto + Describe(e);
		}
		Print("[LFV_BancoSonidos] tabla: " + texto);
	}
};
