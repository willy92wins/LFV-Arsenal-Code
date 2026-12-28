




















enum LFV_BancoStat
{
	MASA_ACTUAL = 0,
	MASA_SECA = 1,
	ERGONOMIA = 2,
	RETROCESO_V = 3,
	RETROCESO_H = 4,
	DISPERSION = 5,
	PRECISION = 6,
	ADS_MS = 7,
	ADS_VELOCIDAD = 8,
	ADS_FACTOR = 9,
	RUIDO_INDICE = 10,
	RUIDO_INTENSIDAD = 11,
	TOTAL = 12
}


enum LFV_BancoStatEstado
{
	VIVA = 0,
	SOLO_CONFIG = 1,
	NO_DISPONIBLE = 2
}


enum LFV_BancoMarca
{
	OBLIGATORIA = 0,
	CONDICIONAL = 1,
	OPCIONAL = 2,
	INTEGRADA = 3
}


enum LFV_BancoOperacion
{
	MONTAR = 0,
	RETIRAR = 1
}





enum LFV_BancoRechazo
{
	OK = 0,
	DATA_INVALID = 1,
	TYPE_INVALID = 2,
	SLOT_MISSING = 3,
	SLOT_OCCUPIED = 4,
	TREE_LIMIT = 5,
	INTERFACE_MISMATCH = 6,
	TAG_REQUIRED = 7,
	TAG_FORBIDDEN = 8,
	CALIBER_MISMATCH = 9,
	FEED_MISMATCH = 10,
	CLEARANCE = 11,
	DEPENDENCY_MISSING = 12,
	EXCLUSIVE_CONFLICT = 13,
	UNLOAD_REQUIRED = 14,
	BUSY = 15,
	INVENTORY_DENIED = 16,
	NATIVE_DENIED = 17,
	REVISION_STALE = 18,
	RED_PROTOCOL = 100,
	RED_UNKNOWN_COMMAND = 101,
	RED_RATE = 102,
	RED_PAYLOAD = 103,
	RED_NO_SNAPSHOT = 104,
	RED_PENDING = 105,
	RED_DESYNC = 106
}



class LFV_BancoFuente : Managed
{


	EntityAI GetRaiz() { return null; }


	int GetRevision() { return 0; }

	bool CambioCarga() { return false; }


	int EstadoSincronizacion() { return LFV_BancoRechazo.OK; }
	int ResultadoOperacion() { return -1; }








	bool FotoSaneada(out int netLow, out int netHigh, out int revision)
	{
		netLow = 0;
		netHigh = 0;
		revision = 0;
		return false;
	}



	int GetNumRanuras() { return 0; }
	string GetRanuraClave(int ranura) { return ""; }
	string GetRanuraNombreNativo(int ranura) { return ""; }
	string GetRanuraEtiqueta(int ranura) { return ""; }
	int GetRanuraProfundidad(int ranura) { return 1; }
	int GetRanuraMarca(int ranura) { return LFV_BancoMarca.OPCIONAL; }


	EntityAI GetRanuraAnfitrion(int ranura) { return null; }







	EntityAI GetRanuraOcupante(int ranura) { return null; }

	int GetRanuraDependencia(int ranura) { return -1; }

	bool EsRanuraInformativa(int ranura) { return false; }

	bool EsRanuraVisible(int ranura) { return true; }


	bool IsAssemblyReady() { return false; }
	bool CanFire() { return false; }
	bool EsRequeridaParaMontaje(int ranura)
	{
		return GetRanuraMarca(ranura) == LFV_BancoMarca.OBLIGATORIA;
	}
	bool EstaDescargada() { return false; }


	float GetStatTotal(int statId) { return 0; }
	float EscalaGrafica(int statId) { return 0; }
	int GetStatEstado(int statId) { return LFV_BancoStatEstado.NO_DISPONIBLE; }


	bool GetStatCandidato(int statId, int ranura, EntityAI pieza, int operacion, out float valor)
	{
		valor = 0;
		return false;
	}




	void GetPiezasDisponibles(int ranura, notnull array<EntityAI> salida) {}

	int ComprobarMontaje(int ranura, EntityAI pieza) { return LFV_BancoRechazo.DATA_INVALID; }
	int ComprobarRetirada(int ranura) { return LFV_BancoRechazo.DATA_INVALID; }


	bool SolicitarMontaje(int ranura, EntityAI pieza) { return false; }
	bool SolicitarRetirada(int ranura) { return false; }
}



class LFV_BancoTextos
{
	static string Rechazo(int codigo)
	{
		switch (codigo)
		{
			case LFV_BancoRechazo.OK: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_OK");
			case LFV_BancoRechazo.DATA_INVALID: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_DATA_INVALID");
			case LFV_BancoRechazo.TYPE_INVALID: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_TYPE_INVALID");
			case LFV_BancoRechazo.SLOT_MISSING: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_SLOT_MISSING");
			case LFV_BancoRechazo.SLOT_OCCUPIED: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_SLOT_OCCUPIED");
			case LFV_BancoRechazo.TREE_LIMIT: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_TREE_LIMIT");
			case LFV_BancoRechazo.INTERFACE_MISMATCH: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_INTERFACE_MISMATCH");
			case LFV_BancoRechazo.TAG_REQUIRED: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_TAG_REQUIRED");
			case LFV_BancoRechazo.TAG_FORBIDDEN: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_TAG_FORBIDDEN");
			case LFV_BancoRechazo.CALIBER_MISMATCH: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_CALIBER_MISMATCH");
			case LFV_BancoRechazo.FEED_MISMATCH: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_FEED_MISMATCH");
			case LFV_BancoRechazo.CLEARANCE: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_CLEARANCE");
			case LFV_BancoRechazo.DEPENDENCY_MISSING: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_DEPENDENCY_MISSING");
			case LFV_BancoRechazo.EXCLUSIVE_CONFLICT: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_EXCLUSIVE_CONFLICT");
			case LFV_BancoRechazo.UNLOAD_REQUIRED: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_UNLOAD_REQUIRED");
			case LFV_BancoRechazo.BUSY: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_BUSY");
			case LFV_BancoRechazo.INVENTORY_DENIED: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_INVENTORY_DENIED");
			case LFV_BancoRechazo.NATIVE_DENIED: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_NATIVE_DENIED");
			case LFV_BancoRechazo.REVISION_STALE: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_REVISION_STALE");
			case LFV_BancoRechazo.RED_PROTOCOL: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_RED_PROTOCOL");
			case LFV_BancoRechazo.RED_UNKNOWN_COMMAND: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_RED_UNKNOWN_COMMAND");
			case LFV_BancoRechazo.RED_RATE: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_RED_RATE");
			case LFV_BancoRechazo.RED_PAYLOAD: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_RED_PAYLOAD");
			case LFV_BancoRechazo.RED_NO_SNAPSHOT: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_RED_NO_SNAPSHOT");
			case LFV_BancoRechazo.RED_PENDING: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_RED_PENDING");
			case LFV_BancoRechazo.RED_DESYNC: return Widget.TranslateString("#STR_LFV_WB_RECHAZO_RED_DESYNC");
		}
		return Widget.TranslateString("#STR_LFV_WB_RECHAZO_DESCONOCIDO");
	}















	static string AvisoSaneo()
	{
		return Widget.TranslateString("#STR_LFV_WB_AVISO_SANEO");
	}

	static string Unidad(int statId)
	{
		switch (statId)
		{
			case LFV_BancoStat.MASA_ACTUAL: return "kg";
			case LFV_BancoStat.MASA_SECA: return "kg";
			case LFV_BancoStat.ERGONOMIA: return Widget.TranslateString("#STR_LFV_WB_CARD_PUNTOS");
			case LFV_BancoStat.DISPERSION: return Widget.TranslateString("#STR_LFV_WB_CARD_NATIVA");
			case LFV_BancoStat.ADS_MS: return "ms";
			case LFV_BancoStat.ADS_FACTOR: return Widget.TranslateString("#STR_LFV_WB_UI_FACTOR") + " ×";
			case LFV_BancoStat.RUIDO_INTENSIDAD: return Widget.TranslateString("#STR_LFV_WB_CARD_RELATIVA");
		}
		return Widget.TranslateString("#STR_LFV_WB_UI_INDICE");
	}
}
