

















































enum LFV_BancoAnimFase
{
	LFV_ANIM_INACTIVA = 0,
	LFV_ANIM_ABRIENDO = 1,
	LFV_ANIM_ABIERTA = 2,
	LFV_ANIM_CERRANDO = 3
}






class LFV_BancoUI_Anim extends LFV_BancoUI_Tooltip
{



	static const float DURACION_APERTURA_S = 0.14;
	static const float DURACION_CIERRE_S = 0.12;
	static const float DESLIZ_APERTURA_UD = 18.0;
	static const float DESLIZ_CIERRE_UD = 12.0;


	static const float VIGILANCIA_S = 0.10;
	static const float UMBRAL_DESPLAZAMIENTO_M = 0.15;
	static const float UMBRAL_VELOCIDAD_MS = 0.35;
	static const float UMBRAL_DANO = 0.05;
	static const float UMBRAL_DANO_SYNC = 0.005;

	protected LFV_BancoAnimFase m_Fase = LFV_BancoAnimFase.LFV_ANIM_INACTIVA;
	protected float m_FaseT;
	protected bool m_Terminado;





	protected bool m_BaseVisual;
	protected float m_PanelX0;
	protected float m_PanelY0;
	protected float m_RaizAlpha0 = 1.0;


	protected bool m_BaseJugador;
	protected vector m_PosBase;
	protected float m_SaludBase;
	protected float m_SangreBase;
	protected float m_ShockBase;
	protected int m_NivelSaludBase;
	protected int m_SangradoBase;
	protected float m_VigilanciaT;








	static LFV_BancoUI_Anim AbrirAnimado(LFV_BancoFuente fuente)
	{
		return LFV_BancoUI_Anim.Cast(LFV_BancoUI.Abrir(fuente));
	}




	override void OnShow()
	{
		super.OnShow();
		m_Fase = LFV_BancoAnimFase.LFV_ANIM_INACTIVA;
		m_FaseT = 0;
		m_VigilanciaT = 0;
		m_Terminado = false;
		m_BaseJugador = false;
		if (!layoutRoot)
			return;
		EnlazarAnim();
		CapturarBaseJugador();
		m_Fase = LFV_BancoAnimFase.LFV_ANIM_ABRIENDO;
		if (m_BaseVisual)
		{
			AplicarApertura(0.0);
			return;
		}


		m_Fase = LFV_BancoAnimFase.LFV_ANIM_ABIERTA;
	}

	override void OnHide()
	{
		super.OnHide();



		m_Fase = LFV_BancoAnimFase.LFV_ANIM_INACTIVA;
		m_Terminado = true;
	}

	override void Update(float timeslice)
	{
		if (!layoutRoot)
			return;


		if (m_Fase == LFV_BancoAnimFase.LFV_ANIM_CERRANDO)
		{
			if (AvanzarCierre(timeslice))
				return;
			super.Update(timeslice);
			return;
		}

		Vigilar(timeslice);
		if (m_Terminado || m_Fase == LFV_BancoAnimFase.LFV_ANIM_CERRANDO)
			return;

		super.Update(timeslice);
		if (m_Fase == LFV_BancoAnimFase.LFV_ANIM_ABRIENDO)
			AvanzarApertura(timeslice);
	}




	override protected void Atras()
	{
		if (m_Fase == LFV_BancoAnimFase.LFV_ANIM_CERRANDO)
		{
			CerrarYa("segundo Esc durante el cierre");
			return;
		}


		if (!BaseCerraria())
		{
			super.Atras();
			return;
		}
		IniciarCierre();
	}

	override bool OnClick(Widget w, int x, int y, int button)
	{
		if (m_Fase == LFV_BancoAnimFase.LFV_ANIM_CERRANDO)
			return true;
		if (w && w == m_Cerrar && button == MouseState.LEFT)
		{
			IniciarCierre();
			return true;
		}
		return super.OnClick(w, x, y, button);
	}


	protected bool BaseCerraria()
	{
		if (m_Arrastrando || m_ArrastreFila >= 0)
			return false;
		if (m_Desplegado)
			return false;
		if (!m_Pendiente && (m_Candidata || m_RetiradaArmada))
			return false;
		return true;
	}

	override bool OnMouseButtonDown(Widget w, int x, int y, int button)
	{
		if (m_Fase == LFV_BancoAnimFase.LFV_ANIM_CERRANDO)
			return true;
		return super.OnMouseButtonDown(w, x, y, button);
	}




	protected void EnlazarAnim()
	{
		if (!m_Panel)
			m_Panel = layoutRoot.FindAnyWidget("LFV_WB_Panel");
		if (m_BaseVisual)
			return;
		if (m_Panel)
		{
			m_Panel.GetPos(m_PanelX0, m_PanelY0);
			m_BaseVisual = true;
		}
		m_RaizAlpha0 = layoutRoot.GetAlpha();
	}


	protected void AplicarApertura(float t01)
	{
		if (!m_BaseVisual)
			return;
		float u = 1.0 - t01;
		float e = 1.0 - u * u * u;
		layoutRoot.SetAlpha(m_RaizAlpha0 * e);
		m_Panel.SetPos(m_PanelX0, m_PanelY0 + DESLIZ_APERTURA_UD * u);
	}


	protected void AplicarCierre(float t01)
	{
		if (!m_BaseVisual)
			return;
		float e = t01 * t01;
		layoutRoot.SetAlpha(m_RaizAlpha0 * (1.0 - e));
		m_Panel.SetPos(m_PanelX0, m_PanelY0 + DESLIZ_CIERRE_UD * e);
	}

	protected void AvanzarApertura(float timeslice)
	{
		m_FaseT += timeslice;
		float t = 1.0;
		if (DURACION_APERTURA_S > 0)
			t = m_FaseT / DURACION_APERTURA_S;
		t = Limitar01(t);
		AplicarApertura(t);
		if (t >= 1.0)
			m_Fase = LFV_BancoAnimFase.LFV_ANIM_ABIERTA;
	}


	protected bool AvanzarCierre(float timeslice)
	{
		m_FaseT += timeslice;
		float t = 1.0;
		if (DURACION_CIERRE_S > 0)
			t = m_FaseT / DURACION_CIERRE_S;
		t = Limitar01(t);
		AplicarCierre(t);
		if (t < 1.0)
			return false;
		m_Fase = LFV_BancoAnimFase.LFV_ANIM_INACTIVA;
		m_Terminado = true;
		Close();
		return true;
	}

	protected void IniciarCierre()
	{
		if (m_Terminado || m_Fase == LFV_BancoAnimFase.LFV_ANIM_CERRANDO)
			return;
		if (!layoutRoot || !m_BaseVisual)
		{
			CerrarYa("sin arbol que animar");
			return;
		}
		m_Fase = LFV_BancoAnimFase.LFV_ANIM_CERRANDO;
		m_FaseT = 0;
		Print("[LFV_WB_ANIM] cierre con transicion " + DURACION_CIERRE_S.ToString() + " s");
	}

	protected void CerrarYa(string motivo)
	{
		if (m_Terminado)
			return;
		m_Terminado = true;
		m_Fase = LFV_BancoAnimFase.LFV_ANIM_INACTIVA;
		Print("[LFV_WB_ANIM] cierre sin transicion: " + motivo);
		Close();
	}

	protected static float Limitar01(float v)
	{
		if (v < 0)
			return 0;
		if (v > 1)
			return 1;
		return v;
	}




	protected void CapturarBaseJugador()
	{
		m_BaseJugador = false;
		if (!GetGame())
			return;
		PlayerBase jugador = PlayerBase.Cast(GetGame().GetPlayer());
		if (!jugador || !jugador.IsAlive())
			return;
		if (GetGame().IsServer())
		{
			float salud = jugador.GetHealth("", "Health");
			if (salud <= 0)
				return;
			m_SaludBase = salud;
			m_SangreBase = jugador.GetHealth("", "Blood");
			m_ShockBase = jugador.GetHealth("", "Shock");
		}
		else
		{


			m_SaludBase = 0;
			m_SangreBase = 0;
			TransferValues tv = jugador.GetTransferValues();
			if (tv)
			{
				m_SaludBase = tv.GetHealth();
				m_SangreBase = tv.GetBlood();
			}
			m_ShockBase = jugador.m_CurrentShock;
			m_NivelSaludBase = jugador.GetHealthLevel();
			m_SangradoBase = jugador.GetBleedingSourceCount();
		}
		m_PosBase = jugador.GetPosition();
		m_BaseJugador = true;
	}

	protected void Vigilar(float timeslice)
	{
		if (m_Fase != LFV_BancoAnimFase.LFV_ANIM_ABRIENDO && m_Fase != LFV_BancoAnimFase.LFV_ANIM_ABIERTA)
			return;
		m_VigilanciaT += timeslice;
		if (m_VigilanciaT < VIGILANCIA_S)
			return;
		m_VigilanciaT = 0;

		if (!GetGame())
			return;
		PlayerBase jugador = PlayerBase.Cast(GetGame().GetPlayer());
		if (!jugador || !jugador.IsAlive())
		{
			CerrarYa("jugador ausente o muerto");
			return;
		}
		if (!m_BaseJugador)
		{
			CapturarBaseJugador();
			if (!m_BaseJugador)
				return;
		}
		string motivo = MotivoCierre(jugador);
		if (motivo == "")
			return;
		Print("[LFV_WB_ANIM] cierre automatico: " + motivo);
		IniciarCierre();
	}


	protected string MotivoCierre(PlayerBase jugador)
	{
		if (GetGame().IsServer())
		{

			if (jugador.GetHealth("", "Health") < m_SaludBase - UMBRAL_DANO)
				return "dano (salud)";
			if (jugador.GetHealth("", "Blood") < m_SangreBase - UMBRAL_DANO)
				return "dano (sangre)";
			if (jugador.GetHealth("", "Shock") < m_ShockBase - UMBRAL_DANO)
				return "dano (shock)";
		}
		else
		{


			if (jugador.IsUnconscious())
				return "dano (inconsciente)";
			if (jugador.GetHealthLevel() > m_NivelSaludBase)
				return "dano (salud)";
			if (jugador.GetBleedingSourceCount() > m_SangradoBase)
				return "dano (sangrado)";
			TransferValues tv = jugador.GetTransferValues();
			if (tv)
			{
				float saludCli = tv.GetHealth();
				if (m_SaludBase > 0 && saludCli < m_SaludBase - UMBRAL_DANO_SYNC)
					return "dano (salud)";
				if (saludCli > m_SaludBase)
					m_SaludBase = saludCli;

				float sangreCli = tv.GetBlood();
				if (m_SangreBase > 0 && sangreCli < m_SangreBase - UMBRAL_DANO_SYNC)
					return "dano (sangre)";
				if (sangreCli > m_SangreBase)
					m_SangreBase = sangreCli;
			}
			if (m_ShockBase > 0 && jugador.m_CurrentShock < m_ShockBase - UMBRAL_DANO)
				return "dano (shock)";
			if (jugador.m_CurrentShock > m_ShockBase)
				m_ShockBase = jugador.m_CurrentShock;
		}



		if (vector.Distance(jugador.GetPosition(), m_PosBase) > UMBRAL_DESPLAZAMIENTO_M)
			return "movimiento (posicion)";
		if (GetVelocity(jugador).Length() > UMBRAL_VELOCIDAD_MS)
			return "movimiento (velocidad)";
		return "";
	}
}
