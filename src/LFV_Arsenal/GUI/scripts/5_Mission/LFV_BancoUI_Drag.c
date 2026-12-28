









































class LFV_BancoUIDrag extends LFV_BancoUI_Anim
{

	protected int m_DestinoFila = -1;
	protected bool m_DestinoValido;
	protected string m_DestinoMotivo = "";



	protected EntityAI m_ArrastrePieza;



	protected int m_ArrastreRev;

	void LFV_BancoUIDrag(LFV_BancoFuente fuente = null)
	{
		m_Fuente = fuente;
	}



	static LFV_BancoUIDrag AbrirDrag(LFV_BancoFuente fuente)
	{
		return LFV_BancoUIDrag.Cast(LFV_BancoUI.Abrir(fuente));
	}








	override void Update(float timeslice)
	{
		super.Update(timeslice);
		PintarDestino();
	}

	override void OnHide()
	{
		super.OnHide();
		LimpiarDestino();
		m_ArrastrePieza = null;
		if (m_Arrastre)
			m_Arrastre.Show(false);
	}





	override bool OnMouseButtonDown(Widget w, int x, int y, int button)
	{
		bool pulsado = super.OnMouseButtonDown(w, x, y, button);
		if (m_ArrastreFila >= 0)
		{
			m_ArrastrePieza = PiezaDeFila(m_ArrastreFila);
			if (m_Fuente)
				m_ArrastreRev = m_Fuente.GetRevision();
		}
		return pulsado;
	}





	override protected void ActualizarArrastre()
	{
		if (m_ArrastreFila < 0)
			return;


		if (m_Fuente && m_Fuente.GetRevision() != m_ArrastreRev)
		{
			CancelarArrastre();
			FijarMensaje(LFV_BancoTextos.Rechazo(LFV_BancoRechazo.REVISION_STALE), COL_AMBAR);
			PintarTodo();
			return;
		}
		bool pulsado = (GetMouseState(MouseState.LEFT) & 0x80000000) != 0;
		int mx;
		int my;
		GetMousePos(mx, my);
		int ancho;
		int alto;
		GetScreenSize(ancho, alto);
		if (ancho <= 0 || alto <= 0)
			return;
		float escala = 1080.0 / alto;
		if (pulsado)
		{
			if (!m_Arrastrando)
			{
				float dx = (mx - m_ArrastreX0) * escala;
				float dy = (my - m_ArrastreY0) * escala;
				if (dx * dx + dy * dy >= UMBRAL_ARRASTRE * UMBRAL_ARRASTRE)
					IniciarIndicador();
			}
			if (m_Arrastrando)
			{
				ActualizarDestino(mx, my);
				SeguirCursor(mx, my, escala);
			}
			return;
		}
		if (m_Arrastrando)
		{
			Soltar(mx, my);
			return;
		}
		CancelarArrastre();
	}

	protected void IniciarIndicador()
	{
		m_Arrastrando = true;
		LimpiarDestino();
		m_DestinoMotivo = Widget.TranslateString("#STR_LFV_WB_ARRASTRE_FUERA");
		AplicarTextoArrastre();
		if (m_Arrastre)
			m_Arrastre.Show(true);
		Print("[LFV_WB] arrastre inicio fila=" + m_ArrastreFila.ToString() + " pieza=" + NombreArrastrada());
	}




	protected void SeguirCursor(int mx, int my, float escala)
	{
		ColocarIndicadorArrastre(mx, my, escala);
	}



	protected void ActualizarDestino(int mx, int my)
	{
		int fila = RanuraBajo(mx, my);
		if (fila == m_DestinoFila)
			return;


		RestaurarFila(m_DestinoFila);
		m_DestinoFila = fila;
		m_DestinoValido = false;
		if (!m_Fuente || m_Ranura < 0)
			m_DestinoMotivo = Widget.TranslateString("#STR_LFV_WB_ARRASTRE_SIN_ARMA");
		else if (fila < 0)
			m_DestinoMotivo = Widget.TranslateString("#STR_LFV_WB_ARRASTRE_FUERA");
		else if (fila != m_Ranura)
		{
			string avisoOtra = Widget.TranslateString("#STR_LFV_WB_ARRASTRE_OTRA");
			string nombreDestino = m_Fuente.GetRanuraEtiqueta(fila);
			m_DestinoMotivo = avisoOtra + " " + nombreDestino;
		}
		else
		{
			int codigo = Validar(m_Fuente, fila, m_ArrastrePieza);
			if (codigo == LFV_BancoRechazo.OK)
			{
				m_DestinoValido = true;
				m_DestinoMotivo = Widget.TranslateString("#STR_LFV_WB_ARRASTRE_SUELTA");
			}
			else
				m_DestinoMotivo = LFV_BancoTextos.Rechazo(codigo);
		}
		AplicarTextoArrastre();
	}


	protected void Soltar(int mx, int my)
	{
		int destino = RanuraBajo(mx, my);
		EntityAI pieza = m_ArrastrePieza;
		CancelarArrastre();
		if (destino < 0)
		{
			FijarMensaje("#STR_LFV_WB_PIE_SUELTA_FUERA", COL_TEXTO2);
			PintarTodo();
			return;
		}
		if (!m_Fuente || !pieza)
		{
			FijarMensaje("#STR_LFV_WB_PIE_SUELTA_PERDIDA", COL_AMBAR);
			PintarTodo();
			return;
		}
		if (destino != m_Ranura)
		{
			string avisoSoltar = Widget.TranslateString("#STR_LFV_WB_PIE_SUELTA_ANTES");
			string ranuraSoltar = m_Fuente.GetRanuraEtiqueta(destino);
			FijarMensaje(avisoSoltar + " " + ranuraSoltar + ".", COL_AMBAR);
			PintarTodo();
			return;
		}
		int codigo = Validar(m_Fuente, destino, pieza);
		Print("[LFV_WB] soltar ranura=" + destino.ToString() + " pieza=" + pieza.GetType() + " validador=" + LFV_BancoTextos.Rechazo(codigo));
		if (codigo != LFV_BancoRechazo.OK)
		{
			string avisoIncompatible = Widget.TranslateString("#STR_LFV_WB_PIE_INCOMPATIBLE");
			string motivoArrastre = LFV_BancoTextos.Rechazo(codigo);
			FijarMensaje(avisoIncompatible + " " + motivoArrastre, COL_ROJO);
			PintarTodo();
			return;
		}
		FijarCandidata(pieza);
	}

	override protected void CancelarArrastre()
	{
		super.CancelarArrastre();
		LimpiarDestino();
		m_ArrastrePieza = null;
	}





	protected void PintarDestino()
	{
		if (!layoutRoot)
			return;
		if (m_DestinoFila < 0 || m_DestinoFila >= m_RanFondo.Count())
			return;
		Widget fondo = m_RanFondo[m_DestinoFila];
		if (!fondo)
			return;
		if (m_DestinoValido)
			fondo.SetColor(COL_FILA_OK);
		else
			fondo.SetColor(COL_FILA_MAL);
	}



	protected int ColorFondoBase(int fila)
	{
		if (fila == m_Ranura)
			return COL_SELECCION;
		return COL_FILA;
	}



	protected void RestaurarFila(int fila)
	{
		Widget fondo;
		if (fila < 0 || fila >= m_RanFondo.Count())
			return;
		fondo = m_RanFondo[fila];
		if (fondo)
			fondo.SetColor(ColorFondoBase(fila));
	}


	protected void LimpiarDestino()
	{
		RestaurarFila(m_DestinoFila);
		m_DestinoFila = -1;
		m_DestinoValido = false;
		m_DestinoMotivo = "";
	}

	protected void AplicarTextoArrastre()
	{
		if (!m_Arrastre)
			return;
		string txt = Widget.TranslateString("#STR_LFV_WB_UI_ARRASTRANDO") + ": " + NombreArrastrada();
		if (m_DestinoMotivo != "")
			txt = txt + " · " + m_DestinoMotivo;
		if (m_DestinoValido)
			SetT(m_Arrastre, txt, COL_VERDE);
		else
			SetT(m_Arrastre, txt, COL_ROJO);
	}





	protected EntityAI PiezaDeFila(int fila)
	{
		if (fila < 0 || fila >= NUM_FILAS_PIEZA)
			return null;
		int idx = m_Pag * NUM_FILAS_PIEZA + fila;
		if (idx < 0 || idx >= m_Piezas.Count())
			return null;
		return m_Piezas[idx];
	}

	protected string NombreArrastrada()
	{
		if (!m_ArrastrePieza)
			return "pieza";
		return m_ArrastrePieza.GetDisplayName();
	}











	static int Validar(LFV_BancoFuente fuente, int ranura, EntityAI pieza)
	{
		if (!fuente || !pieza)
			return LFV_BancoRechazo.DATA_INVALID;
		if (ranura < 0)
			return LFV_BancoRechazo.SLOT_MISSING;
		return fuente.ComprobarMontaje(ranura, pieza);
	}
}
