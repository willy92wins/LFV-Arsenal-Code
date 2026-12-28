
































class LFV_BancoFuenteMotor extends LFV_BancoFuente
{




	protected EntityAI m_Arma;
	protected PlayerBase m_Jugador;
	protected LFV_WeaponProfile m_Perfil;
	protected bool m_CargadorNativoAdicional;



	protected ref LFV_DerivedStats m_Stats;
	protected int m_HuellaStats = -1;
	protected float m_UltimaCargaKg = -2.0;
	protected bool m_UltimaDescarga;



	protected ref LFV_DerivedStats m_CandStats;
	protected int m_CandHuella = -1;
	protected int m_CandRanura = -1;
	protected int m_CandOperacion = -1;
	protected EntityAI m_CandPieza;
	protected int m_CandArbol = 0;

	protected string m_MotivoGuarda;
	protected int m_EstadoSync = LFV_BancoRechazo.OK;
	protected int m_Resultado = -1;
#ifndef SERVER
	protected bool m_Remoto;
	protected ref LFV_NetTicket m_Pedido;
	protected ref LFV_NetSnapshot m_Foto;
	protected EntityAI m_PiezaPendiente;
	protected string m_ClavePendiente;
	protected int m_UltimoIntento;
	protected int m_IntentosFoto;
	protected bool m_ArmaAusente;
#endif







	static LFV_PartDefinition s_Directas[32];
	static LFV_PartDefinition s_Instaladas[32];

	void LFV_BancoFuenteMotor(PlayerBase jugador, Weapon_Base arma)
	{
		m_Jugador = jugador;
		m_Arma = arma;
		m_Perfil = null;
		m_MotivoGuarda = "";

#ifndef SERVER

		m_Remoto = !GetGame() || (GetGame().IsMultiplayer() && !GetGame().IsServer());
		if (m_Remoto)
		{
			if (!GetGame() || arma == null)
			{
				m_EstadoSync = LFV_BancoRechazo.DATA_INVALID;
				return;
			}

			m_EstadoSync = LFV_BancoRechazo.RED_PENDING;
			m_UltimoIntento = GetGame().GetTime() - LFV_NetProto.MIN_COMMAND_INTERVAL_MS;
			ActualizarRed(arma);
		}
#endif
	}

	override int EstadoSincronizacion()
	{
		return m_EstadoSync;
	}

	override int ResultadoOperacion()
	{
		return m_Resultado;
	}

#ifndef SERVER
	protected void SolicitarFoto(Weapon_Base arma)
	{
		m_Pedido = new LFV_NetTicket();
		m_IntentosFoto++;
		if (!LFV_NetSync.RequestSnapshot(arma, m_Pedido))
		{
			m_Pedido = null;
			m_EstadoSync = LFV_BancoRechazo.RED_NO_SNAPSHOT;
		}
	}

	protected void RecuperarFoto(int motivo)
	{
		m_Pedido = null;
		m_PiezaPendiente = null;
		m_ClavePendiente = "";
		m_Foto = null;
		m_EstadoSync = LFV_BancoRechazo.RED_PENDING;
		m_UltimoIntento = GetGame().GetTime();

		if (m_IntentosFoto >= 2) m_EstadoSync = motivo;
	}

	protected bool ReplicaLista(Weapon_Base arma, LFV_NetSnapshot foto)
	{
		if (!LFV_NetSync.MatchesInventory(arma, foto)) return false;
		if (foto.command == LFV_NetProto.CMD_REQUEST) return true;
		if (!m_Foto || foto.revision <= m_Foto.revision || !m_PiezaPendiente) return false;
		EntityAI ocupante = LFV_AssemblyService.InSlot(arma, m_ClavePendiente);
		if (foto.command == LFV_NetProto.CMD_MOUNT) return ocupante == m_PiezaPendiente;
		if (ocupante || !m_Jugador || !m_Jugador.GetInventory()) return false;
		return m_Jugador.GetInventory().HasEntityInInventory(m_PiezaPendiente) && !LFV_NetSync.IsAncestorOf(arma, m_PiezaPendiente);
	}

	protected void ActualizarRed(Weapon_Base arma)
	{


		if (!GetGame() || !arma || !m_Jugador || !m_Jugador.GetInventory() || !m_Jugador.GetInventory().HasEntityInInventory(arma))
		{
			m_EstadoSync = LFV_BancoRechazo.INVENTORY_DENIED;
			if (!GetGame() || !arma || !m_Jugador) m_EstadoSync = LFV_BancoRechazo.DATA_INVALID;
			if (m_Resultado == LFV_BancoRechazo.RED_PENDING) m_Resultado = m_EstadoSync;
			m_ArmaAusente = true;
			m_Pedido = null;
			m_Foto = null;
			m_PiezaPendiente = null;
			m_ClavePendiente = "";
			return;
		}
		int ahora = GetGame().GetTime();
		if (m_ArmaAusente)
		{
			m_ArmaAusente = false;
			m_IntentosFoto = 0;
			RecuperarFoto(LFV_BancoRechazo.RED_DESYNC);
		}
		bool ocupado = LFV_NetSync.HasPendingCommand();
		if (!m_Pedido)
		{
			if (m_EstadoSync == LFV_BancoRechazo.OK)
			{
				if (!m_Foto || LFV_NetSync.IsDesynced() || LFV_NetSync.GetRevision(arma) != m_Foto.revision || !LFV_NetSync.MatchesInventory(arma, m_Foto))
					RecuperarFoto(LFV_BancoRechazo.RED_DESYNC);
			}
			if (m_EstadoSync == LFV_BancoRechazo.RED_PENDING && !ocupado && ahora - m_UltimoIntento >= LFV_NetProto.MIN_COMMAND_INTERVAL_MS)
				SolicitarFoto(arma);
			return;
		}

		bool mutacion = m_Pedido.command != LFV_NetProto.CMD_REQUEST;
		LFV_NetSnapshot foto = m_Pedido.reply;
		if (foto && foto.reject != LFV_Reject.NONE)
		{
			int motivo = CodigoRechazo(foto.reject);
			if (mutacion) m_Resultado = motivo;
			RecuperarFoto(motivo);
			if (!mutacion && motivo != LFV_BancoRechazo.RED_RATE) m_EstadoSync = motivo;
			return;
		}
		if (ahora - m_Pedido.started >= LFV_NetProto.COMMAND_TIMEOUT_MS)
		{
			if (mutacion) m_Resultado = LFV_BancoRechazo.RED_DESYNC;
			RecuperarFoto(LFV_BancoRechazo.RED_DESYNC);
			return;
		}
		if (!foto || !ReplicaLista(arma, foto)) return;
		m_Foto = foto;
		m_Pedido = null;
		m_PiezaPendiente = null;
		m_ClavePendiente = "";
		m_EstadoSync = LFV_BancoRechazo.OK;
		m_IntentosFoto = 0;
		if (mutacion) m_Resultado = LFV_BancoRechazo.OK;
	}

	protected bool PedirOperacion(Weapon_Base arma, EntityAI pieza, string clave, bool retirar)
	{
		if (m_Pedido || m_EstadoSync != LFV_BancoRechazo.OK || !m_Foto) return false;
		if (!arma || !m_Jugador || !m_Jugador.GetInventory() || !m_Jugador.GetInventory().HasEntityInInventory(arma))
		{
			ActualizarRed(arma);
			m_Resultado = m_EstadoSync;
			return false;
		}
		if (!LFV_NetSync.MatchesInventory(arma, m_Foto) || LFV_NetSync.GetRevision(arma) != m_Foto.revision)
		{
			m_Resultado = LFV_BancoRechazo.RED_DESYNC;
			RecuperarFoto(m_Resultado);
			return false;
		}
		LFV_NetTicket pedido = new LFV_NetTicket();
		bool enviada;
		if (retirar) enviada = LFV_NetSync.RequestDetach(arma, clave, pedido);
		else enviada = LFV_NetSync.RequestMount(arma, pieza, clave, pedido);
		if (!enviada)
		{
			m_Resultado = CodigoRechazo(LFV_NetSync.LastReject());
			if (m_Resultado == LFV_BancoRechazo.OK) m_Resultado = LFV_BancoRechazo.NATIVE_DENIED;
			RecuperarFoto(m_Resultado);
			return false;
		}
		m_Pedido = pedido;
		m_PiezaPendiente = pieza;
		m_ClavePendiente = clave;
		m_Resultado = LFV_BancoRechazo.RED_PENDING;
		return true;
	}
#endif



	override EntityAI GetRaiz()
	{
		return m_Arma;
	}




	override int GetRevision()
	{
#ifndef SERVER
		if (m_Remoto)
		{
			ActualizarRed(Arma());
			if (!m_Foto) return -1;
			return m_Foto.revision;
		}
#endif
		if (!Arma()) return 0;
		return Huella();
	}






	override bool FotoSaneada(out int netLow, out int netHigh, out int revision)
	{
		netLow = 0;
		netHigh = 0;
		revision = 0;
		Weapon_Base arma = Arma();
		if (arma == null) return false;

#ifndef SERVER
		LFV_NetSnapshot foto = m_Foto;
		if (foto != null)
		{
			netLow = foto.weaponLow;
			netHigh = foto.weaponHigh;
			revision = foto.revision;
			if (foto.WasSanitized()) return true;
		}
#endif
		return false;
	}



	override int GetNumRanuras()
	{
		LFV_WeaponProfile perfil = Perfil();
		if (perfil == null) return 0;
		if (m_CargadorNativoAdicional) return perfil.slotKeys.Count() + 1;
		return perfil.slotKeys.Count();
	}

	override string GetRanuraClave(int ranura)
	{
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (ranuraDef == null) return "";
		return ranuraDef.key;
	}

	override string GetRanuraNombreNativo(int ranura)
	{
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (ranuraDef == null) return "";
		return ranuraDef.nativeName;
	}

	override string GetRanuraEtiqueta(int ranura)
	{
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (ranuraDef == null) return "";
		return Etiqueta(ranuraDef);
	}

	override int GetRanuraProfundidad(int ranura)
	{
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (ranuraDef == null) return 1;
		return ranuraDef.depth;
	}

	override int GetRanuraMarca(int ranura)
	{
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (ranuraDef == null) return LFV_BancoMarca.OPCIONAL;
		if (ranuraDef.mark == LFV_SlotMark.REQUIRED) return LFV_BancoMarca.OBLIGATORIA;
		if (ranuraDef.mark == LFV_SlotMark.CONDITIONAL) return LFV_BancoMarca.CONDICIONAL;
		if (ranuraDef.mark == LFV_SlotMark.INTEGRATED) return LFV_BancoMarca.INTEGRADA;
		return LFV_BancoMarca.OPCIONAL;
	}







	override EntityAI GetRanuraAnfitrion(int ranura)
	{
		Weapon_Base arma = Arma();
		if (arma == null) return null;
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (ranuraDef == null) return null;

		EntityAI anfitrion = LFV_AssemblyService.PhysicalParent(arma, ranuraDef);




		if (anfitrion == arma && TieneDependencia(ranuraDef) && !LFV_AssemblyService.AnyParentOccupied(arma, ranuraDef)) return null;


		if (ranuraDef.nativeName != "" && !LFV_AssemblyService.SlotFits(anfitrion, LFV_AssemblyConfig.SlotIdByKey(ranuraDef.key))) return null;
		return anfitrion;
	}









	override EntityAI GetRanuraOcupante(int ranura)
	{
		return Ocupante(ranura);
	}



	protected bool TieneDependencia(LFV_SlotDefinition ranuraDef)
	{
		if (ranuraDef == null) return false;
		if (ranuraDef.parentKey != "" && ranuraDef.parentKey != "receiver") return true;
		if (ranuraDef.parentsAny != "") return true;
		return false;
	}



	override int GetRanuraDependencia(int ranura)
	{
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (ranuraDef == null) return -1;

		if (ranuraDef.key == "tactical" && Perfil() && Perfil().profileId == "SR2M")
			return IndiceDeClave("light_ring");
		if (ranuraDef.key == "pistolgrip")
		{
			LFV_WeaponProfile perfilM3 = Perfil();
			if (perfilM3 && (perfilM3.profileId == "M3S90" || perfilM3.profileId == "M3S90_Tube")) return IndiceDeClave("stock");
		}
		LFV_SlotDefinition padre = LFV_AssemblyConfig.GetSlot(ranuraDef.parentKey);
		if (padre != null && padre.mountable)
		{
			int principal = IndiceDeClave(padre.key);
			if (principal >= 0) return principal;
		}

		array<string> alternativos = new array<string>();
		LFV_AssemblyConfig.TagsOf(ranuraDef.parentsAny, alternativos);
		for (int i = 0; i < alternativos.Count(); i++)
		{
			LFV_SlotDefinition alt = LFV_AssemblyConfig.GetSlot(alternativos.Get(i));
			if (alt == null) continue;
			if (!alt.mountable) continue;
			int indice = IndiceDeClave(alt.key);
			if (indice >= 0) return indice;
		}
		return -1;
	}

	override bool EsRanuraInformativa(int ranura)
	{
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (ranuraDef == null) return false;
		return ranuraDef.informative;
	}



	protected static ref map<string, ref array<string>> s_OfertaPorRanura;



	protected static ref map<string, bool> s_OfertaDirecta;

	protected bool TieneOfertaDirecta(LFV_WeaponProfile perfil, LFV_SlotDefinition definicion)
	{
		Weapon_Base armaDirecta = Arma();
		if (!armaDirecta) return true;
		string claveDirecta = armaDirecta.GetType() + "/" + definicion.key;
		if (s_OfertaDirecta.Contains(claveDirecta)) return s_OfertaDirecta.Get(claveDirecta);

		int idDirecto = LFV_AssemblyConfig.SlotIdByKey(definicion.key);
		bool miraDirecta = definicion.key == "receiver_optic" && LFV_AssemblyService.SlotFits(armaDirecta, idDirecto);
		bool disponible = false;
		if (s_OfertaPorRanura.Contains(definicion.nativeName) && (!miraDirecta || !LFV_HandguardSlotExclusivity.IsUnmappedSlot(armaDirecta, idDirecto)))
		{
			array<string> candidatas = s_OfertaPorRanura.Get(definicion.nativeName);
			for (int j = 0; j < candidatas.Count(); j++)
			{
				string tipo = candidatas.Get(j);
				LFV_PartDefinition datos = LFV_AssemblyConfig.GetPart(tipo);
				if (!datos || LFV_Compat.Check(perfil, datos, definicion.key) != LFV_Reject.NONE) continue;
				if (miraDirecta)
				{
					string exige = LFV_AssemblyConfig.CfgText("CfgVehicles " + tipo + " lfvRailReq");
					exige = exige.Trim();
					if (exige != "" && !LFV_HandguardSlotExclusivity.MatchesAnyTag(exige, LFV_HandguardSlotExclusivity.GetRailProv(armaDirecta))) continue;
				}
				disponible = true;
				break;
			}
		}
		s_OfertaDirecta.Set(claveDirecta, disponible);
		return disponible;
	}

	protected static bool LeerOfertaDeCatalogo()
	{
		if (s_OfertaPorRanura != null) return s_OfertaPorRanura.Count() > 0;
		if (!g_Game) return false;
		int total = g_Game.ConfigGetChildrenCount("CfgVehicles");
		if (total <= 0) return false;

		map<string, ref array<string>> oferta = new map<string, ref array<string>>();
		array<string> entradas = new array<string>;
		for (int i = 0; i < total; i++)
		{
			string tipo = "";
			if (!g_Game.ConfigGetChildName("CfgVehicles", i, tipo) || tipo == "") continue;
			string ruta = "CfgVehicles " + tipo;
			if (!g_Game.ConfigIsExisting(ruta + " LFV_Part kind")) continue;
			if (g_Game.ConfigGetInt(ruta + " scope") != 2) continue;
			if (!g_Game.ConfigIsExisting(ruta + " inventorySlot")) continue;

			entradas.Clear();
			g_Game.ConfigGetTextArray(ruta + " inventorySlot", entradas);
			for (int j = 0; j < entradas.Count(); j++)
			{
				string nativa = entradas.Get(j);
				if (nativa == "") continue;
				if (!oferta.Contains(nativa)) oferta.Set(nativa, new array<string>);
				oferta.Get(nativa).Insert(tipo);
			}
		}

		s_OfertaDirecta = new map<string, bool>();
		s_OfertaPorRanura = oferta;
		return oferta.Count() > 0;
	}

	override bool EsRanuraVisible(int ranura)
	{
		LFV_SlotDefinition definicion = SlotDe(ranura);
		LFV_WeaponProfile perfil = Perfil();
		if (!definicion || !perfil) return true;

		if (!definicion.mountable && definicion.nativeName == "") return false;
		if (definicion.informative) return true;

		if (definicion.key == LFV_FeedRule.SLOT_MAGAZINE) return true;

		if (perfil.vitalKeys.Find(definicion.key) >= 0) return true;


		if (perfil.profileId == "SR2M" && (definicion.key == "light_ring" || definicion.key == "tactical" || definicion.key == "hg_rail_top"))
		{
			if (!GetRanuraAnfitrion(ranura)) return Ocupante(ranura) != null;
		}
		if (perfil.profileId == "G36")
		{

			if (definicion.key == "hg_rail_top") return Ocupante(ranura) != null;
			if (definicion.key == "hg_optic")
			{
				EntityAI asaG36 = GetRanuraAnfitrion(ranura);
				if (!asaG36 || (asaG36.GetType() != "TK_G36_HK_Extendable_Folding_Sight_Mount" && asaG36.GetType() != LFV_Compat.HKV_CARRY) || LFV_AssemblyService.InSlot(Arma(), "receiver_optic") != asaG36)
					return Ocupante(ranura) != null;
			}
		}

		if (definicion.key == "hg_optic" && perfil.profileId == "Uzi" && !GetRanuraAnfitrion(ranura))
			return Ocupante(ranura) != null;
		if (definicion.key == "hg_optic" && perfil.profileId == "SR2M")
		{
			EntityAI apoyoB17 = GetRanuraAnfitrion(ranura);
			if (!apoyoB17 || apoyoB17.GetType() != "TK_SR2M_Zenit_B17_Mount" || LFV_AssemblyService.InSlot(Arma(), "receiver_optic") != apoyoB17)
				return Ocupante(ranura) != null;
		}
		if (definicion.key == "pistolgrip" && (perfil.profileId == "M3S90" || perfil.profileId == "M3S90_Tube"))
		{
			EntityAI soporteM3 = GetRanuraAnfitrion(ranura);
			if (!soporteM3 || soporteM3.GetType() != "TK_M3_Benelli_5_Position_Telescoping_Stock_Bttstck")
				return Ocupante(ranura) != null;
		}
		if (definicion.key == "bipod" && perfil.directBipodRail != "" && !GetRanuraAnfitrion(ranura))
			return Ocupante(ranura) != null;
		if (!LeerOfertaDeCatalogo()) return true;


		if (Ocupante(ranura)) return true;

		string modelo = perfil.profileId;
		string clave = definicion.key;

		if ((clave == "receiver_optic" || clave == "muzzle") && modelo != "G36" && modelo != "SR2M" && modelo != "Uzi")
			return TieneOfertaDirecta(perfil, definicion);



		if (modelo == "AK50" && (clave == "handguard" || clave == "hg_rail_top" || clave == "hg_optic")) return false;
		if (modelo == "SAKO" && (clave == "hg_rail_top" || clave == "hg_optic")) return false;
		if (clave == "hg_rail_top" && (modelo == "AK104" || modelo == "M3S90" || modelo == "M3S90_Tube")) return false;
		if (clave == "foregrip")
		{
			if (modelo == "MP9" || modelo == "STM9" || modelo == "QBZ191") return false;

			if (modelo == "M4A1" || modelo == "ADAR215" || modelo == "AK545" || modelo == "Type20" || modelo == "SPEAR") return false;
		}

		if (s_OfertaPorRanura.Contains(definicion.nativeName))
		{
			array<string> tipos = s_OfertaPorRanura.Get(definicion.nativeName);
			for (int i = 0; i < tipos.Count(); i++)
			{
				LFV_PartDefinition fila = LFV_AssemblyConfig.GetPart(tipos.Get(i));
				if (fila && LFV_Compat.RuleType(fila, definicion.key, perfil) == LFV_Reject.NONE) return true;
			}
		}

		return false;
	}



	override bool IsAssemblyReady()
	{
		Weapon_Base arma = Arma();
		if (arma == null) return false;
		string ausentes = "";
		return LFV_AssemblyService.IsAssemblyReady(arma, ausentes);
	}



	override bool EsRequeridaParaMontaje(int ranura)
	{
		LFV_SlotDefinition definicion = SlotDe(ranura);
		LFV_WeaponProfile perfil = Perfil();
		if (!definicion || !perfil || perfil.vitalKeys.Find(definicion.key) < 0) return false;
		if (definicion.mark == LFV_SlotMark.CONDITIONAL)
			return LFV_AssemblyService.AnyParentOccupied(Arma(), definicion);
		return true;
	}




	override bool CanFire()
	{
		m_MotivoGuarda = "";
		Weapon_Base arma = Arma();
		if (!arma || arma.IsRuined() || arma.IsJammed()) return false;
		LFV_WeaponProfile perfil = Perfil();
		if (!perfil) return true;
		m_MotivoGuarda = LFV_VitalGuardHook.Missing(arma);
		return m_MotivoGuarda == "";
	}

	override bool EstaDescargada()
	{
		Weapon_Base arma = Arma();
		if (arma == null) return false;



		string detail = "";
		return LFV_AssemblyService.IsWeaponUnloaded(arma, detail);
	}


	string UltimoMotivoGuarda()
	{
		return m_MotivoGuarda;
	}





	override float EscalaGrafica(int statId)
	{
		LFV_WeaponProfile profile = Perfil();
		if (!profile) return 0;
		switch (statId)
		{
			case LFV_BancoStat.MASA_ACTUAL: return profile.referenceMassKg * 2;
			case LFV_BancoStat.MASA_SECA: return profile.referenceMassKg * 2;
			case LFV_BancoStat.ERGONOMIA: return LFV_Stats.E_ABS_MAX;
			case LFV_BancoStat.RETROCESO_V: return profile.rv0 * LFV_Stats.V_MAX;
			case LFV_BancoStat.RETROCESO_H: return profile.rh0 * LFV_Stats.V_MAX;
			case LFV_BancoStat.DISPERSION: return profile.d0 * LFV_Stats.D_MAX;
			case LFV_BancoStat.PRECISION: return LFV_Stats.PERCENT / LFV_Stats.D_MIN;
			case LFV_BancoStat.ADS_MS: return profile.tRouteMs * LFV_Stats.ADS_MAX;
			case LFV_BancoStat.ADS_VELOCIDAD: return LFV_Stats.PERCENT / LFV_Stats.ADS_MIN;
			case LFV_BancoStat.ADS_FACTOR: return LFV_Stats.ADS_MAX;
			case LFV_BancoStat.RUIDO_INDICE: return LFV_Stats.PERCENT * LFV_Stats.N_MAX;
			case LFV_BancoStat.RUIDO_INTENSIDAD: return profile.n0 * LFV_Stats.N_MAX;
		}
		return 0;
	}



	override bool CambioCarga()
	{
		float kg = LFV_StatsCalculator.AmmoMassKg(Arma());
		bool descargada = EstaDescargada();
		if (kg == m_UltimaCargaKg && descargada == m_UltimaDescarga) return false;
		m_UltimaCargaKg = kg;
		m_UltimaDescarga = descargada;
		m_Stats = null;
		return true;
	}

	override float GetStatTotal(int statId)
	{
		LFV_DerivedStats stats = Stats();
		return ValorDe(stats, statId);
	}

	override int GetStatEstado(int statId)
	{
		if (Perfil() == null) return LFV_BancoStatEstado.NO_DISPONIBLE;



		if (statId == LFV_BancoStat.DISPERSION) return LFV_BancoStatEstado.SOLO_CONFIG;
		if (statId == LFV_BancoStat.PRECISION) return LFV_BancoStatEstado.SOLO_CONFIG;
		if (statId == LFV_BancoStat.RUIDO_INDICE) return LFV_BancoStatEstado.SOLO_CONFIG;
		if (statId == LFV_BancoStat.RUIDO_INTENSIDAD) return LFV_BancoStatEstado.SOLO_CONFIG;



		bool depende = statId == LFV_BancoStat.MASA_ACTUAL || statId == LFV_BancoStat.ERGONOMIA;
		if (statId == LFV_BancoStat.ADS_MS || statId == LFV_BancoStat.ADS_FACTOR || statId == LFV_BancoStat.ADS_VELOCIDAD)
			depende = true;
		if (depende)
		{
			if (m_EstadoSync != LFV_BancoRechazo.OK) return LFV_BancoStatEstado.NO_DISPONIBLE;
			LFV_DerivedStats actual = Stats();
			if (!actual || !actual.ammoMassKnown) return LFV_BancoStatEstado.NO_DISPONIBLE;
		}
		return LFV_BancoStatEstado.VIVA;
	}

	override bool GetStatCandidato(int statId, int ranura, EntityAI pieza, int operacion, out float valor)
	{
		valor = 0;
		Weapon_Base arma = Arma();
		if (arma == null) return false;
		if (Perfil() == null) return false;
		if (SlotDe(ranura) == null) return false;

		int rechazo = LFV_BancoRechazo.OK;
		if (operacion == LFV_BancoOperacion.MONTAR)
		{
			rechazo = ComprobarMontaje(ranura, pieza);
		}
		else
		{
			rechazo = ComprobarRetirada(ranura);
		}
		bool comparable = (rechazo == LFV_BancoRechazo.OK);
		if (rechazo == LFV_BancoRechazo.SLOT_OCCUPIED)
		{

			if (operacion == LFV_BancoOperacion.MONTAR) comparable = true;
		}
		if (!comparable) return false;

		LFV_DerivedStats candidato = StatsCandidato(ranura, pieza, operacion);
		if (candidato == null) return false;
		valor = ValorDe(candidato, statId);
		return true;
	}



	override void GetPiezasDisponibles(int ranura, notnull array<EntityAI> salida)
	{
		PlayerBase jugador = Jugador();
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (jugador == null) return;
		if (ranuraDef == null) return;





		LFV_WeaponProfile perfil = Perfil();
		array<EntityAI> inventario = new array<EntityAI>();
		jugador.GetInventory().EnumerateInventory(InventoryTraversalType.PREORDER, inventario);
		for (int i = 0; i < inventario.Count(); i++)
		{
			EntityAI ent = inventario.Get(i);
			if (ent == null) continue;
			if (ent == m_Arma) continue;

			if (LFV_NetSync.IsAncestorOf(m_Arma, ent)) continue;

			LFV_PartDefinition fila = LFV_AssemblyConfig.GetPart(ent.GetType());
			if (fila == null) continue;
			if (LFV_Compat.RuleType(fila, ranuraDef.key, perfil) != LFV_Reject.NONE) continue;
			salida.Insert(ent);
		}
	}



	override int ComprobarMontaje(int ranura, EntityAI pieza)
	{
		if (m_EstadoSync != LFV_BancoRechazo.OK) return m_EstadoSync;
		Weapon_Base arma = Arma();
		if (arma == null) return LFV_BancoRechazo.DATA_INVALID;
		if (pieza == null) return LFV_BancoRechazo.DATA_INVALID;
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (ranuraDef == null) return LFV_BancoRechazo.SLOT_MISSING;


		EntityAI anfitrion = GetRanuraAnfitrion(ranura);
		if (ranuraDef.key == "stock" || (ranuraDef.key == "foregrip" && anfitrion))
			anfitrion = LFV_AssemblyService.PhysicalParent(arma, ranuraDef, pieza);
		if (anfitrion == null) return LFV_BancoRechazo.DEPENDENCY_MISSING;



		string motivo = "";
		string detalle = "";


		int rechazo = LFV_AssemblyService.CheckMount(arma, pieza, ranuraDef.key, motivo, detalle, true);
		if (rechazo != LFV_Reject.NONE) return CodigoRechazo(rechazo);


		if (!EstaDescargada()) return LFV_BancoRechazo.UNLOAD_REQUIRED;

		int idNativo = LFV_AssemblyConfig.SlotIdByKey(ranuraDef.key);


		if (!InventorySlots.IsSlotIdValid(idNativo)) return LFV_BancoRechazo.NATIVE_DENIED;
		if (!anfitrion.GetInventory().CanAddAttachmentEx(pieza, idNativo))
		{
			return LFV_BancoRechazo.NATIVE_DENIED;
		}
		return LFV_BancoRechazo.OK;
	}

	override int ComprobarRetirada(int ranura)
	{
		if (m_EstadoSync != LFV_BancoRechazo.OK) return m_EstadoSync;
		Weapon_Base arma = Arma();
		if (arma == null) return LFV_BancoRechazo.DATA_INVALID;
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (ranuraDef == null) return LFV_BancoRechazo.SLOT_MISSING;

		EntityAI pieza = LFV_AssemblyService.InSlot(arma, ranuraDef.key);
		if (pieza == null) return LFV_BancoRechazo.DATA_INVALID;

		if (!EstaDescargada()) return LFV_BancoRechazo.UNLOAD_REQUIRED;
		if (LFV_AssemblyService.DetachDependencyBlocked(arma, ranuraDef.key))
			return LFV_BancoRechazo.DEPENDENCY_MISSING;

		PlayerBase jugador = Jugador();
		if (jugador == null || jugador.GetInventory() == null || pieza.IsHologram())
			return LFV_BancoRechazo.INVENTORY_DENIED;
		if (!jugador.GetInventory().CanAddEntityToInventory(pieza, FindInventoryLocationType.CARGO))
			return LFV_BancoRechazo.INVENTORY_DENIED;
		return LFV_BancoRechazo.OK;
	}

	override bool SolicitarMontaje(int ranura, EntityAI pieza)
	{
		Weapon_Base arma = Arma();
		if (arma == null) return false;
		if (pieza == null) return false;
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (ranuraDef == null) return false;



		if (ComprobarMontaje(ranura, pieza) != LFV_BancoRechazo.OK) return false;

#ifndef SERVER
		if (m_Remoto) return PedirOperacion(arma, pieza, ranuraDef.key, false);
#endif


		string detalle = "";
		if (!LFV_AssemblyService.AttachExisting(arma, pieza, ranuraDef.key, detalle))
		{
			LFV_Logger.Warn(LFV_Logger.MOD_ASSEMBLY, "banco: montaje rechazado " + detalle);
			return false;
		}
		return true;
	}

	override bool SolicitarRetirada(int ranura)
	{
		Weapon_Base arma = Arma();
		if (arma == null) return false;
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (ranuraDef == null) return false;

		if (ComprobarRetirada(ranura) != LFV_BancoRechazo.OK) return false;

		EntityAI pieza = LFV_AssemblyService.InSlot(arma, ranuraDef.key);
		if (pieza == null) return false;

#ifndef SERVER
		if (m_Remoto) return PedirOperacion(arma, pieza, ranuraDef.key, true);
#endif




		PlayerBase jugador = Jugador();
		if (jugador == null || jugador.GetInventory() == null) return false;
		InventoryLocation destino = new InventoryLocation();
		if (!jugador.GetInventory().FindFreeLocationFor(pieza, FindInventoryLocationType.CARGO, destino)) return false;
		string detalle = "";
		if (!LFV_AssemblyService.DetachTo(pieza, destino, InventoryMode.LOCAL, detalle))
		{
			LFV_Logger.Warn(LFV_Logger.MOD_ASSEMBLY, "banco: desmontaje rechazado " + detalle);
			return false;
		}
		return true;
	}



	protected Weapon_Base Arma()
	{
		return Weapon_Base.Cast(m_Arma);
	}

	protected PlayerBase Jugador()
	{
		if (m_Jugador != null) return m_Jugador;
		return PlayerBase.Cast(g_Game.GetPlayer());
	}

	protected LFV_WeaponProfile Perfil()
	{
		Weapon_Base arma = Arma();
		if (arma == null) return null;
		if (m_Perfil == null)
		{
			m_Perfil = LFV_AssemblyConfig.GetProfile(arma.GetType());
			m_CargadorNativoAdicional = false;


			if (m_Perfil && m_Perfil.slotKeys.Find(LFV_FeedRule.SLOT_MAGAZINE) < 0)
			{
				string ruta = "CfgWeapons " + arma.GetType() + " magazines";
				if (g_Game.ConfigIsExisting(ruta))
				{
					array<string> tipos = new array<string>;
					g_Game.ConfigGetTextArray(ruta, tipos);
					m_CargadorNativoAdicional = tipos.Count() > 0;
				}
			}
		}
		return m_Perfil;
	}

	protected LFV_SlotDefinition SlotDe(int ranura)
	{
		LFV_WeaponProfile perfil = Perfil();
		if (perfil == null) return null;
		if (ranura < 0) return null;
		if (m_CargadorNativoAdicional && ranura == perfil.slotKeys.Count())
			return LFV_AssemblyConfig.GetSlot(LFV_FeedRule.SLOT_MAGAZINE);
		if (ranura >= perfil.slotKeys.Count()) return null;
		return LFV_AssemblyConfig.GetSlot(perfil.slotKeys.Get(ranura));
	}

	protected EntityAI Ocupante(int ranura)
	{
		Weapon_Base arma = Arma();
		LFV_SlotDefinition ranuraDef = SlotDe(ranura);
		if (arma == null) return null;
		if (ranuraDef == null) return null;
		return LFV_AssemblyService.InSlot(arma, ranuraDef.key);
	}

	protected int IndiceDeClave(string clave)
	{
		LFV_WeaponProfile perfil = Perfil();
		if (perfil == null) return -1;
		if (clave == "") return -1;
		for (int i = 0; i < perfil.slotKeys.Count(); i++)
		{
			if (perfil.slotKeys.Get(i) == clave) return i;
		}
		return -1;
	}




	protected string Etiqueta(LFV_SlotDefinition ranuraDef)
	{
		string ruta = "CfgLFVArsenal Slots " + ranuraDef.key + " label";
		if (g_Game.ConfigIsExisting(ruta))
		{
			string texto = "";
			g_Game.ConfigGetText(ruta, texto);
			if (texto != "") return Traducir(texto);
		}

		if (ranuraDef.nativeName != "")
		{
			string rutaNativa = "CfgSlots " + ranuraDef.nativeName + " displayName";
			if (g_Game.ConfigIsExisting(rutaNativa))
			{
				string textoNativo = "";
				g_Game.ConfigGetText(rutaNativa, textoNativo);
				if (textoNativo != "") return Traducir(textoNativo);
			}
		}
		return ranuraDef.key;
	}







	protected string Traducir(string texto)
	{
		string t = texto;
		g_Game.FormatRawConfigStringKeys(t);
		return Widget.TranslateString(t);
	}



	protected int Huella()
	{
		Weapon_Base arma = Arma();
		if (arma == null) return 0;

		int huella = arma.GetType().Hash();
		int total = GetNumRanuras();
		for (int i = 0; i < total; i++)
		{
			int marca = 0;
			EntityAI pieza = Ocupante(i);
			if (pieza != null)
			{
				marca = pieza.GetType().Hash();
				if (pieza.IsRuined()) marca = marca + 7;
			}
			huella = huella * 31 + i * 17 + marca;
		}





		int n = 0;
		int m = 0;
		LFV_StatsCalculator.Collect(arma, null, s_Directas, n, s_Instaladas, m);
		for (int j = 0; j < m; j++)
		{
			if (s_Instaladas[j] == null) continue;
			huella = huella * 31 + s_Instaladas[j].className.Hash() + j * 17;
		}
		if (arma.IsRuined()) huella = huella + 3;
		if (!EstaDescargada()) huella = huella + 1;
		return huella;
	}







	protected LFV_DerivedStats Stats()
	{
		Weapon_Base arma = Arma();
		if (arma == null)
		{
			LFV_DerivedStats vacio = new LFV_DerivedStats();
			vacio.Clear();
			return vacio;
		}

		int huella = Huella();
		if (m_Stats != null)
		{
			if (m_HuellaStats == huella) return m_Stats;
		}

		m_Stats = LFV_StatsCalculator.Compute(arma);
		m_HuellaStats = huella;
		return m_Stats;
	}



	protected int HuellaCandidata(EntityAI pieza, int nivel)
	{
		if (pieza == null || nivel > LFV_AssemblyService.MAX_DEPTH) return 0;
		int valor = pieza.GetType().Hash();
		if (pieza.IsRuined()) valor = valor + 7;
		GameInventory inv = pieza.GetInventory();
		if (inv == null) return valor;
		int total = inv.AttachmentCount();
		for (int i = 0; i < total; i++)
		{
			valor = valor * 31 + HuellaCandidata(inv.GetAttachmentFromIndex(i), nivel + 1);
		}
		return valor;
	}




	protected LFV_DerivedStats StatsCandidato(int ranura, EntityAI pieza, int operacion)
	{
		Weapon_Base arma = Arma();
		LFV_WeaponProfile perfil = Perfil();
		if (arma == null) return null;
		if (perfil == null) return null;

		int huella = Huella();
		int arbol = HuellaCandidata(pieza, 0);

		if (m_CandStats != null)
		{
			if (m_CandHuella == huella)
			{
				if (m_CandRanura == ranura)
				{
					if (m_CandOperacion == operacion)
					{
						if (m_CandPieza == pieza && m_CandArbol == arbol) return m_CandStats;
					}
				}
			}
		}

		EntityAI reemplazada = Ocupante(ranura);



		int n = 0;
		int m = 0;
		LFV_StatsCalculator.Collect(arma, reemplazada, s_Directas, n, s_Instaladas, m);

		if (operacion == LFV_BancoOperacion.MONTAR)
		{
			if (pieza == null) return null;
			LFV_PartDefinition nueva = LFV_StatsCalculator.RowOf(pieza, m);
			if (nueva == null) return null;



			EntityAI anfitrion = GetRanuraAnfitrion(ranura);
			if (nueva.kind == "stock") anfitrion = LFV_AssemblyService.PhysicalParent(arma, SlotDe(ranura), pieza);
			if (anfitrion == null || m >= LFV_StatsCalculator.CAPACITY) return null;
			s_Instaladas[m] = nueva;
			m = m + 1;
			if (n < LFV_StatsCalculator.CAPACITY && (anfitrion == arma || LFV_StatsCalculator.AportaEstadisticaPorKind(nueva.kind)))
			{
				s_Directas[n] = nueva;
				n = n + 1;
			}
			int inicio = m;
			m = LFV_StatsCalculator.AppendSubtree(pieza, null, s_Instaladas, m);
			for (int i = inicio; i < m; i++)
			{
				if (n < LFV_StatsCalculator.CAPACITY && LFV_StatsCalculator.AportaEstadisticaPorKind(s_Instaladas[i].kind))
				{
					s_Directas[n] = s_Instaladas[i];
					n = n + 1;
				}
			}
		}

		LFV_DerivedStats resultado = LFV_Stats.Calc(perfil, s_Directas, n, s_Instaladas, m, 0.0);
		m_CandStats = resultado;
		m_CandHuella = huella;
		m_CandRanura = ranura;
		m_CandOperacion = operacion;
		m_CandPieza = pieza;
		m_CandArbol = arbol;
		return resultado;
	}


	protected float ValorDe(LFV_DerivedStats stats, int statId)
	{
		if (stats == null) return 0;
		if (!stats.hasProfile) return 0;

		if (statId == LFV_BancoStat.MASA_ACTUAL) return stats.massTotal;
		if (statId == LFV_BancoStat.MASA_SECA) return stats.massDry;
		if (statId == LFV_BancoStat.ERGONOMIA) return stats.ergonomics;
		if (statId == LFV_BancoStat.RETROCESO_V) return stats.recoilV;
		if (statId == LFV_BancoStat.RETROCESO_H) return stats.recoilH;
		if (statId == LFV_BancoStat.DISPERSION) return stats.dispersion;
		if (statId == LFV_BancoStat.PRECISION) return stats.precisionIndex;
		if (statId == LFV_BancoStat.ADS_MS) return stats.adsMs;
		if (statId == LFV_BancoStat.ADS_VELOCIDAD) return stats.adsSpeedIndex;
		if (statId == LFV_BancoStat.ADS_FACTOR) return stats.factorADS;
		if (statId == LFV_BancoStat.RUIDO_INDICE) return stats.noiseIndex;
		if (statId == LFV_BancoStat.RUIDO_INTENSIDAD) return stats.noise;
		return 0;
	}




	protected int CodigoRechazo(int rechazo)
	{
		if (rechazo == LFV_Reject.NONE) return LFV_BancoRechazo.OK;
		if (rechazo >= LFV_NetProto.REJECT_PROTOCOL && rechazo <= LFV_NetProto.REJECT_DESYNC) return rechazo;
		if (rechazo < LFV_Reject.DATA_INVALID) return LFV_BancoRechazo.DATA_INVALID;
		if (rechazo > LFV_Reject.REVISION_STALE) return LFV_BancoRechazo.DATA_INVALID;
		return rechazo;
	}
};
