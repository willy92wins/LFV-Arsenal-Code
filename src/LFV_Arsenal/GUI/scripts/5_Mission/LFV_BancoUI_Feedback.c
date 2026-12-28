











































class LFV_BancoUI_Feedback extends LFV_BancoUIDrag
{



	static const float DESTELLO_S = 0.18;
	static const float BORDE_S = 0.19;



	static const int BORDE_APAGADO = 0x00FF8D8D;
	static const int BORDE_OK = 0xFF65D48A;
	static const int BORDE_MAL = 0xFFFF8D8D;


	protected int m_DestelloRanura = -1;
	protected float m_DestelloT;
	protected int m_BordeRanura = -1;
	protected float m_BordeT;



	protected int m_OperacionRanura = -1;
	protected bool m_OperacionRetirada;



	protected bool m_SonidoCierre;



	protected ref array<Widget> m_BordeSup = new array<Widget>;
	protected ref array<Widget> m_BordeInf = new array<Widget>;
	protected bool m_BordesEnlazados;









	static LFV_BancoUI_Feedback AbrirConFeedback(LFV_BancoFuente fuente)
	{
		return LFV_BancoUI_Feedback.Cast(LFV_BancoUI.AbrirMenu(new LFV_BancoUI_Sustituciones(fuente)));
	}



	void LFV_BancoUI_Feedback(LFV_BancoFuente fuente = null)
	{
		m_Fuente = fuente;
	}




	override void OnShow()
	{
		super.OnShow();
		m_SonidoCierre = false;
		m_DestelloRanura = -1;
		m_BordeRanura = -1;
		m_OperacionRanura = -1;
		EnlazarBordes();
		LFV_BancoSonidos.Play(LFV_BancoSonidoEvento.ABRIR, GetGame().GetPlayer());
	}



	override protected void IniciarCierre()
	{
		bool terminadoAntes = m_Terminado;
		super.IniciarCierre();
		if (terminadoAntes || m_Terminado)
			return;
		SonarCierre();
	}

	override void OnHide()
	{
		super.OnHide();
		SonarCierre();
		m_DestelloRanura = -1;
		m_BordeRanura = -1;
		m_OperacionRanura = -1;
	}

	protected void SonarCierre()
	{
		if (m_SonidoCierre)
			return;
		m_SonidoCierre = true;
		LFV_BancoSonidos.Play(LFV_BancoSonidoEvento.CERRAR, GetGame().GetPlayer());
	}




	protected void EnlazarBordes()
	{
		if (m_BordesEnlazados)
			return;
		if (!layoutRoot)
			return;
		m_BordesEnlazados = true;
		int faltan = 0;
		for (int i = 0; i < NUM_FILAS_RANURA; i = i + 1)
		{
			string p = "LFV_WB_Ranura" + Dos(i);
			Widget sup = layoutRoot.FindAnyWidget(p + "_BordeSup");
			Widget inf = layoutRoot.FindAnyWidget(p + "_BordeInf");
			if (!sup || !inf)
				faltan = faltan + 1;
			m_BordeSup.Insert(sup);
			m_BordeInf.Insert(inf);
		}
		if (faltan > 0)
			Print("[LFV_WB_FB] aviso: " + faltan.ToString() + " filas sin widget de borde; el rechazo solo cambia el color de la fila");
	}







	override bool OnClick(Widget w, int x, int y, int button)
	{
		bool consumido = super.OnClick(w, x, y, button);
		if (consumido && w && m_RanBoton.Find(w) >= 0)
			LFV_BancoSonidos.Play(LFV_BancoSonidoEvento.CLIC, GetGame().GetPlayer());
		return consumido;
	}



	override void FijarCandidata(EntityAI pieza)
	{
		super.FijarCandidata(pieza);
		if (!pieza || m_Candidata != pieza)
			return;
		int cod = CodigoCandidata();
		if (cod == LFV_BancoRechazo.OK || cod == LFV_BancoRechazo.SLOT_OCCUPIED)
			return;
		MarcarRechazo(cod);
	}




	override void Aplicar()
	{
		int ranura = m_Ranura;
		bool retirada = false;
		if (m_Montaje && ranura >= 0)
		{
			EntityAI pieza;
			if (LeerRanura(ranura, pieza) == LFV_BancoEstadoRanura.OCUPADA)
				retirada = true;
		}
		bool pendienteAntes = m_Pendiente;
		super.Aplicar();
		if (pendienteAntes)
			return;
		if (m_Pendiente)
		{
			m_OperacionRanura = ranura;
			m_OperacionRetirada = retirada;
			return;
		}
		if (m_MensajeColor != COL_ROJO)
			return;
		int cod = CodigoMostrado(retirada);
		MarcarRechazo(cod);
	}




	protected int CodigoMostrado(bool retirada)
	{
		if (!m_Fuente || m_Ranura < 0)
			return LFV_BancoRechazo.NATIVE_DENIED;
		int cod;
		if (retirada)
			cod = m_Fuente.ComprobarRetirada(m_Ranura);
		else
			cod = CodigoCandidata();
		if (cod == LFV_BancoRechazo.OK)
			return LFV_BancoRechazo.NATIVE_DENIED;
		return cod;
	}




	override protected void AvisoSaneoMostrado()
	{
		LFV_BancoSonidos.Play(LFV_BancoSonidoEvento.RECHAZO, GetGame().GetPlayer());
	}

	protected void MarcarRechazo(int codigo)
	{
		m_BordeRanura = m_Ranura;
		m_BordeT = 0.0;
		AplicarTintes();
		Print("[LFV_WB_FB] rechazo " + codigo.ToString() + " -> " + LFV_BancoTextos.Rechazo(codigo));
		LFV_BancoSonidos.Play(LFV_BancoSonidoEvento.RECHAZO, GetGame().GetPlayer());
	}







	override void Update(float timeslice)
	{
		bool pendienteAntes = m_Pendiente;
		super.Update(timeslice);
		if (pendienteAntes && !m_Pendiente)
		{
			if (m_MensajeColor == COL_VERDE)
				ConfirmarOperacion();
			m_OperacionRanura = -1;
		}
		AvanzarTiempos(timeslice);
	}

	protected void ConfirmarOperacion()
	{
		int ranura = m_OperacionRanura;
		if (ranura < 0)
			ranura = m_Ranura;
		if (ranura < 0 || ranura >= m_RanFondo.Count())
			return;
		m_DestelloRanura = ranura;
		m_DestelloT = 0.0;
		AplicarTintes();
		if (m_OperacionRetirada)
			LFV_BancoSonidos.Play(LFV_BancoSonidoEvento.RETIRAR, GetGame().GetPlayer());
		else
			LFV_BancoSonidos.Play(LFV_BancoSonidoEvento.COLOCAR, GetGame().GetPlayer());
	}




	override protected void PintarTodo()
	{
		super.PintarTodo();
		AplicarTintes();
	}

	protected void AplicarTintes()
	{
		if (m_DestelloRanura >= 0)
			PintarFila(m_DestelloRanura, COL_FILA_OK, BORDE_OK);
		if (m_BordeRanura >= 0)
			PintarFila(m_BordeRanura, COL_FILA_MAL, BORDE_MAL);
	}

	protected void PintarFila(int ranura, int colorFondo, int colorBorde)
	{
		if (ranura < 0 || ranura >= m_RanFondo.Count())
			return;
		if (m_RanFondo[ranura])
			m_RanFondo[ranura].SetColor(colorFondo);
		PintarBorde(ranura, colorBorde);
	}

	protected void PintarBorde(int ranura, int color)
	{
		bool visible = color != BORDE_APAGADO;
		if (ranura >= 0 && ranura < m_BordeSup.Count() && m_BordeSup[ranura])
		{
			m_BordeSup[ranura].SetColor(color);
			m_BordeSup[ranura].Show(visible);
		}
		if (ranura >= 0 && ranura < m_BordeInf.Count() && m_BordeInf[ranura])
		{
			m_BordeInf[ranura].SetColor(color);
			m_BordeInf[ranura].Show(visible);
		}
	}




	override protected void RestaurarFila(int fila)
	{
		if (fila < 0 || fila >= m_RanFondo.Count())
			return;
		int colorBase = COL_FILA;
		if (fila == m_Ranura)
			colorBase = COL_SELECCION;
		if (m_RanFondo[fila])
			m_RanFondo[fila].SetColor(colorBase);
		PintarBorde(fila, BORDE_APAGADO);
	}

	protected void AvanzarTiempos(float timeslice)
	{
		if (m_DestelloRanura >= 0)
		{
			m_DestelloT = m_DestelloT + timeslice;
			if (m_DestelloT >= DESTELLO_S)
			{
				int ranura = m_DestelloRanura;
				m_DestelloRanura = -1;

				if (m_BordeRanura != ranura)
					RestaurarFila(ranura);
			}
		}
		if (m_BordeRanura >= 0)
		{
			m_BordeT = m_BordeT + timeslice;
			if (m_BordeT >= BORDE_S)
			{
				int ranuraB = m_BordeRanura;
				m_BordeRanura = -1;
				if (m_DestelloRanura != ranuraB)
					RestaurarFila(ranuraB);
			}
		}
	}
};
