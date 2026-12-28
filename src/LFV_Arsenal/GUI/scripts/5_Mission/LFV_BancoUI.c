












enum LFV_BancoEstadoRanura
{
	INEXISTENTE = 0,
	SIN_ANFITRION = 1,
	VACIA = 2,
	VITAL_AUSENTE = 3,
	OCUPADA = 4,
	INFORMATIVA = 5
}

class LFV_BancoUI extends UIScriptedMenu
{
	static const string LAYOUT = "LFV_Arsenal/GUI/layouts/LFV_WorkbenchMenu.layout";
	static const int NUM_FILAS_RANURA = 24;
	static const int NUM_FILAS_PIEZA = 8;
	static const int NUM_STATS = 12;
	static const float SONDEO_S = 0.25;
	static const float ESPERA_SERVIDOR_S = 5.0;
	static const float UMBRAL_ARRASTRE = 8.0;




	static const float PANEL_ANCHO_DISENO = 1840.0;
	static const float PANEL_ALTO_DISENO = 984.0;
	static const float ARRASTRE_ANCHO_DISENO = 320.0;
	static const float ARRASTRE_ALTO_DISENO = 32.0;


	static const int COL_TEXTO = 0xFFF2F2F2;
	static const int COL_TEXTO2 = 0xFFC0C5CC;
	static const int COL_FILA = 0xFF282A2B;
	static const int COL_SELECCION = 0xFF3B5566;
	static const int COL_AZUL = 0xFF7EB8FF;
	static const int COL_VERDE = 0xFF65D48A;
	static const int COL_ROJO = 0xFFFF8D8D;
	static const int COL_AMBAR = 0xFFF5CB6B;
	static const int COL_FILA_OK = 0xFF27402F;
	static const int COL_FILA_MAL = 0xFF4A2A2A;
	static const int COL_BOTON = 0xFF3A4048;
	static const int COL_BOTON_OFF = 0xFF2A2E33;

	protected static ref LFV_BancoUI s_Instancia;

	protected ref LFV_BancoFuente m_Fuente;

	protected ref array<float> m_TileX = new array<float>;
	protected ref array<float> m_TileY = new array<float>;
	protected ref array<ItemPreviewWidget> m_TilePreview = new array<ItemPreviewWidget>;
	protected ImageWidget m_CintaRanura;
	protected ImageWidget m_CintaMontada;
	protected bool m_CintaNoDisponible;
	protected ref array<Widget> m_TileMark = new array<Widget>;
	protected ref array<Widget> m_StatInfo = new array<Widget>;
	protected ref array<Widget> m_StatBase = new array<Widget>;
	protected ref array<Widget> m_StatChange = new array<Widget>;
	protected ref array<Widget> m_Filters = new array<Widget>;
	protected ref array<bool> m_ShowGroup = new array<bool>;
	protected bool m_FilaOfrecida[NUM_FILAS_RANURA];
	protected int m_PuestoFila[NUM_FILAS_RANURA];
	protected bool m_PuestoOcupado[NUM_FILAS_RANURA];
	protected Widget m_Mosaico;
	protected bool m_Desplegado;
	protected Widget m_VaciaBoton;
	protected Widget m_ActualBoton;
	protected ref array<Widget> m_TileEdge = new array<Widget>;
	protected ref array<CanvasWidget> m_TileArrow = new array<CanvasWidget>;
	protected ref array<Widget> m_TilePad = new array<Widget>;
	protected ref array<CanvasWidget> m_TileGlyph = new array<CanvasWidget>;
	protected ref array<int> m_TileColor = new array<int>;
	protected ref array<Widget> m_PzEdge = new array<Widget>;
	static const int COL_BORDE = 0xFF6F6B60;
	static const int COL_VITAL = 0xFFB5524A;
	static const int COL_PIEZA = 0xFF2B2D2C;
	static const int COL_VACIA = 0xFF242625;
	static const int COL_OPCION = 0xFF484B4A;
	protected TextWidget m_Detail;
	protected int m_RotationButton = -1;
	protected vector m_Orientation = "0 180 0";
	protected ref LFV_BancoTrazado m_Trazado = new LFV_BancoTrazado();
	protected EntityAI m_ArmaGuiada;
	protected int m_PlazoGuias;
	protected int m_GuiaSX;
	protected int m_GuiaSY;
	protected float m_GuiaX;
	protected float m_GuiaY;
	protected float m_GuiaW;
	protected float m_GuiaH;
	protected Widget m_ListaDatos;
	protected Widget m_Pestana;
	protected Widget m_BotonDatos;
	protected CanvasWidget m_IconoDatos;
	protected bool m_DatosPlegados;

	protected ref array<float> m_Encuadre = new array<float>();
	protected float m_Zoom = 1.0;


	protected float m_EscalaPanel = 1.0;
	protected int m_MouseX;
	protected int m_MouseY;
	protected float m_PanX;
	protected float m_PanY;



	protected TextWidget m_Revision;
	protected TextWidget m_ArmaNombre;
	protected TextWidget m_ArmaEstado;
	protected ItemPreviewWidget m_ArmaVista;
	protected ref LFV_BancoVistaPrevia m_Preview = new LFV_BancoVistaPrevia();
	protected TextWidget m_PreviewLabel;
	protected ref array<CanvasWidget> m_StatStripe = new array<CanvasWidget>;
	protected ref array<CanvasWidget> m_StatIcon = new array<CanvasWidget>;
	protected ref array<Widget> m_PzMark = new array<Widget>;
	protected TextWidget m_PiezasRanura;
	protected TextWidget m_Ayuda;
	protected TextWidget m_Pagina;
	protected TextWidget m_StatsAviso;
	protected TextWidget m_Mensaje;
	protected TextWidget m_Destino;
	protected TextWidget m_Arrastre;
	protected Widget m_Panel;
	protected Widget m_Cerrar;
	protected Widget m_Aplicar;
	protected TextWidget m_AplicarTexto;
	protected Widget m_AplicarFondo;
	protected Widget m_Modo;
	protected TextWidget m_ModoTexto;
	protected Widget m_Incompatibles;
	protected TextWidget m_IncompatiblesTexto;
	protected Widget m_Anterior;
	protected Widget m_Siguiente;


	protected ref array<Widget> m_RanFila = new array<Widget>;
	protected ref array<Widget> m_RanFondo = new array<Widget>;
	protected ref array<TextWidget> m_RanNombre = new array<TextWidget>;
	protected ref array<TextWidget> m_RanPieza = new array<TextWidget>;
	protected ref array<TextWidget> m_RanEstado = new array<TextWidget>;
	protected ref array<Widget> m_RanBoton = new array<Widget>;
	protected ref array<Widget> m_PzFila = new array<Widget>;
	protected ref array<Widget> m_PzFondo = new array<Widget>;
	protected ref array<ItemPreviewWidget> m_PzVista = new array<ItemPreviewWidget>;
	protected ref array<TextWidget> m_PzNombre = new array<TextWidget>;
	protected ref array<TextWidget> m_PzMeta = new array<TextWidget>;
	protected ref array<Widget> m_PzBoton = new array<Widget>;
	protected ref array<TextWidget> m_StEtiqueta = new array<TextWidget>;
	protected ref array<TextWidget> m_StUnidad = new array<TextWidget>;
	protected ref array<TextWidget> m_StActual = new array<TextWidget>;
	protected ref array<TextWidget> m_StFlecha = new array<TextWidget>;
	protected ref array<TextWidget> m_StCandidato = new array<TextWidget>;
	protected ref array<TextWidget> m_StDelta = new array<TextWidget>;


	protected bool m_Montaje;
	protected int m_Ranura = -1;
	protected ref array<EntityAI> m_Piezas = new array<EntityAI>;
	protected ref array<int> m_PiezasCodigo = new array<int>;
	protected int m_Pag;
	protected bool m_VerIncompatibles;
	protected EntityAI m_Candidata;

	static const int HOVER_EMPTY = -2;
	static const int HOVER_FITTED = -3;
	protected int m_Hover = -1;
	protected bool m_RetiradaArmada;
	protected bool m_Pendiente;
	protected float m_PendienteT;
	protected int m_RevPendiente;
	protected int m_EstadoSync = LFV_BancoRechazo.OK;
	protected int m_UltimaRev = -2147483647;
	protected float m_Sondeo;
	protected string m_MensajeFijo;
	protected int m_MensajeColor = COL_TEXTO;



	protected static bool s_AvisoSaneoHecho;
	protected static int s_AvisoSaneoNetLow;
	protected static int s_AvisoSaneoNetHigh;
	protected static int s_AvisoSaneoRev;

	protected int m_ArrastreFila = -1;
	protected float m_ArrastreX0;
	protected float m_ArrastreY0;
	protected bool m_Arrastrando;
	protected bool m_HudOculto;














	static LFV_BancoUI Abrir(LFV_BancoFuente fuente)
	{
		return AbrirMenu(new LFV_BancoUIDrag(fuente));
	}


	static LFV_BancoUI AbrirMenu(LFV_BancoUI menu)
	{
		if (!menu || !GetGame() || !GetGame().GetWorkspace() || !GetGame().GetUIManager())
			return null;
		if (GetGame().GetUIManager().GetMenu())
		{
			Print("[LFV_WB] abrir rechazado: hay otro menu abierto");
			return null;
		}
		s_Instancia = menu;
		GetGame().GetUIManager().ShowScriptedMenu(menu, null);
		return menu;
	}

	static LFV_BancoUI GetInstancia()
	{
		return s_Instancia;
	}

	static bool EstaAbierto()
	{
		return s_Instancia != null;
	}

	static void LiberarInstancia()
	{
		s_Instancia = null;
	}

	void LFV_BancoUI(LFV_BancoFuente fuente = null)
	{
		m_Fuente = fuente;
	}





	void AsignarFuente(LFV_BancoFuente fuente)
	{
		m_Fuente = fuente;
	}

	void ~LFV_BancoUI()
	{
	}

	override Widget Init()
	{
		layoutRoot = GetGame().GetWorkspace().CreateWidgets(LAYOUT);
		if (!layoutRoot)
		{
			Print("[LFV_WB] ERROR no se pudo crear " + LAYOUT);
			return null;
		}
		EnlazarWidgets();
		return layoutRoot;
	}

	override void OnShow()
	{
		super.OnShow();
		PPERequesterBank.GetRequester(PPERequesterBank.REQ_INVENTORYBLUR).Start();
		MostrarHud(false);
		Print("[LFV_WB] abierto");
		Refrescar(true);
	}





	protected void MostrarHud(bool mostrar)
	{
		if (!GetGame() || !GetGame().GetMission())
			return;
		IngameHud hud = IngameHud.Cast(GetGame().GetMission().GetHud());
		if (!hud)
			return;
		if (!mostrar)
		{
			hud.ShowHudUI(false);
			hud.ShowQuickbarUI(false);
			m_HudOculto = true;
		}
		else if (m_HudOculto)
		{
			hud.ShowHudUI(GetGame().GetProfileOption(EDayZProfilesOptions.HUD));
			hud.ShowQuickbarUI(GetGame().GetProfileOption(EDayZProfilesOptions.QUICKBAR));
			m_HudOculto = false;
		}
	}

	override void OnHide()
	{
		m_Trazado.Ocultar();
		m_ArmaGuiada = null;
		m_Preview.Cerrar();
		m_RotationButton = -1;
		super.OnHide();
		PPERequesterBank.GetRequester(PPERequesterBank.REQ_INVENTORYBLUR).Stop();
		MostrarHud(true);
		m_Candidata = null;
		m_Arrastrando = false;
		m_ArrastreFila = -1;
		int cursor = 0;
		if (GetGame().GetUIManager().IsCursorVisible())
			cursor = 1;
		Print("[LFV_WB] cerrado cursor_visible=" + cursor.ToString());

		GetGame().GetCallQueue(CALL_CATEGORY_GUI).Call(LFV_BancoUI.LiberarInstancia);
	}




	protected Widget W(string nombre)
	{
		Widget w = layoutRoot.FindAnyWidget(nombre);
		if (!w)
			Print("[LFV_WB] ERROR falta widget " + nombre);
		return w;
	}

	protected TextWidget T(string nombre)
	{
		return TextWidget.Cast(W(nombre));
	}

	protected static string Dos(int i)
	{
		if (i < 10)
			return "0" + i.ToString();
		return i.ToString();
	}

	protected void EnlazarWidgets()
	{
		m_Panel = W("LFV_WB_Panel");
		m_EscalaPanel = EscalaMedida();
		m_Revision = T("LFV_WB_Revision");
		m_ArmaNombre = T("LFV_WB_ArmaNombre");
		m_ArmaEstado = T("LFV_WB_ArmaEstado");
		m_ArmaVista = ItemPreviewWidget.Cast(W("LFV_WB_ArmaVista"));
		m_Trazado.Lienzo(CanvasWidget.Cast(W("LFV_WB_Guias")));
		for (int rotulo = 0; rotulo <= NUM_FILAS_RANURA; rotulo++)
			m_Trazado.Rotulo(T("LFV_WB_Rotulo" + Dos(rotulo)));
		m_ListaDatos = W("LFV_WB_Stats");
		m_Pestana = W("LFV_WB_Pestana");
		m_IconoDatos = CanvasWidget.Cast(W("LFV_WB_PestanaIcon"));
		m_BotonDatos = W("LFV_WB_PestanaBoton");
		m_PreviewLabel = T("LFV_WB_PreviewLabel");
		m_PiezasRanura = T("LFV_WB_PiezasRanura");
		m_Ayuda = T("LFV_WB_Ayuda");
		m_Pagina = T("LFV_WB_Pagina");
		m_StatsAviso = T("LFV_WB_StatsAviso");
		m_Mensaje = T("LFV_WB_Mensaje");
		m_Destino = T("LFV_WB_Destino");
		m_Arrastre = T("LFV_WB_Arrastre");
		m_Cerrar = W("LFV_WB_Cerrar");
		m_Aplicar = W("LFV_WB_Aplicar");
		m_AplicarTexto = T("LFV_WB_Aplicar_Texto");
		m_AplicarFondo = W("LFV_WB_Aplicar_Fondo");
		m_Modo = W("LFV_WB_Modo");
		m_ModoTexto = T("LFV_WB_Modo_Texto");
		m_Incompatibles = W("LFV_WB_Incompatibles");
		m_IncompatiblesTexto = T("LFV_WB_Incompatibles_Texto");
		m_Anterior = W("LFV_WB_Anterior");
		m_Siguiente = W("LFV_WB_Siguiente");

		int i;
		string p;
		for (i = 0; i < NUM_FILAS_RANURA; i++)
		{
			p = "LFV_WB_Ranura" + Dos(i);
			m_RanFila.Insert(W(p));
			m_RanFondo.Insert(W(p + "_Fondo"));
			m_RanNombre.Insert(T(p + "_Nombre"));
			m_RanPieza.Insert(T(p + "_Pieza"));
			m_RanEstado.Insert(T(p + "_Estado"));
			m_RanBoton.Insert(W(p + "_Boton"));
		}
		for (i = 0; i < NUM_FILAS_PIEZA; i++)
		{
			p = "LFV_WB_Pieza" + Dos(i);
			m_PzFila.Insert(W(p));
			m_PzFondo.Insert(W(p + "_Fondo"));
			m_PzVista.Insert(ItemPreviewWidget.Cast(W(p + "_Vista")));
			m_PzNombre.Insert(T(p + "_Nombre"));
			m_PzMeta.Insert(T(p + "_Meta"));
			m_PzBoton.Insert(W(p + "_Boton"));
			m_PzMark.Insert(W(p + "_Selected"));
			m_PzEdge.Insert(W(p + "_Edge"));
		}
		for (i = 0; i < NUM_STATS; i++)
		{
			p = "LFV_WB_Stat" + Dos(i);
			m_StEtiqueta.Insert(T(p + "_Etiqueta"));
			m_StUnidad.Insert(T(p + "_Unidad"));
			m_StActual.Insert(T(p + "_Actual"));
			m_StFlecha.Insert(T(p + "_Flecha"));
			m_StCandidato.Insert(T(p + "_Candidato"));
			m_StDelta.Insert(T(p + "_Delta"));
		}
		m_Mosaico = W("LFV_WB_Piezas");
		m_VaciaBoton = W("LFV_WB_Vacia_Boton");
		m_ActualBoton = W("LFV_WB_Actual_Boton");
		m_Detail = T("LFV_WB_Detalle");
		int group;
		for (group = 0; group < 3; group++)
		{
			m_Filters.Insert(W("LFV_WB_Filtro" + group.ToString()));
			m_ShowGroup.Insert(true);
		}
		int tileIndex;
		for (tileIndex = 0; tileIndex < NUM_FILAS_RANURA; tileIndex++)
		{
			string tile = "LFV_WB_Ranura" + Dos(tileIndex);
			float px;
			float py;
			if (m_RanFila[tileIndex])
				m_RanFila[tileIndex].GetPos(px, py);
			m_TileX.Insert(px / m_EscalaPanel);
			m_TileY.Insert(py / m_EscalaPanel);
			m_TileMark.Insert(W(tile + "_Marca"));
			m_TileGlyph.Insert(CanvasWidget.Cast(W(tile + "_Indicador")));
			m_TileEdge.Insert(W(tile + "_Edge"));
			m_TileArrow.Insert(CanvasWidget.Cast(W(tile + "_Flecha")));
			m_TilePad.Insert(W(tile + "_FlechaFondo"));
			m_TileColor.Insert(COL_BORDE);
			m_TilePreview.Insert(ItemPreviewWidget.Cast(W(tile + "_Vista")));
		}
		int barIndex;
		for (barIndex = 0; barIndex < NUM_STATS; barIndex++)
		{
			string bar = "LFV_WB_Stat" + Dos(barIndex);
			m_StatInfo.Insert(W(bar + "_Info"));
			m_StatBase.Insert(W(bar + "_Base"));
			m_StatChange.Insert(W(bar + "_Change"));
			m_StatStripe.Insert(CanvasWidget.Cast(W(bar + "_Stripe")));
			m_StatIcon.Insert(CanvasWidget.Cast(W(bar + "_Icon")));
		}

	}




	int LeerRanura(int ranura, out EntityAI pieza)
	{
		pieza = null;
		string nombre = m_Fuente.GetRanuraNombreNativo(ranura);
		int slotId = InventorySlots.GetSlotIdFromString(nombre);
		if (slotId == -1)
			return LFV_BancoEstadoRanura.INEXISTENTE;






		pieza = m_Fuente.GetRanuraOcupante(ranura);
		bool informativa = m_Fuente.EsRanuraInformativa(ranura);
		if (pieza)
		{
			if (informativa)
				return LFV_BancoEstadoRanura.INFORMATIVA;
			return LFV_BancoEstadoRanura.OCUPADA;
		}

		if (m_Fuente.GetRanuraClave(ranura) == "magazine")
			return LFV_BancoEstadoRanura.INFORMATIVA;



		EntityAI anfitrion = m_Fuente.GetRanuraAnfitrion(ranura);
		if (!anfitrion || !anfitrion.GetInventory())
			return LFV_BancoEstadoRanura.SIN_ANFITRION;
		if (!informativa && !anfitrion.GetInventory().HasAttachmentSlot(slotId))
			return LFV_BancoEstadoRanura.INEXISTENTE;
		if (informativa)
			return LFV_BancoEstadoRanura.INFORMATIVA;
		if (m_Fuente.EsRequeridaParaMontaje(ranura))
			return LFV_BancoEstadoRanura.VITAL_AUSENTE;
		return LFV_BancoEstadoRanura.VACIA;
	}

	static string TextoEstadoRanura(int estado)
	{
		switch (estado)
		{
			case LFV_BancoEstadoRanura.INEXISTENTE: return Widget.TranslateString("#STR_LFV_WB_RANURA_INEXISTENTE");
			case LFV_BancoEstadoRanura.SIN_ANFITRION: return Widget.TranslateString("#STR_LFV_WB_RANURA_SIN_ANFITRION");
			case LFV_BancoEstadoRanura.VACIA: return Widget.TranslateString("#STR_LFV_WB_RANURA_VACIA");
			case LFV_BancoEstadoRanura.VITAL_AUSENTE: return Widget.TranslateString("#STR_LFV_WB_RANURA_VITAL_AUSENTE");
			case LFV_BancoEstadoRanura.OCUPADA: return Widget.TranslateString("#STR_LFV_WB_RANURA_OCUPADA");
			case LFV_BancoEstadoRanura.INFORMATIVA: return Widget.TranslateString("#STR_LFV_WB_RANURA_INFORMATIVA");
		}
		return "?";
	}

	static int ColorEstadoRanura(int estado)
	{
		switch (estado)
		{
			case LFV_BancoEstadoRanura.INEXISTENTE: return COL_TEXTO2;
			case LFV_BancoEstadoRanura.SIN_ANFITRION: return COL_AMBAR;
			case LFV_BancoEstadoRanura.VACIA: return COL_TEXTO2;
			case LFV_BancoEstadoRanura.VITAL_AUSENTE: return COL_ROJO;
			case LFV_BancoEstadoRanura.OCUPADA: return COL_VERDE;
			case LFV_BancoEstadoRanura.INFORMATIVA: return COL_TEXTO2;
		}
		return COL_TEXTO;
	}




	void Refrescar(bool forzar = false)
	{
		if (!layoutRoot)
			return;
		int rev = 0;
		if (m_Fuente)
			rev = m_Fuente.GetRevision();
		int syncState = LFV_BancoRechazo.OK;
		int outcome = -1;
		if (m_Fuente)
		{
			syncState = m_Fuente.EstadoSincronizacion();
			if (m_Pendiente)
				outcome = m_Fuente.ResultadoOperacion();
		}
		bool carga = false;
		if (m_Fuente) carga = m_Fuente.CambioCarga();
		bool cambio = rev != m_UltimaRev;
		bool syncChanged = syncState != m_EstadoSync;
		bool completed = m_Pendiente && outcome >= 0 && outcome != LFV_BancoRechazo.RED_PENDING;
		if (!forzar && !cambio && !syncChanged && !completed && !carga)
			return;
		m_UltimaRev = rev;
		m_EstadoSync = syncState;
		if (completed || (m_Pendiente && outcome < 0 && cambio))
		{
			m_Pendiente = false;
			if (outcome < 0 || outcome == LFV_BancoRechazo.OK)
				FijarMensaje("#STR_LFV_WB_PIE_OPERACION_APLICADA", COL_VERDE);
			else
				FijarMensaje(LFV_BancoTextos.Rechazo(outcome), COL_ROJO);
		}
		else if (syncChanged && !m_Pendiente)
		{
			if (syncState != LFV_BancoRechazo.OK)
				FijarMensaje(LFV_BancoTextos.Rechazo(syncState), COL_AMBAR);
			else if (m_Montaje)
				FijarMensaje("#STR_LFV_WB_PIE_MODO_MONTAJE", COL_TEXTO);
			else
				FijarMensaje("#STR_LFV_WB_PIE_MODO_INSPECCION", COL_TEXTO2);
		}


		if (carga && m_Montaje && m_Fuente && !m_Fuente.EstaDescargada())
		{
			m_Montaje = false;
			if (!m_Pendiente && syncState == LFV_BancoRechazo.OK)
				FijarMensaje(LFV_BancoTextos.Rechazo(LFV_BancoRechazo.UNLOAD_REQUIRED), COL_AMBAR);
		}
		if (cambio || syncChanged || completed || carga)
		{
			m_Desplegado = false;
			m_Candidata = null;
			m_RetiradaArmada = false;
			CargarPiezas();
		}


		AvisarSaneo();
		PintarTodo();
	}











	protected void AvisarSaneo()
	{
		if (!m_Fuente)
			return;
		int netLow;
		int netHigh;
		int revision;
		if (!m_Fuente.FotoSaneada(netLow, netHigh, revision))
			return;
		if (s_AvisoSaneoHecho && netLow == s_AvisoSaneoNetLow && netHigh == s_AvisoSaneoNetHigh && revision == s_AvisoSaneoRev)
			return;
		s_AvisoSaneoHecho = true;
		s_AvisoSaneoNetLow = netLow;
		s_AvisoSaneoNetHigh = netHigh;
		s_AvisoSaneoRev = revision;
		FijarMensaje(LFV_BancoTextos.AvisoSaneo(), COL_ROJO);
		AvisoSaneoMostrado();
	}



	protected void AvisoSaneoMostrado()
	{
	}

	protected int SlotGroup(int index)
	{
		string key = m_Fuente.GetRanuraClave(index);
		switch (key)
		{
			case "barrel":
			case "handguard":
			case "pistolgrip":
			case "trigger":
			case "upper_receiver":
			case "bolt_catch":
			case "mag_release":
			case "trigger_group":
			case "hammer":
			case "selector":
				return 0;
			case "stock_adapter":
			case "stock":
			case "stock_pad":
			case "optic_battery":
			case "tactical_battery":
			case "magazine":
				return 2;
		}
		return 1;
	}

	protected int GroupColor(int group)
	{
		if (group == 0) return 0xFFE2B461;
		if (group == 1) return 0xFF5B9BD5;
		return 0xFF7FC66B;
	}

	protected float EscalaMedida()
	{
		if (!m_Panel) return 1.0;
		float ancho;
		float alto;
		m_Panel.GetScreenSize(ancho, alto);
		if (ancho <= 0) return 1.0;
		return ancho / PANEL_ANCHO_DISENO;
	}


	protected void PintarEngranaje(float escala)
	{
		CanvasWidget icono = CanvasWidget.Cast(W("LFV_WB_Engranaje"));
		TextWidget titulo = T("LFV_WB_Titulo");
		if (!titulo || !icono) return;
		int ancho;
		int alto;
		titulo.GetTextSize(ancho, alto);
		icono.SetPos((920 - 42) * escala - ancho * 0.5, 7 * escala);
		icono.Clear();
		float lado;
		float h;
		icono.GetScreenSize(lado, h);
		if (lado <= 0) return;
		float centro = lado * 0.5;
		float linea = Math.Max(1, lado * 0.048);
		float anteriorX;
		float anteriorY;
		for (int n = 0; n <= 32; n++)
		{
			float r = lado * 0.34;
			int fase = n % 4;
			if (fase == 1 || fase == 2) r = lado * 0.45;
			float angulo = Math.PI2 * n / 32;
			float x = centro + r * Math.Cos(angulo);
			float y = centro + r * Math.Sin(angulo);
			if (n > 0) icono.DrawLine(anteriorX, anteriorY, x, y, linea, COL_TEXTO2);
			anteriorX = x;
			anteriorY = y;
		}
		icono.DrawLine(lado*0.32, centro, lado*0.68, centro, linea, COL_TEXTO);
		icono.DrawLine(centro, lado*0.32, centro, lado*0.68, linea, COL_TEXTO);
	}

	protected void PaintFilters()
	{
		float anchoPanel;
		float altoPanel;
		m_Panel.GetScreenSize(anchoPanel, altoPanel);
		if (anchoPanel <= 0) return;
		float escala = anchoPanel / PANEL_ANCHO_DISENO;
		PintarEngranaje(escala);
		for (int k = 0; k < m_Filters.Count(); k++)
		{
			string id = "LFV_WB_Filtro" + k.ToString();
			string label = Widget.TranslateString("#STR_LFV_WB_UI_VITALES");
			if (k == 1) label = Widget.TranslateString("#STR_LFV_WB_UI_FUNCIONALES");
			if (k == 2) label = Widget.TranslateString("#STR_LFV_WB_UI_EQUIPO");
			TextWidget campo = T(id + "_Texto");
			CanvasWidget marca = CanvasWidget.Cast(W(id + "_Icon"));
			if (!campo || !marca) continue;
			int color = 0xFF868A8C;
			if (m_ShowGroup[k]) color = COL_TEXTO;
			AjustarLinea(campo, label, color, 17);
			int pix;
			int alto;
			campo.GetTextSize(pix, alto);
			marca.SetPos((611 + k * 206 + 106 - 26) * escala - pix * 0.5, 78 * escala);
			marca.Clear();
			float lado;
			float h;
			marca.GetScreenSize(lado, h);
			float a = 0.08 * lado;
			float b = 0.92 * lado;
			float lapiz = Math.Max(1, lado * 0.06);
			marca.DrawLine(a,a,b,a,lapiz,color);
			marca.DrawLine(b,a,b,b,lapiz,color);
			marca.DrawLine(b,b,a,b,lapiz,color);
			marca.DrawLine(a,b,a,a,lapiz,color);
			if (m_ShowGroup[k])
			{
				marca.DrawLine(0.23*lado,0.5*lado,0.45*lado,0.72*lado,lapiz*1.35,color);
				marca.DrawLine(0.45*lado,0.72*lado,0.78*lado,0.27*lado,lapiz*1.35,color);
			}
		}
	}

	protected void ClearSelection()
	{
		CancelarArrastre();
		m_Desplegado = false;
		m_Ranura = -1;
		m_Pag = 0;
		m_Candidata = null;
		m_RetiradaArmada = false;
		CargarPiezas();
	}



	protected void LeerEncuadre()
	{
		m_Encuadre.Clear();
		if (!g_Game || !m_ArmaVista) return;
		Weapon_Base armaVisible = Weapon_Base.Cast(m_ArmaVista.GetItem());
		if (!armaVisible) return;
		string clase = armaVisible.GetType();
		string ruta = "CfgLFVArsenal PreviewFrames " + clase;
		if (!g_Game.ConfigIsExisting(ruta)) return;

		string baseMedida = "CfgLFVWorkbenchAnchors Weapons " + clase + " keepUnloadedFrame";
		if (g_Game.ConfigIsExisting(baseMedida) && g_Game.ConfigGetInt(baseMedida) == 1)
		{
			if (armaVisible.GetMuzzleCount() < 1 || !armaVisible.GetMagazine(0)) return;
		}
		g_Game.ConfigGetFloatArray(ruta, m_Encuadre);
		if (m_Encuadre.Count() != 5)
		{
			m_Encuadre.Clear();
			return;
		}
		float x = m_Encuadre.Get(0);
		float y = m_Encuadre.Get(1);
		float w = m_Encuadre.Get(2);
		float h = m_Encuadre.Get(3);
		float z = m_Encuadre.Get(4);
		if (!(w > 0 && h > 0 && z >= 0 && x - w * 0.5 >= 0 && x + w * 0.5 <= PANEL_ANCHO_DISENO && y - h * 0.5 >= 0 && y + h * 0.5 <= PANEL_ALTO_DISENO))
			m_Encuadre.Clear();
	}

	protected void PositionPreview()
	{
		if (!m_ArmaVista) return;
		float centerX = 1055;
		float centerY = 508;
		float wide = 1190;
		float tall = 436;
		float depth = 0;
		if (m_Encuadre.Count() == 5)
		{
			centerX = m_Encuadre.Get(0);
			centerY = m_Encuadre.Get(1);
			wide = m_Encuadre.Get(2);
			tall = m_Encuadre.Get(3);
			depth = m_Encuadre.Get(4);
		}
		float width = wide * m_Zoom;
		float height = tall * m_Zoom;
		m_ArmaVista.SetSize(width * m_EscalaPanel, height * m_EscalaPanel);
		m_ArmaVista.SetPos((centerX - width * 0.5 + m_PanX) * m_EscalaPanel, (centerY - height * 0.5 + m_PanY) * m_EscalaPanel);
		m_ArmaVista.SetModelOrientation(m_Orientation);
		if (m_ArmaVista.GetItem()) m_ArmaVista.SetModelPosition(Vector(0, 0, depth));
	}



	protected void RenovarGuias()
	{
		m_Trazado.Ocultar();
		m_PlazoGuias = 2;
	}

	protected void ActualizarGuias()
	{
		int sx;
		int sy;
		float x;
		float y;
		float w;
		float h;
		if (!m_ArmaVista || !m_Fuente || !m_ArmaVista.GetItem() || !m_ArmaVista.IsVisibleHierarchy() || m_Pendiente || m_EstadoSync != LFV_BancoRechazo.OK || m_RotationButton >= 0 || m_Zoom != 1 || m_PanX != 0 || m_PanY != 0 || m_Orientation[0] != 0 || m_Orientation[1] != 180 || m_Orientation[2] != 0)
		{
			if (m_PlazoGuias != -1) m_Trazado.Ocultar();
			m_PlazoGuias = -1;
			return;
		}
		GetScreenSize(sx, sy);
		m_ArmaVista.GetScreenPos(x, y);
		m_ArmaVista.GetScreenSize(w, h);
		if (m_PlazoGuias < 0 || sx != m_GuiaSX || sy != m_GuiaSY || x != m_GuiaX || y != m_GuiaY || w != m_GuiaW || h != m_GuiaH || m_ArmaGuiada != m_ArmaVista.GetItem())
		{
			m_GuiaSX = sx;
			m_GuiaSY = sy;
			m_GuiaX = x;
			m_GuiaY = y;
			m_GuiaW = w;
			m_GuiaH = h;
			m_ArmaGuiada = m_ArmaVista.GetItem();
			RenovarGuias();
			return;
		}
		if (m_PlazoGuias == 0) return;
		m_PlazoGuias--;
		if (m_PlazoGuias > 0) return;
		if (!m_Trazado.Preparar(m_ArmaVista, m_Orientation, m_Fuente, m_RanFila, sx, sy)) return;
		int i;
		for (i = 0; i < NUM_FILAS_RANURA; i++)
		{
			if (i != m_Ranura) m_Trazado.Unir(i, m_RanFila[i], false);
		}
		if (m_Ranura >= 0 && m_Ranura < NUM_FILAS_RANURA)
		{
			m_Trazado.Unir(m_Ranura, m_RanFila[m_Ranura], true);
			IdentificarPunto(m_Ranura);
		}
		for (i = 0; i < NUM_FILAS_RANURA; i++)
		{
			if (i != m_Ranura) IdentificarPunto(i);
		}
		if (m_ShowGroup[0])
			m_Trazado.Marcar(NUM_FILAS_RANURA, Widget.TranslateString("#STR_LFV_WB_CARD_RECEIVER"), false, false);
	}

	protected void IdentificarPunto(int i)
	{
		if (!m_Trazado.TienePunto(i)) return;
		string titulo = EtiquetaCompacta(i);
		if (titulo == "") titulo = m_Fuente.GetRanuraEtiqueta(i);
		m_Trazado.Marcar(i, titulo, SlotGroup(i) == 2, i == m_Ranura);
	}



	protected void PintarPestana()
	{
		if (!m_ListaDatos || !m_Pestana || !m_IconoDatos) return;
		m_ListaDatos.Show(!m_DatosPlegados);
		float x = 303;
		if (m_DatosPlegados) x = 0;
		m_Pestana.SetPos(x * m_EscalaPanel, 552 * m_EscalaPanel);
		float w;
		float h;
		m_IconoDatos.GetScreenSize(w, h);
		m_IconoDatos.Clear();
		float baseX = w * 0.64;
		float puntaX = w * 0.36;
		if (m_DatosPlegados)
		{
			baseX = w * 0.36;
			puntaX = w * 0.64;
		}
		m_IconoDatos.DrawLine(baseX, h * 0.40, puntaX, h * 0.50, 2 * m_EscalaPanel, 0xFF17191B);
		m_IconoDatos.DrawLine(puntaX, h * 0.50, baseX, h * 0.60, 2 * m_EscalaPanel, 0xFF17191B);
	}

	protected void MovePreview()
	{
		if (m_RotationButton < 0 || !m_ArmaVista) return;
		if ((GetMouseState(m_RotationButton) & 0x80000000) == 0)
		{
			m_RotationButton = -1;
			return;
		}
		int mx;
		int my;
		GetMousePos(mx, my);
		float dx = (mx - m_MouseX) / m_EscalaPanel;
		float dy = (my - m_MouseY) / m_EscalaPanel;
		if (dx == 0 && dy == 0) return;
		m_MouseX = mx;
		m_MouseY = my;
		if (m_RotationButton == MouseState.MIDDLE || KeyState(KeyCode.KC_LSHIFT) != 0)
		{
			m_PanX = Math.Clamp(m_PanX + dx, -185, 185);
			m_PanY = Math.Clamp(m_PanY + dy, -132, 132);
		}
		else if (m_RotationButton == MouseState.RIGHT)
			m_Orientation[2] = m_Orientation[2] + dx * 0.55;
		else
		{
			m_Orientation[0] = m_Orientation[0] - dy * 0.55;
			m_Orientation[1] = m_Orientation[1] + dx * 0.55;
		}
		PositionPreview();
	}

	override bool OnMouseWheel(Widget w, int x, int y, int wheel)
	{
		if (!w || w != m_ArmaVista) return super.OnMouseWheel(w, x, y, wheel);
		if (wheel > 0) m_Zoom = Math.Clamp(m_Zoom * 1.12, 0.68, 1.75);
		if (wheel < 0) m_Zoom = Math.Clamp(m_Zoom / 1.12, 0.68, 1.75);
		PositionPreview();
		return true;
	}

	override bool OnDoubleClick(Widget w, int x, int y, int button)
	{
		if (!w || w != m_ArmaVista) return super.OnDoubleClick(w, x, y, button);
		m_RotationButton = -1;
		m_PanX = 0;
		m_PanY = 0;
		m_Orientation = "0 180 0";
		m_Zoom = 1.0;
		PositionPreview();
		return true;
	}




	protected string SoporteDelDetalle(int index, int state, EntityAI installed)
	{
		if (m_Pendiente || m_EstadoSync != LFV_BancoRechazo.OK || state == LFV_BancoEstadoRanura.INEXISTENTE || state == LFV_BancoEstadoRanura.INFORMATIVA)
			return "";
		if (state == LFV_BancoEstadoRanura.SIN_ANFITRION)
			return SoporteAusente(m_Fuente, index, false);

		EntityAI arma = m_Fuente.GetRaiz();
		if (!arma) return "";
		EntityAI titular;
		if (installed)
		{
			InventoryLocation actual = new InventoryLocation();
			if (!installed.GetInventory() || !installed.GetInventory().GetCurrentInventoryLocation(actual)) return "";
			if (actual.GetType() != InventoryLocationType.ATTACHMENT || actual.GetSlot() != InventorySlots.GetSlotIdFromString(m_Fuente.GetRanuraNombreNativo(index))) return "";
			titular = actual.GetParent();
			if (!titular || !titular.GetInventory() || titular.GetInventory().FindAttachment(actual.GetSlot()) != installed) return "";
		}
		else if (index == m_Ranura && m_Candidata)
		{

			if (!m_Montaje || m_RetiradaArmada || CodigoCandidata() != LFV_BancoRechazo.OK) return "";
			titular = LFV_AssemblyService.PhysicalParent(arma, LFV_AssemblyConfig.GetSlot(m_Fuente.GetRanuraClave(index)), m_Candidata);
		}
		else
			titular = m_Fuente.GetRanuraAnfitrion(index);
		if (!titular || titular == arma || titular == installed || !titular.GetInventory()) return "";



		InventoryLocation baseFisica = new InventoryLocation();
		if (!titular.GetInventory().GetCurrentInventoryLocation(baseFisica)) return "";
		if (baseFisica.GetType() != InventoryLocationType.ATTACHMENT || !InventorySlots.IsSlotIdValid(baseFisica.GetSlot())) return "";
		int n = m_Fuente.GetNumRanuras();
		for (int i = 0; i < n; i++)
		{
			if (i == index || InventorySlots.GetSlotIdFromString(m_Fuente.GetRanuraNombreNativo(i)) != baseFisica.GetSlot()) continue;
			if (m_Fuente.GetRanuraOcupante(i) == titular) return m_Fuente.GetRanuraEtiqueta(i);
		}
		return "";
	}

	protected void SlotDetails(int index)
	{
		if (!m_Detail) return;
		string line = Widget.TranslateString("#STR_LFV_WB_UI_INSPECCION");
		if (m_Fuente && index >= 0 && index < m_Fuente.GetNumRanuras())
		{
			EntityAI installed;
			int state = LeerRanura(index, installed);
			string estadoRanura = TextoEstadoRanura(state);
			line = estadoRanura;
			if (installed) line = line + "\n" + installed.GetDisplayName();
			string nombreSoporte = SoporteDelDetalle(index, state, installed);
			if (nombreSoporte != "")
			{
				string rotuloSoporte = Widget.TranslateString("#STR_LFV_WB_CARD_SOPORTE");
				line = line + "\n" + rotuloSoporte + ": " + nombreSoporte;
			}
		}
		m_Detail.Show(index >= 0);
		SetT(m_Detail, line, COL_TEXTO2);
	}





	protected void StatIcon(int row, CanvasWidget icon)
	{
		if (!icon) return;
		icon.Clear();
		float width;
		float height;
		icon.GetScreenSize(width, height);
		if (width <= 0 || height <= 0) return;
		float sx = width / 24;
		float sy = height / 24;
		float stroke = Math.Max(1, sx * 1.65);
		int ink = 0xFFE0E4E7;
		if (row == LFV_BancoStat.MASA_ACTUAL || row == LFV_BancoStat.MASA_SECA)
		{
			icon.DrawLine(3*sx,20*sy,6*sx,8*sy,stroke,ink);
			icon.DrawLine(6*sx,8*sy,18*sx,8*sy,stroke,ink);
			icon.DrawLine(18*sx,8*sy,21*sx,20*sy,stroke,ink);
			icon.DrawLine(21*sx,20*sy,3*sx,20*sy,stroke,ink);
			icon.DrawLine(9*sx,6*sy,12*sx,2*sy,stroke,ink);
			icon.DrawLine(12*sx,2*sy,15*sx,6*sy,stroke,ink);
			if (row == LFV_BancoStat.MASA_ACTUAL)
				icon.DrawLine(8*sx,14*sy,16*sx,14*sy,stroke*3,ink);
			return;
		}
		if (row == LFV_BancoStat.ERGONOMIA)
		{
			icon.DrawLine(12*sx,3*sy,12*sx,6*sy,stroke*2,ink);
			icon.DrawLine(3*sx,8*sy,21*sx,8*sy,stroke,ink);
			icon.DrawLine(12*sx,8*sy,12*sx,13*sy,stroke*2,ink);
			icon.DrawLine(12*sx,13*sy,6*sx,22*sy,stroke,ink);
			icon.DrawLine(12*sx,13*sy,18*sx,22*sy,stroke,ink);
			return;
		}
		if (row == LFV_BancoStat.RETROCESO_V)
		{
			icon.DrawLine(12*sx,3*sy,12*sx,21*sy,stroke,ink);
			icon.DrawLine(6*sx,9*sy,12*sx,3*sy,stroke,ink);
			icon.DrawLine(18*sx,9*sy,12*sx,3*sy,stroke,ink);
			icon.DrawLine(4*sx,21*sy,20*sx,21*sy,stroke,ink);
			return;
		}
		if (row == LFV_BancoStat.RETROCESO_H || row == LFV_BancoStat.ADS_VELOCIDAD)
		{
			icon.DrawLine(3*sx,12*sy,21*sx,12*sy,stroke,ink);
			icon.DrawLine(15*sx,6*sy,21*sx,12*sy,stroke,ink);
			icon.DrawLine(15*sx,18*sy,21*sx,12*sy,stroke,ink);
			if (row == LFV_BancoStat.RETROCESO_H)
			{
				icon.DrawLine(9*sx,6*sy,3*sx,12*sy,stroke,ink);
				icon.DrawLine(9*sx,18*sy,3*sx,12*sy,stroke,ink);
			}
			else
			{
				icon.DrawLine(3*sx,8*sy,10*sx,8*sy,stroke,ink);
				icon.DrawLine(3*sx,16*sy,10*sx,16*sy,stroke,ink);
			}
			return;
		}
		if (row == LFV_BancoStat.RUIDO_INDICE || row == LFV_BancoStat.RUIDO_INTENSIDAD)
		{
			icon.DrawLine(4*sx,9*sy,4*sx,15*sy,stroke*2,ink);
			icon.DrawLine(4*sx,9*sy,12*sx,4*sy,stroke,ink);
			icon.DrawLine(4*sx,15*sy,12*sx,20*sy,stroke,ink);
			icon.DrawLine(12*sx,4*sy,12*sx,20*sy,stroke,ink);
			icon.DrawLine(16*sx,9*sy,17*sx,12*sy,stroke,ink);
			icon.DrawLine(16*sx,15*sy,17*sx,12*sy,stroke,ink);
			if (row == LFV_BancoStat.RUIDO_INTENSIDAD)
			{
				icon.DrawLine(19*sx,6*sy,21*sx,12*sy,stroke,ink);
				icon.DrawLine(19*sx,18*sy,21*sx,12*sy,stroke,ink);
			}
			return;
		}
		icon.DrawLine(8*sx,4*sy,16*sx,4*sy,stroke,ink);
		icon.DrawLine(16*sx,4*sy,20*sx,8*sy,stroke,ink);
		icon.DrawLine(20*sx,8*sy,20*sx,16*sy,stroke,ink);
		icon.DrawLine(20*sx,16*sy,16*sx,20*sy,stroke,ink);
		icon.DrawLine(16*sx,20*sy,8*sx,20*sy,stroke,ink);
		icon.DrawLine(8*sx,20*sy,4*sx,16*sy,stroke,ink);
		icon.DrawLine(4*sx,16*sy,4*sx,8*sy,stroke,ink);
		icon.DrawLine(4*sx,8*sy,8*sx,4*sy,stroke,ink);
		if (row == LFV_BancoStat.ADS_MS)
		{
			icon.DrawLine(12*sx,6*sy,12*sx,12*sy,stroke,ink);
			icon.DrawLine(12*sx,12*sy,16*sx,15*sy,stroke,ink);
		}
		else if (row == LFV_BancoStat.ADS_FACTOR)
		{
			icon.DrawLine(8*sx,8*sy,16*sx,16*sy,stroke,ink);
			icon.DrawLine(8*sx,16*sy,16*sx,8*sy,stroke,ink);
		}
		else if (row == LFV_BancoStat.PRECISION)
		{
			icon.DrawLine(2*sx,12*sy,22*sx,12*sy,stroke,ink);
			icon.DrawLine(12*sx,2*sy,12*sx,22*sy,stroke,ink);
		}
		else
		{
			icon.DrawLine(8*sx,11*sy,9*sx,11*sy,stroke*1.6,ink);
			icon.DrawLine(11*sx,16*sy,12*sx,16*sy,stroke*1.6,ink);
			icon.DrawLine(14*sx,9*sy,15*sx,9*sy,stroke*1.6,ink);
		}
	}

	protected void DrawComparison(int row, float current, float proposed, bool comparing)
	{
		Widget baseBar = m_StatBase[row];
		Widget deltaBar = m_StatChange[row];
		CanvasWidget stripe = m_StatStripe[row];
		if (!baseBar || !deltaBar) return;
		if (stripe) stripe.Clear();
		float scale = Math.Max(Math.AbsFloat(current), Math.AbsFloat(proposed));
		if (m_Fuente && scale > 0) scale = Math.Max(scale, m_Fuente.EscalaGrafica(row));
		float a = 0;
		float b = 0;
		if (scale > 0)
		{
			a = 291 * Math.AbsFloat(current) / scale;
			b = 291 * Math.AbsFloat(proposed) / scale;
		}
		float change = Math.AbsFloat(b - a);
		float common = Math.Min(a, b);
		baseBar.Show(common >= 1);
		if (common >= 1) baseBar.SetSize(common * m_EscalaPanel, 28 * m_EscalaPanel);
		deltaBar.Show(comparing && change >= 1);
		if (m_StActual[row])
		{
			if (comparing) m_StActual[row].SetPos(41 * m_EscalaPanel, 0);
			else m_StActual[row].SetPos(180 * m_EscalaPanel, 0);
		}
		if (!comparing || change < 1) return;
		deltaBar.SetPos(common * m_EscalaPanel, 0);
		deltaBar.SetSize(change * m_EscalaPanel, 28 * m_EscalaPanel);
		if ((proposed - current) * StatDireccion(row) > 0)
		{
			deltaBar.SetColor(0xFF317486);
			return;
		}
		deltaBar.SetColor(0xFF883E48);
		if (!stripe) return;

		float lineW;
		float lineH;
		stripe.GetScreenSize(lineW, lineH);
		if (lineW <= 0 || lineH <= 0) return;
		float start = lineW * common / 291.0;
		float endPos = lineW * (common + change) / 291.0;
		float step = Math.Max(3, lineH * 0.26);
		for (float left = start - lineH; left < endPos; left = left + step)
		{
			float lo = Math.Max(left, start);
			float hi = Math.Min(left + lineH, endPos);
			if (hi > lo)
				stripe.DrawLine(lo, lineH - (lo - left), hi, lineH - (hi - left), step * 0.42, 0x88311824);
		}
	}

	protected void PintarTodo()
	{
		if (!m_Pendiente && m_Fuente && m_Ranura >= 0 && !m_Fuente.EsRanuraVisible(m_Ranura))
			ClearSelection();
		if (!m_Montaje || m_Ranura < 0 || m_Pendiente) m_Desplegado = false;
		if (m_Mosaico) m_Mosaico.Show(m_Desplegado);
		PaintFilters();
		SlotDetails(m_Ranura);
		PintarCabecera();
		PintarArma();
		PintarRanuras();
		PintarPiezas();
		PintarStats();
		PintarPestana();
		PintarPie();
		RenovarGuias();
	}

	protected void PintarCabecera()
	{
		string modo = "#STR_LFV_WB_MODO_INSPECCION";
		if (m_Montaje)
			modo = "#STR_LFV_WB_MODO_MONTAJE";
		if (m_Pendiente)
			modo = "#STR_LFV_WB_APLICANDO";
		string rev = "—";
		if (m_Fuente && m_Fuente.GetRaiz())
			rev = m_UltimaRev.ToString();
		if (m_Revision)
		{
			string rotuloRevision = Widget.TranslateString("#STR_LFV_WB_REVISION");
			string nombreModo = Widget.TranslateString(modo);
			m_Revision.SetText(rotuloRevision + " " + rev + " · " + nombreModo);
		}
	}

	protected void PintarArma()
	{
		EntityAI raiz = null;
		if (m_Fuente)
			raiz = m_Fuente.GetRaiz();
		if (!raiz)
		{
			SetT(m_ArmaNombre, "#STR_LFV_WB_ARMA_SIN_ARMA", COL_TEXTO);
			SetT(m_ArmaEstado, "#STR_LFV_WB_ARMA_SIN_ARMAS", COL_AMBAR);
			m_Preview.Cerrar();
			m_Encuadre.Clear();
			AjustarLinea(m_PreviewLabel, "", COL_TEXTO2, 16);
			if (m_ArmaVista)
				m_ArmaVista.SetItem(null);
			return;
		}
		SetT(m_ArmaNombre, raiz.GetDisplayName(), COL_TEXTO);
		if (m_ArmaVista)
		{
			EntityAI propuesta = null;
			bool retirar = false;
			if (m_Montaje && !m_Pendiente && m_EstadoSync == LFV_BancoRechazo.OK)
			{
				propuesta = m_Candidata;
				retirar = m_RetiradaArmada;
			}
			bool simulada = m_Preview.Pintar(m_ArmaVista, m_Fuente, m_UltimaRev, m_Ranura, propuesta, retirar);
			if (simulada)
				AjustarLinea(m_PreviewLabel, Widget.TranslateString("#STR_LFV_WB_UI_PREVIA"), COL_AMBAR, 16);
			else
				AjustarLinea(m_PreviewLabel, Widget.TranslateString("#STR_LFV_WB_UI_ACTUAL"), COL_TEXTO2, 16);
			LeerEncuadre();
			PositionPreview();
		}
		PintarEstadoArma();
	}

	protected void PintarEstadoArma()
	{
		bool completa = m_Fuente.IsAssemblyReady();
		bool mecanica = m_Fuente.CanFire();
		string montaje = Widget.TranslateString("#STR_LFV_WB_ARMA_OPERATIVA");
		string mecanismo = Widget.TranslateString("#STR_LFV_WB_TIP_LISTA");
		int tono = COL_VERDE;
		if (!completa)
		{
			montaje = Widget.TranslateString("#STR_LFV_WB_ARMA_NO_OPERATIVA_VITAL");
			string pendientes = ResumenDeMontaje();
			if (pendientes != "") montaje = montaje + " · " + pendientes;
			tono = COL_AMBAR;
		}
		if (!mecanica)
		{
			mecanismo = Widget.TranslateString("#STR_LFV_WB_ARMA_NO_OPERATIVA_NATIVA");
			tono = COL_ROJO;
		}
		SetT(m_ArmaEstado, montaje + "\n" + mecanismo, tono);
	}



	protected string ResumenDeMontaje()
	{
		string primera = "";
		int adicionales = 0;
		int n = m_Fuente.GetNumRanuras();
		for (int i = 0; i < n; i++)
		{
			if (!m_Fuente.EsRequeridaParaMontaje(i)) continue;
			EntityAI pieza = m_Fuente.GetRanuraOcupante(i);
			if (pieza && !pieza.IsRuined()) continue;
			if (primera != "")
			{
				adicionales++;
				continue;
			}
			primera = EtiquetaCompacta(i);
			if (primera == "") primera = m_Fuente.GetRanuraEtiqueta(i);
		}
		if (adicionales > 0) primera = primera + " +" + adicionales.ToString();
		return primera;
	}



	protected int PuestoDeRanura(string clave)
	{
		switch (clave)
		{
			case "mag_release": return 0;
			case "hg_rail_top": return 1;
			case "tactical": return 2;
			case "hg_optic": return 3;
			case "tactical_battery": return 4;
			case "optic_battery": return 5;
			case "bolt_catch": return 6;
			case "receiver_optic": return 7;
			case "hammer": return 8;
			case "handguard": return 9;
			case "selector": return 10;
			case "barrel": return 11;
			case "stock_adapter": return 12;
			case "stock": return 13;
			case "stock_pad": return 14;
			case "magazine": return 15;
			case "pistolgrip": return 16;
			case "upper_receiver": return 17;
			case "foregrip": return 18;
			case "trigger": return 19;
			case "trigger_group": return 20;
			case "bipod": return 21;
			case "muzzle": return 22;
			case "receiver": return 23;
		}
		return -1;
	}

	protected void DistribuirRanuras(int cantidad)
	{
		int i;
		for (i = 0; i < NUM_FILAS_RANURA; i++)
		{
			m_PuestoOcupado[i] = false;
			m_PuestoFila[i] = -1;
			m_FilaOfrecida[i] = false;
		}
		for (i = 0; i < cantidad && i < NUM_FILAS_RANURA; i++)
		{
			m_FilaOfrecida[i] = m_Fuente.EsRanuraVisible(i);
			if (!m_FilaOfrecida[i]) continue;
			string clave = m_Fuente.GetRanuraClave(i);
			int puesto = PuestoDeRanura(clave);
			if (puesto < 0 || puesto >= NUM_FILAS_RANURA) continue;
			if (m_PuestoOcupado[puesto]) continue;
			m_PuestoOcupado[puesto] = true;
			m_PuestoFila[i] = puesto;
		}


		int libre = 0;
		for (i = 0; i < cantidad && i < NUM_FILAS_RANURA; i++)
		{
			if (!m_FilaOfrecida[i] || m_PuestoFila[i] >= 0) continue;
			while (libre < NUM_FILAS_RANURA && m_PuestoOcupado[libre]) libre++;
			if (libre >= NUM_FILAS_RANURA) break;
			m_PuestoOcupado[libre] = true;
			m_PuestoFila[i] = libre;
		}
	}



	protected bool PintarPiezaMontada(Widget tarjeta, ItemPreviewWidget vista, EntityAI pieza, bool mosaico)
	{
		EntityAI modelo = pieza;
		if (pieza && pieza.GetType() == "TK_Mag_UTES_NSV_50Rnd")
		{
			string malla = LFV_AssemblyConfig.CfgText("CfgMagazines TK_Mag_UTES_NSV_50Rnd model");
			if (malla == "" || malla == LFV_AssemblyConfig.CfgText("CfgMagazines Magazine_Base model"))
				modelo = null;
		}
		if (vista)
		{
			if (vista.GetItem() != modelo)
			{
				vista.SetItem(modelo);
				if (modelo) vista.SetView(modelo.GetViewIndex());
			}
			vista.Show(modelo != null);
		}

		ImageWidget icono = m_CintaRanura;
		if (mosaico) icono = m_CintaMontada;
		if (!pieza || modelo)
		{
			if (icono && icono.GetParent() == tarjeta) icono.Show(false);
			return false;
		}
		if (icono && icono.GetParent() != tarjeta)
		{
			icono.Unlink();
			icono = null;
			if (mosaico) m_CintaMontada = null;
			else m_CintaRanura = null;
		}
		if (!icono)
		{
			if (m_CintaNoDisponible || !GetGame() || !GetGame().GetWorkspace()) return true;
			string ruta = LFV_AssemblyConfig.CfgText("CfgLFVArsenal Iconos Tipos magazine icono");
			if (ruta == "")
			{
				m_CintaNoDisponible = true;
				return true;
			}
			int x = 13;
			int lado = 32;
			if (mosaico)
			{
				x = 20;
				lado = 38;
			}
			int flags = WidgetFlags.EXACTPOS | WidgetFlags.EXACTSIZE | WidgetFlags.IGNOREPOINTER | WidgetFlags.STRETCH | WidgetFlags.SOURCEALPHA | WidgetFlags.BLEND;
			Widget imagen = GetGame().GetWorkspace().CreateWidget(ImageWidgetTypeID, x * m_EscalaPanel, 19 * m_EscalaPanel, lado * m_EscalaPanel, lado * m_EscalaPanel, flags, 0xFFFFFFFF, 1, tarjeta);
			icono = ImageWidget.Cast(imagen);
			if (!icono || !icono.LoadImageFile(0, ruta) || !icono.SetImage(0))
			{
				if (imagen) imagen.Unlink();
				m_CintaNoDisponible = true;
				return true;
			}
			if (mosaico) m_CintaMontada = icono;
			else m_CintaRanura = icono;
		}
		icono.Show(true);
		return false;
	}



	protected void AjustarMarco(Widget contenedor, Widget fondo)
	{
		if (!contenedor || !fondo) return;
		float ancho;
		float alto;
		contenedor.GetSize(ancho, alto);
		float borde = Math.Max(1.0, m_EscalaPanel);
		if (ancho <= 2 * borde || alto <= 2 * borde) return;
		fondo.SetPos(borde, borde);
		fondo.SetSize(ancho - 2 * borde, alto - 2 * borde);
	}

	protected void PintarRanuras()
	{
		int n = 0;
		if (m_Fuente && m_Fuente.GetRaiz())
			n = m_Fuente.GetNumRanuras();
		DistribuirRanuras(n);
		int cVacia = 0;
		int cOcupada = 0;
		int cInexistente = 0;
		int cVital = 0;
		int cSinAnf = 0;
		EntityAI pieza;
		for (int i = 0; i < NUM_FILAS_RANURA; i++)
		{
			if (!m_RanFila[i])
				continue;
			if (i >= n)
			{
				m_RanFila[i].Show(false);
				continue;
			}
			m_RanFila[i].Show(true);
			int estado = LeerRanura(i, pieza);
			switch (estado)
			{
				case LFV_BancoEstadoRanura.VACIA: cVacia++; break;
				case LFV_BancoEstadoRanura.OCUPADA: cOcupada++; break;
				case LFV_BancoEstadoRanura.INEXISTENTE: cInexistente++; break;
				case LFV_BancoEstadoRanura.VITAL_AUSENTE: cVital++; break;
				case LFV_BancoEstadoRanura.SIN_ANFITRION: cSinAnf++; break;
			}
			int group = SlotGroup(i);
			if (!m_FilaOfrecida[i])
			{
				m_RanFila[i].Show(false);
				if (!pieza && m_TilePreview[i]) m_TilePreview[i].SetItem(null);
				continue;
			}
			int position = m_PuestoFila[i];
			if (position < 0) continue;
			m_RanFila[i].SetPos(m_TileX[position] * m_EscalaPanel, m_TileY[position] * m_EscalaPanel);
			AjustarMarco(m_RanFila[i], m_RanFondo[i]);
			if (m_TileMark[i]) m_TileMark[i].SetColor(GroupColor(group));
			string nombreCompleto = m_Fuente.GetRanuraEtiqueta(i);
			string nombreBreve = EtiquetaCompacta(i);
			if (!m_ShowGroup[group])
			{
				m_RanFila[i].Show(false);
				continue;
			}
			if (i == m_Ranura && m_Candidata) pieza = m_Candidata;
			if (i == m_Ranura && m_RetiradaArmada) pieza = null;


			if (pieza) AjustarLinea(m_RanNombre[i], ModeloEnCasilla(pieza), COL_TEXTO, 13);
			else AjustarLinea(m_RanNombre[i], nombreCompleto, COL_TEXTO, 13, nombreBreve);
			bool textoCinta = PintarPiezaMontada(m_RanFila[i], m_TilePreview[i], pieza, false);
			string emptyText = "";
			if (!pieza) emptyText = "—";
			if (textoCinta) emptyText = "NSV";
			string baseCorta = "";
			if (estado == LFV_BancoEstadoRanura.SIN_ANFITRION)
			{
				emptyText = Widget.TranslateString("#STR_LFV_WB_UI_SIN_BASE");
				baseCorta = Widget.TranslateString("#STR_LFV_WB_MINI_SIN_BASE");
			}
			AjustarLinea(m_RanPieza[i], emptyText, COL_TEXTO2, 13, baseCorta);
			string txtEstado = TextoEstadoRanura(estado);
			string estadoCorto = "";
			if (estado == LFV_BancoEstadoRanura.OCUPADA) estadoCorto = Widget.TranslateString("#STR_LFV_WB_MINI_OCUPADA");
			if (estado == LFV_BancoEstadoRanura.SIN_ANFITRION)
			{
				txtEstado = Widget.TranslateString("#STR_LFV_WB_UI_BLOQUEADA");
				estadoCorto = Widget.TranslateString("#STR_LFV_WB_MINI_BLOQUEADA");
			}
			if (estado == LFV_BancoEstadoRanura.VITAL_AUSENTE)
			{
				txtEstado = Widget.TranslateString("#STR_LFV_WB_UI_FALTA_PIEZA");
				estadoCorto = Widget.TranslateString("#STR_LFV_WB_MINI_FALTA_PIEZA");
			}
			if (estado == LFV_BancoEstadoRanura.INFORMATIVA)
			{
				txtEstado = Widget.TranslateString("#STR_LFV_WB_UI_INVENTARIO");
				estadoCorto = Widget.TranslateString("#STR_LFV_WB_MINI_INVENTARIO");
			}
			if (estado == LFV_BancoEstadoRanura.INEXISTENTE)
			{
				txtEstado = Widget.TranslateString("#STR_LFV_WB_UI_SIN_RANURA");
				estadoCorto = Widget.TranslateString("#STR_LFV_WB_MINI_SIN_RANURA");
			}
			int colEstado = ColorEstadoRanura(estado);
			if (pieza && estado == LFV_BancoEstadoRanura.OCUPADA)
			{
				txtEstado = nombreCompleto;
				estadoCorto = nombreBreve;
				colEstado = COL_TEXTO2;
			}
			if (i == m_Ranura && (m_Candidata || m_RetiradaArmada))
			{
				txtEstado = "→ " + Widget.TranslateString("#STR_LFV_WB_CARD_PENDIENTE");
				estadoCorto = "→ " + Widget.TranslateString("#STR_LFV_WB_MINI_ESPERA");
				colEstado = COL_AZUL;
			}
			AjustarLinea(m_RanEstado[i], txtEstado, colEstado, 13, estadoCorto);
			bool atenuada = estado == LFV_BancoEstadoRanura.SIN_ANFITRION || estado == LFV_BancoEstadoRanura.INEXISTENTE;
			bool activa = i == m_Ranura && (m_Desplegado || m_Candidata || m_RetiradaArmada);
			m_TileColor[i] = COL_BORDE;
			if (estado == LFV_BancoEstadoRanura.VITAL_AUSENTE) m_TileColor[i] = COL_VITAL;
			if (activa) m_TileColor[i] = COL_AZUL;
			if (m_TileEdge[i]) m_TileEdge[i].SetColor(m_TileColor[i]);
			if (m_RanFondo[i])
			{
				if (pieza) m_RanFondo[i].SetColor(COL_PIEZA);
				else m_RanFondo[i].SetColor(COL_VACIA);
			}
			if (atenuada) m_RanFila[i].SetAlpha(0.58);
			else m_RanFila[i].SetAlpha(1.0);
			Indicadores(i, group, activa, true);
		}
		int fuego = 0;
		if (m_Fuente && m_Fuente.CanFire())
			fuego = 1;
		Print(string.Format("[LFV_WB] ranuras n=%1 vacia=%2 ocupada=%3 inexistente=%4 vital_ausente=%5 sin_anfitrion=%6 can_fire=%7 rev=%8", n, cVacia, cOcupada, cInexistente, cVital, cSinAnf, fuego, m_UltimaRev));
	}


	protected void Indicadores(int i, int group, bool active, bool enabled)
	{
		float ancho;
		float alto;
		float trazo;
		int tinta = 0xFF191B1D;
		CanvasWidget glifo = m_TileGlyph[i];
		if (glifo)
		{
			glifo.Clear();
			glifo.GetScreenSize(ancho, alto);
			trazo = Math.Max(1, ancho * 0.13);
			float a = ancho * 0.24;
			float b = ancho * 0.76;
			float c = ancho * 0.5;
			if (group == 0)
			{
				glifo.DrawLine(a,c,c,a,trazo,tinta);
				glifo.DrawLine(c,a,b,c,trazo,tinta);
				glifo.DrawLine(b,c,c,b,trazo,tinta);
				glifo.DrawLine(c,b,a,c,trazo,tinta);
			}
			else if (group == 1)
			{
				glifo.DrawLine(a,c,b,c,trazo,tinta);
				glifo.DrawLine(c,a,c,b,trazo,tinta);
			}
			else
			{
				glifo.DrawLine(a,a,b,a,trazo,tinta);
				glifo.DrawLine(a,b,b,b,trazo,tinta);
				glifo.DrawLine(a,a,a,b,trazo,tinta);
				glifo.DrawLine(b,a,b,b,trazo,tinta);
			}
		}
		CanvasWidget flecha = m_TileArrow[i];
		if (m_TilePad[i]) m_TilePad[i].Show(enabled);
		if (!flecha) return;
		flecha.Clear();
		if (!enabled) return;
		flecha.GetScreenSize(ancho, alto);
		tinta = COL_TEXTO2;
		if (active) tinta = COL_AZUL;
		float y1 = alto * 0.36;
		float y2 = alto * 0.65;
		if (i == m_Ranura && m_Desplegado)
		{
			y1 = alto * 0.65;
			y2 = alto * 0.36;
		}
		trazo = Math.Max(1, ancho * 0.12);
		flecha.DrawLine(ancho * 0.22, y1, ancho * 0.5, y2, trazo, tinta);
		flecha.DrawLine(ancho * 0.5, y2, ancho * 0.78, y1, trazo, tinta);
	}



	static string SoporteAusente(LFV_BancoFuente fuente, int ranura, bool completo)
	{
		if (!fuente || ranura < 0 || ranura >= fuente.GetNumRanuras()) return "";
		int dep = fuente.GetRanuraDependencia(ranura);
		string clave = fuente.GetRanuraClave(ranura);
		string necesaria = "";
		string casilla = "";
		if (clave == "foregrip" || clave == "bipod" || clave == "hg_rail_top")
		{
			EntityAI arma = fuente.GetRaiz();
			if (!arma) return "";
			LFV_WeaponProfile perfil = LFV_AssemblyConfig.GetProfile(arma.GetType());
			if (perfil && perfil.profileId == "SR25")
			{
				EntityAI guarda = LFV_AssemblyService.InSlot(arma, "handguard");
				if (!guarda || guarda.GetType() != "TK_AR10_KAC_Sr25_Urx_31_135_Inch_Hndgrd")
				{
					casilla = "handguard";
					necesaria = "TK_AR10_KAC_Sr25_Urx_31_135_Inch_Hndgrd";
				}
				else if (clave != "hg_rail_top")
				{
					casilla = "hg_rail_top";
					necesaria = "TK_Urx_KAC_3_Inch_Rail_Section_Mount";
				}
			}
			else if (perfil && perfil.profileId == "UMP" && clave == "foregrip")
			{
				casilla = "hg_rail_top";
				necesaria = "TK_Ump_HK_Bottom_Rail_Mount";
			}
			else if (perfil && perfil.profileId == "AUG" && clave == "foregrip")
			{
				casilla = "barrel";
				necesaria = "TK_Aug_Steyr_A1_508mm_556x45_Barrel";
			}
		}

		if (necesaria != "")
		{

			for (int i = 0; i < fuente.GetNumRanuras(); i++)
			{
				if (fuente.GetRanuraClave(i) != casilla) continue;
				EntityAI puesta = fuente.GetRanuraOcupante(i);
				if (puesta && puesta.GetType() == necesaria) return "";
				if (completo)
				{
					string largo = LFV_AssemblyConfig.CfgText("CfgVehicles " + necesaria + " displayName");
					if (largo != "")
					{
						g_Game.FormatRawConfigStringKeys(largo);
						string traducida = Widget.TranslateString(largo);
						if (traducida.Length() > 0)
						{
							string inicial = traducida.Substring(0, 1);
							if (inicial != "#" && inicial != "$") return traducida;
						}
					}
				}
				string codigo = LFV_AssemblyConfig.CfgText("CfgLFVArsenal ItemShortNames " + necesaria);
				string etiqueta = fuente.GetRanuraEtiqueta(i);
				if (codigo != "") return etiqueta + " · " + codigo;
				if (!puesta) return etiqueta;
				return "";
			}
			return "";
		}
		if (dep < 0 || dep >= fuente.GetNumRanuras()) return "";
		return fuente.GetRanuraEtiqueta(dep);
	}

	protected string EtiquetaDependencia(int ranura)
	{
		string soporte = SoporteAusente(m_Fuente, ranura, false);
		if (soporte != "") return soporte;
		return Widget.TranslateString("#STR_LFV_WB_CARD_SOPORTE");
	}




	protected void CargarPiezas()
	{
		m_Piezas.Clear();
		m_PiezasCodigo.Clear();
		m_Hover = -1;
		if (!m_Fuente || m_Ranura < 0 || !m_Montaje)
			return;
		array<EntityAI> todas = new array<EntityAI>;
		m_Fuente.GetPiezasDisponibles(m_Ranura, todas);

		array<EntityAI> ok = new array<EntityAI>;
		array<EntityAI> mal = new array<EntityAI>;
		array<int> malCod = new array<int>;
		foreach (EntityAI e : todas)
		{
			if (!e)
				continue;
			int c = m_Fuente.ComprobarMontaje(m_Ranura, e);
			if (c == LFV_BancoRechazo.OK)
				ok.Insert(e);
			else
			{
				mal.Insert(e);
				malCod.Insert(c);
			}
		}
		OrdenarPorNombre(ok, null);
		OrdenarPorNombre(mal, malCod);
		foreach (EntityAI a : ok)
		{
			m_Piezas.Insert(a);
			m_PiezasCodigo.Insert(LFV_BancoRechazo.OK);
		}
		if (m_VerIncompatibles)
		{
			for (int i = 0; i < mal.Count(); i++)
			{
				m_Piezas.Insert(mal[i]);
				m_PiezasCodigo.Insert(malCod[i]);
			}
		}
		int paginas = NumPaginas();
		if (m_Pag >= paginas)
			m_Pag = paginas - 1;
		if (m_Pag < 0)
			m_Pag = 0;
	}



	protected static void OrdenarPorNombre(array<EntityAI> lista, array<int> par)
	{
		int n = lista.Count();
		if (n < 2)
			return;
		array<string> claves = new array<string>;
		int i;
		for (i = 0; i < n; i++)
		{
			string num = i.ToString();
			while (num.Length() < 4)
				num = "0" + num;
			claves.Insert(lista[i].GetDisplayName() + "|" + num);
		}
		claves.Sort();
		array<EntityAI> copia = new array<EntityAI>;
		array<int> copiaPar = new array<int>;
		for (i = 0; i < n; i++)
		{
			string clave = claves[i];
			int orig = clave.Substring(clave.Length() - 4, 4).ToInt();
			copia.Insert(lista[orig]);
			if (par)
				copiaPar.Insert(par[orig]);
		}
		for (i = 0; i < n; i++)
		{
			lista.Set(i, copia[i]);
			if (par)
				par.Set(i, copiaPar[i]);
		}
	}

	protected bool EsSoloLectura()
	{
		if (!m_Fuente || m_Ranura < 0) return true;
		EntityAI pieza;
		int estado = LeerRanura(m_Ranura, pieza);
		return estado == LFV_BancoEstadoRanura.SIN_ANFITRION || estado == LFV_BancoEstadoRanura.INEXISTENTE || estado == LFV_BancoEstadoRanura.INFORMATIVA;
	}

	protected string MotivoLectura()
	{
		EntityAI pieza;
		int estado = LeerRanura(m_Ranura, pieza);
		if (estado == LFV_BancoEstadoRanura.SIN_ANFITRION)
		{
			string avisoFalta = Widget.TranslateString("#STR_LFV_WB_FALTA");
			string soportePendiente = EtiquetaDependencia(m_Ranura);
			string avisoSoporte = Widget.TranslateString("#STR_LFV_WB_PIE_SOPORTE");
			return avisoFalta + " " + soportePendiente + ". " + avisoSoporte;
		}
		if (estado == LFV_BancoEstadoRanura.INFORMATIVA)
			return Widget.TranslateString("#STR_LFV_WB_PIE_CARGADOR_NATIVO");
		return LFV_BancoTextos.Rechazo(LFV_BancoRechazo.SLOT_MISSING);
	}

	protected int NumPaginas()
	{
		int n = m_Piezas.Count();
		if (n == 0)
			return 1;
		return (n + NUM_FILAS_PIEZA - 1) / NUM_FILAS_PIEZA;
	}




	protected void ColocarMosaico(int columnas, int filas, bool paginar)
	{
		float x;
		float y;
		float lado;
		float alto;
		m_RanFila[m_Ranura].GetPos(x, y);
		m_RanFila[m_Ranura].GetSize(lado, alto);


		x = x / m_EscalaPanel;
		y = y / m_EscalaPanel;
		lado = lado / m_EscalaPanel;
		alto = alto / m_EscalaPanel;
		float ancho = columnas * 84 + 10;
		float altura = filas * 84 + 10;
		Widget navegador = W("LFV_WB_Paginador");
		navegador.Show(paginar);
		if (paginar)
		{
			navegador.SetPos(8 * m_EscalaPanel, (altura - 2) * m_EscalaPanel);
			altura = altura + 36;
		}
		float left = x + (lado - ancho) * 0.5;


		if (left < 310) left = x + (lado - 78) * 0.5 - 8;
		else if (left + ancho > PANEL_ANCHO_DISENO - 10) left = x + (lado + 78) * 0.5 + 8 - ancho;
		left = Math.Clamp(left, 310, PANEL_ANCHO_DISENO - ancho - 10);
		float abajo = y + alto + 8;
		float arriba = y - altura - 8;
		float top = abajo;
		if (y < 0.48 * PANEL_ALTO_DISENO)
		{
			if (abajo + altura > 912 && arriba >= 110) top = arriba;
		}
		else if (arriba >= 110 || abajo + altura > 912)
			top = arriba;
		top = Math.Clamp(top, 110, 912 - altura);
		m_Mosaico.SetSize(ancho * m_EscalaPanel, altura * m_EscalaPanel);
		m_Mosaico.SetPos(left * m_EscalaPanel, top * m_EscalaPanel);
		W("LFV_WB_PiezasBorde").SetSize(ancho * m_EscalaPanel, altura * m_EscalaPanel);
		AjustarMarco(m_Mosaico, W("LFV_WB_PiezasFondo"));
	}

	protected void SituarOpcion(Widget opcion, int orden, int columnas)
	{
		int fila = orden / columnas;
		int columna = orden - fila * columnas;
		opcion.SetPos((8 + columna * 84) * m_EscalaPanel, (8 + fila * 84) * m_EscalaPanel);
		AjustarMarco(opcion, opcion.FindAnyWidget(opcion.GetName() + "_Fondo"));
	}

	protected void MarcarOpcion(Widget borde, Widget marca, bool elegida, bool incompatible, bool sobre)
	{
		int color = COL_OPCION;
		if (incompatible) color = COL_VITAL;
		if (sobre) color = COL_TEXTO;
		if (elegida) color = COL_AZUL;
		if (borde) borde.SetColor(color);
		CanvasWidget esquina = CanvasWidget.Cast(marca);
		if (!esquina) return;
		esquina.Clear();
		if (!elegida && !incompatible) return;
		float ancho;
		float alto;
		esquina.GetScreenSize(ancho, alto);
		if (incompatible) color = COL_VITAL;
		for (int y = 0; y < alto; y++)
			esquina.DrawLine(y, y, ancho, y, 1.5, color);
	}



	protected string ModeloEnCasilla(EntityAI pieza)
	{
		if (!pieza) return "";
		string modelo = LFV_AssemblyConfig.CfgText("CfgLFVArsenal ItemShortNames " + pieza.GetType());
		if (modelo != "") return modelo;
		return pieza.GetDisplayName();
	}

	protected int PresentarMontada(EntityAI pieza, int columnas)
	{
		Widget vacia = W("LFV_WB_Vacia");
		SituarOpcion(vacia, 0, columnas);
		AjustarLinea(T("LFV_WB_Vacia_Nombre"), Widget.TranslateString("#STR_LFV_WB_RANURA_VACIA"), COL_TEXTO, 13);
		string accion = "";
		if (pieza) accion = Widget.TranslateString("#STR_LFV_WB_UI_RETIRAR");
		AjustarLinea(T("LFV_WB_Vacia_Meta"), accion, COL_TEXTO2, 13);
		bool sinPieza = m_RetiradaArmada || (!pieza && !m_Candidata);
		Widget bordeVacia = W("LFV_WB_Vacia_Edge");
		Widget marcaVacia = W("LFV_WB_Vacia_Selected");
		bool sobreVacia = m_Hover == HOVER_EMPTY;
		MarcarOpcion(bordeVacia, marcaVacia, sinPieza, false, sobreVacia);
		Widget actual = W("LFV_WB_Actual");
		ItemPreviewWidget vista = ItemPreviewWidget.Cast(W("LFV_WB_Actual_Vista"));
		actual.Show(pieza != null);
		PintarPiezaMontada(actual, vista, pieza, true);
		if (!pieza) return 1;
		SituarOpcion(actual, 1, columnas);
		AjustarLinea(T("LFV_WB_Actual_Nombre"), ModeloEnCasilla(pieza), COL_TEXTO, 13);
		AjustarLinea(T("LFV_WB_Actual_Meta"), Widget.TranslateString("#STR_LFV_WB_RANURA_OCUPADA"), COL_AZUL, 13, Widget.TranslateString("#STR_LFV_WB_MINI_OCUPADA"));

		bool conPieza = !m_RetiradaArmada && m_Candidata == null;
		Widget bordeActual = W("LFV_WB_Actual_Edge");
		Widget marcaActual = W("LFV_WB_Actual_Selected");
		bool sobreActual = m_Hover == HOVER_FITTED;
		MarcarOpcion(bordeActual, marcaActual, conPieza, false, sobreActual);
		return 2;
	}

	protected void PintarPiezas()
	{
		bool informativa = m_Desplegado && EsSoloLectura();
		if (m_Desplegado && informativa)
		{
			ColocarMosaico(3, 1, false);
			Widget explicacion = W("LFV_WB_Explicacion");
			explicacion.Show(true);
			AjustarLinea(T("LFV_WB_Explicacion_Titulo"), m_Fuente.GetRanuraEtiqueta(m_Ranura), COL_AZUL, 15);
			SetT(T("LFV_WB_Explicacion_Motivo"), MotivoLectura(), COL_TEXTO2);
			W("LFV_WB_Vacia").Show(false);
			W("LFV_WB_Actual").Show(false);
			MostrarBoton("LFV_WB_Incompatibles", false);
			for (int oculta = 0; oculta < NUM_FILAS_PIEZA; oculta++)
			{
				m_PzFila[oculta].Show(false);
				if (m_PzVista[oculta]) m_PzVista[oculta].SetItem(null);
			}
			string rotuloPara = Widget.TranslateString("#STR_LFV_WB_UI_PARA");
			string ranuraLectura = m_Fuente.GetRanuraEtiqueta(m_Ranura);
			AjustarLinea(m_PiezasRanura, rotuloPara + ": " + ranuraLectura, COL_AZUL, 16);
			SetT(m_Ayuda, "", COL_TEXTO2);
			return;
		}
		W("LFV_WB_Explicacion").Show(false);
		W("LFV_WB_Vacia").Show(true);
		if (!m_Montaje)
			AjustarLinea(m_PiezasRanura, Widget.TranslateString("#STR_LFV_WB_UI_MODO_AYUDA"), COL_TEXTO2, 17);
		else if (m_Ranura < 0)
			AjustarLinea(m_PiezasRanura, Widget.TranslateString("#STR_LFV_WB_UI_SELECCION_RANURA"), COL_TEXTO2, 17);
		else
			AjustarLinea(m_PiezasRanura, Widget.TranslateString("#STR_LFV_WB_UI_PIEZAS") + " · " + m_Piezas.Count().ToString(), COL_AZUL, 16);

		string si = Widget.TranslateString("#STR_LFV_WB_UI_NO");
		if (m_VerIncompatibles)
			si = Widget.TranslateString("#STR_LFV_WB_UI_SI");
		AjustarLinea(m_IncompatiblesTexto, Widget.TranslateString("#STR_LFV_WB_UI_INCOMPATIBLES") + ": " + si, COL_TEXTO, 16);

		MostrarBoton("LFV_WB_Incompatibles", m_Montaje && m_Ranura >= 0 && !EsSoloLectura() && m_ShowGroup[SlotGroup(m_Ranura)]);
		int base = m_Pag * NUM_FILAS_PIEZA;
		int paginas = NumPaginas();
		bool varias = paginas > 1;
		int columnas = 1;
		int fijas = 0;
		if (m_Desplegado)
		{
			EntityAI puesta = m_Fuente.GetRanuraOcupante(m_Ranura);
			int total = 1 + Math.Min(NUM_FILAS_PIEZA, m_Piezas.Count() - base);
			if (puesta) total++;
			columnas = Math.Min(4, total);
			if (varias) columnas = 4;
			int filas = (total + columnas - 1) / columnas;
			ColocarMosaico(columnas, filas, varias);
			fijas = PresentarMontada(puesta, columnas);
		}
		for (int i = 0; i < NUM_FILAS_PIEZA; i++)
		{
			if (!m_PzFila[i])
				continue;
			int idx = base + i;
			if (!m_Desplegado || idx >= m_Piezas.Count())
			{
				m_PzFila[i].Show(false);
				if (m_PzVista[i])
					m_PzVista[i].SetItem(null);
				continue;
			}
			m_PzFila[i].Show(true);
			EntityAI e = m_Piezas[idx];
			if (!e)
			{
				m_PzFila[i].Show(false);
				if (m_PzVista[i]) m_PzVista[i].SetItem(null);
				continue;
			}
			int cod = m_PiezasCodigo[idx];
			SituarOpcion(m_PzFila[i], fijas + i, columnas);
			bool incompatible = cod != LFV_BancoRechazo.OK && cod != LFV_BancoRechazo.SLOT_OCCUPIED;
			bool elegida = e == m_Candidata;
			AjustarLinea(m_PzNombre[i], ModeloEnCasilla(e), COL_TEXTO, 13);


			string meta = "×1";
			string metaCorta = "";
			int colMeta = COL_TEXTO2;
			if (incompatible)
			{
				meta = Widget.TranslateString("#STR_LFV_WB_RANURA_INCOMPATIBLE");
				metaCorta = Widget.TranslateString("#STR_LFV_WB_MINI_INCOMPATIBLE");
				colMeta = COL_ROJO;
			}
			else if (e.IsRuined())
			{
				meta = Widget.TranslateString("#STR_LFV_WB_UI_ARRUINADA");
				metaCorta = Widget.TranslateString("#STR_LFV_WB_MINI_ARRUINADA");
				colMeta = COL_ROJO;
			}
			else if (elegida)
			{
				meta = "→ " + Widget.TranslateString("#STR_LFV_WB_CARD_PENDIENTE");
				metaCorta = "→ " + Widget.TranslateString("#STR_LFV_WB_MINI_ESPERA");
				colMeta = COL_AZUL;
			}
			AjustarLinea(m_PzMeta[i], meta, colMeta, 13, metaCorta);
			MarcarOpcion(m_PzEdge[i], m_PzMark[i], elegida, incompatible, m_Hover == i);
			if (m_PzVista[i] && m_PzVista[i].GetItem() != e)
			{
				m_PzVista[i].SetItem(e);
				if (e) m_PzVista[i].SetView(e.GetViewIndex());
			}
			if (m_PzFondo[i])
			{
				if (incompatible) m_PzFondo[i].SetColor(COL_FILA_MAL);
				else m_PzFondo[i].SetColor(COL_PIEZA);
			}
		}
		AjustarLinea(m_Pagina, string.Format("%1 / %2   ·   %3 %4", m_Pag + 1, paginas, Widget.TranslateString("#STR_LFV_WB_CARD_TOTAL"), m_Piezas.Count()), COL_TEXTO2, 14);

		string ayuda = "";
		if (m_Montaje && m_Ranura >= 0 && m_Desplegado)
		{
			ayuda = Widget.TranslateString("#STR_LFV_WB_UI_AYUDA");
			if (m_Piezas.Count() == 0)
			{
				ayuda = Widget.TranslateString("#STR_LFV_WB_UI_SIN_COMPATIBLES");
				if (m_VerIncompatibles) ayuda = Widget.TranslateString("#STR_LFV_WB_UI_SIN_PIEZAS");
				if (m_Fuente && m_Fuente.GetRanuraClave(m_Ranura) == "magazine" && !m_Fuente.GetRanuraOcupante(m_Ranura))
					ayuda = Widget.TranslateString("#STR_LFV_WB_PIE_CARGADOR_NATIVO");
			}
			if (m_Fuente.GetRanuraOcupante(m_Ranura))
				ayuda = Widget.TranslateString("#STR_LFV_WB_UI_RETIRA_PRIMERO");
		}
		SetT(m_Ayuda, ayuda, COL_TEXTO2);
	}

	protected void MostrarBoton(string prefijo, bool ver)
	{
		Widget b = layoutRoot.FindAnyWidget(prefijo);
		Widget f = layoutRoot.FindAnyWidget(prefijo + "_Fondo");
		Widget t = layoutRoot.FindAnyWidget(prefijo + "_Texto");
		if (b)
			b.Show(ver);
		if (f)
			f.Show(ver);
		if (t)
			t.Show(ver);
	}




	static string StatEtiqueta(int id)
	{
		switch (id)
		{
			case LFV_BancoStat.MASA_ACTUAL: return Widget.TranslateString("#STR_LFV_WB_UI_MASA_ACTUAL");
			case LFV_BancoStat.MASA_SECA: return Widget.TranslateString("#STR_LFV_WB_UI_MASA_SECA");
			case LFV_BancoStat.ERGONOMIA: return Widget.TranslateString("#STR_LFV_WB_UI_ERGONOMIA");
			case LFV_BancoStat.RETROCESO_V: return Widget.TranslateString("#STR_LFV_WB_UI_RETROCESO_V");
			case LFV_BancoStat.RETROCESO_H: return Widget.TranslateString("#STR_LFV_WB_UI_RETROCESO_H");
			case LFV_BancoStat.DISPERSION: return Widget.TranslateString("#STR_LFV_WB_UI_DISPERSION");
			case LFV_BancoStat.PRECISION: return Widget.TranslateString("#STR_LFV_WB_UI_PRECISION");
			case LFV_BancoStat.ADS_MS: return Widget.TranslateString("#STR_LFV_WB_UI_ADS_MS");
			case LFV_BancoStat.ADS_VELOCIDAD: return Widget.TranslateString("#STR_LFV_WB_UI_ADS_VELOCIDAD");
			case LFV_BancoStat.ADS_FACTOR: return Widget.TranslateString("#STR_LFV_WB_UI_ADS_FACTOR");
			case LFV_BancoStat.RUIDO_INDICE: return Widget.TranslateString("#STR_LFV_WB_UI_RUIDO_INDICE");
			case LFV_BancoStat.RUIDO_INTENSIDAD: return Widget.TranslateString("#STR_LFV_WB_UI_RUIDO_INTENSIDAD");
		}
		return "?";
	}




	static int StatDecimales(int id)
	{
		if (id == LFV_BancoStat.DISPERSION)
			return 6;
		if (id == LFV_BancoStat.ADS_MS)
			return 1;
		return 2;
	}


	static int StatDireccion(int id)
	{
		switch (id)
		{
			case LFV_BancoStat.ERGONOMIA: return 1;
			case LFV_BancoStat.PRECISION: return 1;
			case LFV_BancoStat.ADS_VELOCIDAD: return 1;
		}
		return -1;
	}


	static int Escalado(float v, int dec)
	{
		float m = Math.Pow(10, dec);
		return Math.Round(v * m);
	}

	static string FormatoEscalado(int r, int dec)
	{
		string signo = "";
		if (r < 0)
		{
			signo = "-";
			r = -r;
		}
		if (dec <= 0)
			return signo + r.ToString();
		int m = Math.Pow(10, dec);
		int ent = r / m;
		int frac = r % m;
		string f = frac.ToString();
		while (f.Length() < dec)
			f = "0" + f;
		return signo + ent.ToString() + "." + f;
	}

	static string Formato(float v, int dec)
	{
		return FormatoEscalado(Escalado(v, dec), dec);
	}

	protected EntityAI CandidataVisible()
	{
		if (m_Hover >= 0)
		{
			int idx = m_Pag * NUM_FILAS_PIEZA + m_Hover;
			if (idx < m_Piezas.Count())
				return m_Piezas[idx];
		}
		return m_Candidata;
	}

	protected int CodigoCandidata()
	{
		if (!m_Candidata || m_Ranura < 0)
			return LFV_BancoRechazo.DATA_INVALID;
		return m_Fuente.ComprobarMontaje(m_Ranura, m_Candidata);
	}

	protected int IndiceOpcion(Widget w)
	{
		if (!w) return -1;
		if (w == m_VaciaBoton) return HOVER_EMPTY;
		if (w == m_ActualBoton) return HOVER_FITTED;
		return m_PzBoton.Find(w);
	}



	protected int ComparacionVisible(out EntityAI pieza)
	{
		pieza = null;
		if (m_Desplegado && !m_Arrastrando)
		{
			if (m_Hover == HOVER_FITTED) return -1;
			if (m_Hover == HOVER_EMPTY)
			{
				if (m_Fuente.GetRanuraOcupante(m_Ranura))
					return LFV_BancoOperacion.RETIRAR;
				return -1;
			}
			if (m_Hover >= 0)
			{
				int idx = m_Pag * NUM_FILAS_PIEZA + m_Hover;
				if (idx < m_Piezas.Count() && idx < m_PiezasCodigo.Count() && m_Piezas[idx])
				{
					int codigo = m_PiezasCodigo[idx];
					if (codigo == LFV_BancoRechazo.OK || codigo == LFV_BancoRechazo.SLOT_OCCUPIED)
					{
						pieza = m_Piezas[idx];
						return LFV_BancoOperacion.MONTAR;
					}
				}
			}
		}
		if (m_RetiradaArmada) return LFV_BancoOperacion.RETIRAR;
		if (!m_Candidata) return -1;
		pieza = m_Candidata;
		return LFV_BancoOperacion.MONTAR;
	}

	protected void PintarStats()
	{
		bool hayArma = false;
		if (m_Fuente && m_Fuente.GetRaiz())
			hayArma = true;
		bool lista = false;
		if (hayArma && m_Fuente.IsAssemblyReady())
			lista = true;
		int op = -1;
		EntityAI cand = null;
		if (hayArma && m_Montaje && m_Ranura >= 0)
			op = ComparacionVisible(cand);
		bool alguno = false;
		for (int i = 0; i < NUM_STATS; i++)
		{
			StatIcon(i, m_StatIcon[i]);
			DrawComparison(i, 0, 0, false);
			SetT(m_StEtiqueta[i], StatEtiqueta(i), COL_TEXTO);
			int dec = StatDecimales(i);
			if (!hayArma)
			{
				SetT(m_StUnidad[i], LFV_BancoTextos.Unidad(i), COL_TEXTO2);
				SetT(m_StActual[i], "—", COL_TEXTO2);
				SetT(m_StFlecha[i], "", COL_TEXTO2);
				SetT(m_StCandidato[i], "", COL_TEXTO2);
				SetT(m_StDelta[i], "", COL_TEXTO2);
				continue;
			}
			int estado = m_Fuente.GetStatEstado(i);
			string unidad = LFV_BancoTextos.Unidad(i);
			if (estado == LFV_BancoStatEstado.SOLO_CONFIG)
				unidad = unidad + " · " + Widget.TranslateString("#STR_LFV_WB_UI_SOLO_CONFIG");
			SetT(m_StUnidad[i], unidad, COL_TEXTO2);
			if (estado == LFV_BancoStatEstado.NO_DISPONIBLE)
			{
				SetT(m_StActual[i], "—", COL_AMBAR);
				SetT(m_StFlecha[i], "", COL_TEXTO2);
				SetT(m_StCandidato[i], "", COL_TEXTO2);
				SetT(m_StDelta[i], "", COL_TEXTO2);
				continue;
			}

			if (!lista && i >= LFV_BancoStat.ERGONOMIA)
			{
				SetT(m_StActual[i], "—", COL_ROJO);
				SetT(m_StFlecha[i], "", COL_TEXTO2);
				SetT(m_StCandidato[i], "", COL_TEXTO2);
				SetT(m_StDelta[i], "", COL_TEXTO2);
				continue;
			}
			float actual = m_Fuente.GetStatTotal(i);
			int colActual = COL_TEXTO;
			if (estado == LFV_BancoStatEstado.SOLO_CONFIG)
				colActual = COL_TEXTO2;
			SetT(m_StActual[i], Formato(actual, dec), colActual);
			float candidato;
			bool valido = false;
			if (op >= 0)
				valido = m_Fuente.GetStatCandidato(i, m_Ranura, cand, op, candidato);
			if (valido)
				DrawComparison(i, actual, candidato, true);
			else
				DrawComparison(i, actual, actual, false);
			if (!valido)
			{
				SetT(m_StFlecha[i], "", COL_TEXTO2);
				SetT(m_StCandidato[i], "", COL_TEXTO2);
				SetT(m_StDelta[i], "", COL_TEXTO2);
				continue;
			}
			alguno = true;
			int ra = Escalado(actual, dec);
			int rc = Escalado(candidato, dec);
			int d = rc - ra;
			SetT(m_StFlecha[i], "→", COL_TEXTO2);
			SetT(m_StCandidato[i], FormatoEscalado(rc, dec), COL_TEXTO);
			if (d == 0)
			{
				SetT(m_StDelta[i], "0 · " + Widget.TranslateString("#STR_LFV_WB_UI_SIN_CAMBIO"), COL_TEXTO2);
				continue;
			}
			string sd = FormatoEscalado(d, dec);
			if (d > 0)
				sd = "+" + sd;
			bool mejora = (d > 0 && StatDireccion(i) > 0) || (d < 0 && StatDireccion(i) < 0);
			if (mejora)
				SetT(m_StDelta[i], sd + " " + Widget.TranslateString("#STR_LFV_WB_UI_MEJORA"), COL_VERDE);
			else
				SetT(m_StDelta[i], sd + " " + Widget.TranslateString("#STR_LFV_WB_UI_EMPEORA"), COL_ROJO);
		}
		string aviso = "";
		if (op >= 0 && !alguno)
			aviso = Widget.TranslateString("#STR_LFV_WB_UI_SIN_DATOS");
		SetT(m_StatsAviso, aviso, COL_TEXTO2);
		if (m_Ayuda) m_Ayuda.Show(aviso == "");
	}




	protected void FijarMensaje(string txt, int color)
	{
		m_MensajeFijo = txt;
		m_MensajeColor = color;
		Print("[LFV_WB] mensaje: " + txt);
	}

	protected void PintarPie()
	{
		SetT(m_Mensaje, m_MensajeFijo, m_MensajeColor);
		string destino = "";
		if (m_Ranura >= 0 && m_Fuente)
		{
			string rotuloDestino = Widget.TranslateString("#STR_LFV_WB_PIE_DESTINO");
			string ranuraDestino = m_Fuente.GetRanuraEtiqueta(m_Ranura);
			destino = rotuloDestino + " " + ranuraDestino;
		}
		Widget tituloRanuras = W("LFV_WB_RanurasTitulo");
		if (tituloRanuras) tituloRanuras.Show(m_Ranura < 0);
		AjustarLinea(m_Destino, destino, COL_TEXTO2, 18);

		if (m_Montaje)
			AjustarLinea(m_ModoTexto, Widget.TranslateString("#STR_LFV_WB_UI_MONTAR_FIN"), COL_TEXTO, 20);
		else
			AjustarLinea(m_ModoTexto, Widget.TranslateString("#STR_LFV_WB_UI_MONTAR_MODO"), COL_TEXTO, 20);

		string accion = Widget.TranslateString("#STR_LFV_WB_UI_MONTAR");
		if (m_Pendiente)
			accion = Widget.TranslateString("#STR_LFV_WB_APLICANDO");
		bool activa = false;
		if (m_Montaje && m_Ranura >= 0 && !m_Pendiente && m_EstadoSync == LFV_BancoRechazo.OK)
		{
			EntityAI pieza;
			int estado = LeerRanura(m_Ranura, pieza);
			if (estado == LFV_BancoEstadoRanura.INFORMATIVA)
			{
				accion = Widget.TranslateString("#STR_LFV_WB_UI_ACCION_NATIVA");
				activa = true;
			}
			else if (estado == LFV_BancoEstadoRanura.OCUPADA)
			{
				accion = Widget.TranslateString("#STR_LFV_WB_UI_RETIRAR");
				if (m_Candidata)
					accion = Widget.TranslateString("#STR_LFV_WB_TIP_SUSTITUIR");
				else if (m_RetiradaArmada)
				{
					accion = Widget.TranslateString("#STR_LFV_WB_UI_CONF_RETIRAR");
					activa = m_Fuente.ComprobarRetirada(m_Ranura) == LFV_BancoRechazo.OK;
				}
			}
			else if (m_Candidata)
			{
				activa = CodigoCandidata() == LFV_BancoRechazo.OK;
			}
			if (!m_ShowGroup[SlotGroup(m_Ranura)]) activa = false;
		}
		AjustarLinea(m_AplicarTexto, accion, COL_TEXTO, 20);
		if (m_AplicarFondo)
		{
			if (activa)
				m_AplicarFondo.SetColor(0xFF324C67);
			else
				m_AplicarFondo.SetColor(COL_BOTON_OFF);
		}
		if (m_AplicarTexto && !activa)
			m_AplicarTexto.SetColor(COL_TEXTO2);
	}


	protected string EtiquetaCompacta(int index)
	{
		switch (m_Fuente.GetRanuraClave(index))
		{
			case "handguard": return Widget.TranslateString("#STR_LFV_WB_CARD_HANDGUARD");
			case "stock_adapter": return Widget.TranslateString("#STR_LFV_WB_CARD_STOCK_ADAPTER");
			case "stock": return Widget.TranslateString("#STR_LFV_WB_CARD_STOCK");
			case "stock_pad": return Widget.TranslateString("#STR_LFV_WB_CARD_STOCK_PAD");
			case "pistolgrip": return Widget.TranslateString("#STR_LFV_WB_CARD_PISTOLGRIP");
			case "receiver_optic": return Widget.TranslateString("#STR_LFV_WB_CARD_RECEIVER_OPTIC");
			case "hg_optic": return Widget.TranslateString("#STR_LFV_WB_CARD_HG_OPTIC");
			case "hg_rail_top": return Widget.TranslateString("#STR_LFV_WB_CARD_HG_RAIL_TOP");
			case "light_ring": return Widget.TranslateString("#STR_LFV_WB_CARD_LIGHT_RING");
			case "muzzle": return Widget.TranslateString("#STR_LFV_WB_CARD_MUZZLE");
			case "magazine": return Widget.TranslateString("#STR_LFV_WB_CARD_MAGAZINE");
			case "foregrip": return Widget.TranslateString("#STR_LFV_WB_CARD_FOREGRIP");
			case "bipod": return Widget.TranslateString("#STR_LFV_WB_CARD_BIPOD");
			case "tactical": return Widget.TranslateString("#STR_LFV_WB_CARD_TACTICAL");
			case "tactical_battery": return Widget.TranslateString("#STR_LFV_WB_CARD_TACTICAL_BATTERY");
			case "optic_battery": return Widget.TranslateString("#STR_LFV_WB_CARD_OPTIC_BATTERY");
			case "upper_receiver": return Widget.TranslateString("#STR_LFV_WB_CARD_UPPER_RECEIVER");
			case "bolt_catch": return Widget.TranslateString("#STR_LFV_WB_CARD_BOLT_CATCH");
			case "mag_release": return Widget.TranslateString("#STR_LFV_WB_CARD_MAG_RELEASE");
			case "trigger": return Widget.TranslateString("#STR_LFV_WB_CARD_TRIGGER");
			case "trigger_group": return Widget.TranslateString("#STR_LFV_WB_CARD_TRIGGER_GROUP");
			case "selector": return Widget.TranslateString("#STR_LFV_WB_CARD_SELECTOR");
		}
		return "";
	}



	protected void AjustarLinea(TextWidget campo, string titulo, int color, int tamano, string corto = "")
	{
		if (!campo) return;
		float ancho;
		float alto;
		campo.GetScreenSize(ancho, alto);
		campo.SetTextExactSize(tamano);
		SetT(campo, titulo, color);
		if (ancho <= 4) return;
		int pix;
		int lineH;
		campo.GetTextSize(pix, lineH);
		if (pix <= ancho - 2) return;
		if (corto != "")
		{
			titulo = corto;
			campo.SetText(titulo);
			campo.GetTextSize(pix, lineH);
		}


		int minimo = 13;
		if (tamano == 13 && corto != "" && ancho <= 58 * m_EscalaPanel) minimo = 11;
		while (pix > ancho - 2 && tamano > minimo)
		{
			tamano--;
			campo.SetTextExactSize(tamano);
			campo.GetTextSize(pix, lineH);
		}
		if (pix <= ancho - 2) return;
		int left = 0;
		int right = titulo.LengthUtf8();
		while (left < right)
		{
			int mid = Math.Floor((left + right + 1) * 0.5);
			campo.SetText(titulo.SubstringUtf8(0, mid) + "…");
			campo.GetTextSize(pix, lineH);
			if (pix <= ancho - 2) left = mid;
			else right = mid - 1;
		}
		if (left > 0) campo.SetText(titulo.SubstringUtf8(0, left) + "…");
		else campo.SetText("…");
	}

	protected void SetT(TextWidget t, string txt, int color)
	{
		if (!t)
			return;
		t.SetText(txt);
		t.SetColor(color);
	}




	void SeleccionarRanura(int ranura)
	{
		if (m_Pendiente || !m_Fuente || ranura < 0 || ranura >= m_Fuente.GetNumRanuras())
			return;
		if (!m_ShowGroup[SlotGroup(ranura)] || !m_Fuente.EsRanuraVisible(ranura))
			return;

		if (!m_Montaje)
		{
			CambiarModo();
			if (!m_Montaje) return;
		}
		if (ranura == m_Ranura)
		{
			if (m_Desplegado)
			{
				CerrarMosaico();
				return;
			}
			m_Desplegado = true;
			CargarPiezas();
			PintarTodo();
			return;
		}
		CancelarArrastre();
		m_Desplegado = true;
		m_Ranura = ranura;
		m_Candidata = null;
		m_RetiradaArmada = false;
		m_Pag = 0;
		EntityAI pieza;
		int estado = LeerRanura(ranura, pieza);
		string et = m_Fuente.GetRanuraEtiqueta(ranura);
		switch (estado)
		{
			case LFV_BancoEstadoRanura.INEXISTENTE:
				FijarMensaje(et + ": " + LFV_BancoTextos.Rechazo(LFV_BancoRechazo.SLOT_MISSING), COL_AMBAR);
				break;
			case LFV_BancoEstadoRanura.SIN_ANFITRION:
				string avisoFalta = Widget.TranslateString("#STR_LFV_WB_FALTA");
				string nombreSoporte = EtiquetaDependencia(ranura);
				string avisoSoporte = Widget.TranslateString("#STR_LFV_WB_PIE_SOPORTE");
				FijarMensaje(et + ": " + avisoFalta + " " + nombreSoporte + ". " + avisoSoporte, COL_AMBAR);
				break;
			case LFV_BancoEstadoRanura.VACIA:
				FijarMensaje(et + ": " + Widget.TranslateString("#STR_LFV_WB_PIE_RANURA_VACIA"), COL_TEXTO);
				break;
			case LFV_BancoEstadoRanura.VITAL_AUSENTE:
				FijarMensaje(et + ": " + Widget.TranslateString("#STR_LFV_WB_PIE_VITAL_AUSENTE"), COL_ROJO);
				break;
			case LFV_BancoEstadoRanura.OCUPADA:
				FijarMensaje(et + ": " + pieza.GetDisplayName() + " " + Widget.TranslateString("#STR_LFV_WB_PIE_INSTALADA"), COL_TEXTO);
				break;
			case LFV_BancoEstadoRanura.INFORMATIVA:
				FijarMensaje(et + ": " + Widget.TranslateString("#STR_LFV_WB_PIE_NATIVA"), COL_TEXTO2);
				break;
		}
		CargarPiezas();
		PintarTodo();
	}

	void FijarCandidata(EntityAI pieza)
	{
		if (!m_Montaje || m_Ranura < 0 || !pieza || m_Pendiente || !m_Fuente)
			return;
		int rechazo = m_Fuente.ComprobarMontaje(m_Ranura, pieza);
		if (rechazo != LFV_BancoRechazo.OK && rechazo != LFV_BancoRechazo.SLOT_OCCUPIED)
		{
			FijarMensaje(LFV_BancoTextos.Rechazo(rechazo), COL_ROJO);
			PintarTodo();
			return;
		}
		m_Desplegado = false;
		m_Hover = -1;
		m_Candidata = pieza;
		m_RetiradaArmada = false;
		int cod = CodigoCandidata();
		if (cod == LFV_BancoRechazo.OK)
		{
			string avisoCandidata = Widget.TranslateString("#STR_LFV_WB_PIE_CANDIDATA");
			string avisoConfirmar = Widget.TranslateString("#STR_LFV_WB_PIE_CANDIDATA_CONFIRMA");
			FijarMensaje(avisoCandidata + " " + pieza.GetDisplayName() + ". " + avisoConfirmar, COL_TEXTO);
		}
		else if (cod == LFV_BancoRechazo.SLOT_OCCUPIED)
			FijarMensaje("#STR_LFV_WB_PIE_SUSTITUCION", COL_AMBAR);
		else
		{
			string avisoIncompatible = Widget.TranslateString("#STR_LFV_WB_PIE_INCOMPATIBLE");
			string motivoCandidata = LFV_BancoTextos.Rechazo(cod);
			FijarMensaje(avisoIncompatible + " " + motivoCandidata, COL_ROJO);
		}
		PintarTodo();
	}

	void Aplicar()
	{
		if (!m_Montaje || m_Ranura < 0 || m_Pendiente || !m_Fuente)
			return;
		if (!m_ShowGroup[SlotGroup(m_Ranura)])
			return;
		if (!ListoParaEditar())
			return;
		EntityAI pieza;
		int estado = LeerRanura(m_Ranura, pieza);

		if (estado == LFV_BancoEstadoRanura.OCUPADA && (m_Candidata || !m_RetiradaArmada))
			return;
		if (estado != LFV_BancoEstadoRanura.OCUPADA && estado != LFV_BancoEstadoRanura.INFORMATIVA && !m_Candidata)
		{
			if (m_Desplegado && m_Piezas.Count() > 0)
			{
				FijarMensaje("#STR_LFV_WB_PIE_ELIGE_PIEZA", COL_TEXTO2);
				PintarTodo();
			}
			return;
		}
		m_Desplegado = false;
		m_Hover = -1;
		if (estado == LFV_BancoEstadoRanura.INFORMATIVA)
		{
			FijarMensaje("#STR_LFV_WB_PIE_CARGADOR_NATIVO", COL_TEXTO2);
			PintarTodo();
			return;
		}
		if (estado == LFV_BancoEstadoRanura.OCUPADA)
		{
			int cr = m_Fuente.ComprobarRetirada(m_Ranura);
			if (cr != LFV_BancoRechazo.OK)
			{
				string avisoRetirada = Widget.TranslateString("#STR_LFV_WB_PIE_NO_RETIRAR");
				string motivoRetirada = LFV_BancoTextos.Rechazo(cr);
				FijarMensaje(avisoRetirada + " " + motivoRetirada, COL_ROJO);
				PintarTodo();
				return;
			}
			EnviarOperacion(m_Fuente.SolicitarRetirada(m_Ranura));
			return;
		}
		int cm = CodigoCandidata();
		if (cm != LFV_BancoRechazo.OK)
		{
			string avisoIncompatible = Widget.TranslateString("#STR_LFV_WB_PIE_INCOMPATIBLE");
			string motivoMontaje = LFV_BancoTextos.Rechazo(cm);
			FijarMensaje(avisoIncompatible + " " + motivoMontaje, COL_ROJO);
			PintarTodo();
			return;
		}
		EnviarOperacion(m_Fuente.SolicitarMontaje(m_Ranura, m_Candidata));
	}

	protected void EnviarOperacion(bool enviada)
	{
		if (!enviada)
		{
			int errorCode = m_Fuente.ResultadoOperacion();
			if (errorCode <= LFV_BancoRechazo.OK || errorCode == LFV_BancoRechazo.RED_PENDING)
				errorCode = LFV_BancoRechazo.NATIVE_DENIED;
			FijarMensaje(LFV_BancoTextos.Rechazo(errorCode), COL_ROJO);
			PintarTodo();
			return;
		}
		m_Pendiente = true;
		m_PendienteT = 0;
		m_RevPendiente = m_UltimaRev;
		FijarMensaje("#STR_LFV_WB_APLICANDO", COL_AZUL);
		PintarTodo();
	}

	protected bool ListoParaEditar()
	{
		int state = m_Fuente.EstadoSincronizacion();
		if (state == LFV_BancoRechazo.OK)
			return true;
		FijarMensaje(LFV_BancoTextos.Rechazo(state), COL_AMBAR);
		PintarTodo();
		return false;
	}

	void CambiarModo()
	{
		if (m_Pendiente)
			return;
		if (m_Montaje)
		{
			m_Montaje = false;
			m_Candidata = null;
			m_RetiradaArmada = false;
			FijarMensaje("#STR_LFV_WB_PIE_MODO_INSPECCION", COL_TEXTO2);
		}
		else
		{
			if (!m_Fuente || !m_Fuente.GetRaiz())
			{
				FijarMensaje("#STR_LFV_WB_ARMA_SIN_ARMAS", COL_AMBAR);
				PintarTodo();
				return;
			}
			if (!ListoParaEditar())
				return;
			if (!m_Fuente.EstaDescargada())
			{
				FijarMensaje(LFV_BancoTextos.Rechazo(LFV_BancoRechazo.UNLOAD_REQUIRED), COL_AMBAR);
				PintarTodo();
				return;
			}
			m_Montaje = true;
			FijarMensaje("#STR_LFV_WB_PIE_MODO_MONTAJE", COL_TEXTO);
		}
		CargarPiezas();
		PintarTodo();
	}



	void PulsarPieza(int fila)
	{
		if (!m_Desplegado || m_Pendiente || fila < 0 || fila >= NUM_FILAS_PIEZA)
			return;
		int idx = m_Pag * NUM_FILAS_PIEZA + fila;
		if (idx < m_Piezas.Count())
			FijarCandidata(m_Piezas[idx]);
	}

	void PulsarIncompatibles()
	{
		if (!m_Montaje || m_Pendiente || m_Ranura < 0 || EsSoloLectura()) return;
		m_VerIncompatibles = !m_VerIncompatibles;
		m_Desplegado = true;
		m_Pag = 0;
		CargarPiezas();
		PintarTodo();
	}

	void PulsarAtras()
	{
		Atras();
	}

	protected void CerrarMosaico()
	{
		CancelarArrastre();
		m_Desplegado = false;
		m_Hover = -1;
		PintarTodo();
	}



	protected void ElegirEstado(bool retirar)
	{
		if (!m_Desplegado || !m_Montaje || m_Pendiente || m_Ranura < 0 || !m_Fuente || EsSoloLectura()) return;
		EntityAI montada = m_Fuente.GetRanuraOcupante(m_Ranura);
		m_Hover = -1;
		m_RetiradaArmada = false;
		m_Candidata = null;
		m_Desplegado = false;
		if (retirar && montada)
		{
			if (!ListoParaEditar()) return;
			int cr = m_Fuente.ComprobarRetirada(m_Ranura);
			if (cr != LFV_BancoRechazo.OK)
			{
				string avisoRetirada = Widget.TranslateString("#STR_LFV_WB_PIE_NO_RETIRAR");
				FijarMensaje(avisoRetirada + " " + LFV_BancoTextos.Rechazo(cr), COL_ROJO);
				PintarTodo();
				return;
			}
			m_RetiradaArmada = true;
			string accionRetirar = Widget.TranslateString("#STR_LFV_WB_UI_RETIRAR");
			string confirmarRetirada = Widget.TranslateString("#STR_LFV_WB_PIE_CONFIRMA_RETIRADA");
			FijarMensaje(accionRetirar + " " + montada.GetDisplayName() + ": " + confirmarRetirada, COL_AMBAR);
		}
		else
			FijarMensaje("#STR_LFV_WB_PIE_MODO_MONTAJE", COL_TEXTO2);
		PintarTodo();
	}


	protected void Atras()
	{
		if (m_Arrastrando || m_ArrastreFila >= 0)
		{
			CancelarArrastre();
			return;
		}
		if (m_Desplegado)
		{
			CerrarMosaico();
			return;
		}

		if (!m_Pendiente && (m_Candidata || m_RetiradaArmada))
		{
			m_Candidata = null;
			m_RetiradaArmada = false;
			FijarMensaje("#STR_LFV_WB_PIE_CANDIDATA_DESCARTADA", COL_TEXTO2);
			PintarTodo();
			return;
		}
		Close();
	}





	protected bool DescartarEnRanura(Widget w, int button)
	{
		if (button != MouseState.RIGHT || !w || !m_Montaje || m_Pendiente || !m_Fuente || m_Ranura < 0)
			return false;
		if (m_Arrastrando || m_ArrastreFila >= 0 || (!m_Candidata && !m_RetiradaArmada))
			return false;
		if (m_RanBoton.Find(w) != m_Ranura || !m_ShowGroup[SlotGroup(m_Ranura)])
			return false;
		m_Desplegado = false;
		m_Hover = -1;
		Atras();
		return true;
	}

	override bool OnClick(Widget w, int x, int y, int button)
	{
		if (button != MouseState.LEFT)
			return DescartarEnRanura(w, button);
		if (!w)
			return false;
		if (w == m_BotonDatos)
		{
			m_DatosPlegados = !m_DatosPlegados;
			PintarPestana();
			return true;
		}
		if (w == m_VaciaBoton || w == m_ActualBoton)
		{
			ElegirEstado(w == m_VaciaBoton);
			return true;
		}
		int filterIndex = m_Filters.Find(w);
		if (filterIndex >= 0)
		{
			if (m_Pendiente) return true;
			m_ShowGroup[filterIndex] = !m_ShowGroup[filterIndex];
			if (m_Ranura >= 0 && !m_ShowGroup[SlotGroup(m_Ranura)])
			{
				m_Desplegado = false;
				m_Hover = -1;
				CancelarArrastre();
			}
			PintarTodo();
			return true;
		}
		if (w == m_Cerrar)
		{
			Close();
			return true;
		}
		if (w == m_Modo)
		{
			CambiarModo();
			return true;
		}
		if (w == m_Aplicar)
		{
			Aplicar();
			return true;
		}
		if (w == m_Incompatibles)
		{
			PulsarIncompatibles();
			return true;
		}
		if (w == m_Anterior)
		{
			m_Hover = -1;
			if (m_Pag > 0)
				m_Pag--;
			PintarTodo();
			return true;
		}
		if (w == m_Siguiente)
		{
			m_Hover = -1;
			if (m_Pag < NumPaginas() - 1)
				m_Pag++;
			PintarTodo();
			return true;
		}
		int r = m_RanBoton.Find(w);
		if (r >= 0)
		{
			SeleccionarRanura(r);
			return true;
		}
		int p = m_PzBoton.Find(w);
		if (p >= 0)
		{
			PulsarPieza(p);
			return true;
		}
		if (m_Desplegado && (w == m_Panel || w == layoutRoot || w == m_ArmaVista))
		{
			CerrarMosaico();
			return true;
		}
		return false;
	}

	override bool OnMouseEnter(Widget w, int x, int y)
	{
		int r = m_RanBoton.Find(w);
		if (r >= 0 && m_TileEdge[r] && r != m_Ranura) m_TileEdge[r].SetColor(COL_TEXTO);
		int p = IndiceOpcion(w);
		if (p != -1 && m_Desplegado && !m_Arrastrando)
		{
			m_Hover = p;
			PintarPiezas();
			PintarStats();
			return true;
		}
		return false;
	}

	override bool OnMouseLeave(Widget w, Widget enterW, int x, int y)
	{
		int r = m_RanBoton.Find(w);
		if (r >= 0 && m_TileEdge[r]) m_TileEdge[r].SetColor(m_TileColor[r]);
		int p = IndiceOpcion(w);
		if (p != -1 && m_Hover == p)
		{
			m_Hover = -1;
			if (m_Desplegado) PintarPiezas();
			PintarStats();
			return true;
		}
		return false;
	}

	override bool OnMouseButtonDown(Widget w, int x, int y, int button)
	{
		if (m_Desplegado && (w == m_Panel || w == layoutRoot || w == m_ArmaVista))
			CerrarMosaico();
		if (w && w == m_ArmaVista)
		{
			m_RotationButton = button;
			GetMousePos(m_MouseX, m_MouseY);
			return true;
		}
		if (button != MouseState.LEFT)
			return DescartarEnRanura(w, button);
		int p = m_PzBoton.Find(w);
		if (p >= 0 && m_Desplegado && m_Montaje && m_Ranura >= 0)
		{
			m_ArrastreFila = p;
			m_ArrastreX0 = x;
			m_ArrastreY0 = y;
			m_Arrastrando = false;
		}
		return false;
	}

	override void Update(float timeslice)
	{
		super.Update(timeslice);
		if (!layoutRoot)
			return;
		if (GetUApi() && GetUApi().GetInputByID(UAUIBack).LocalPress())
			Atras();
		if (!layoutRoot)
			return;
		float escalaActual = EscalaMedida();
		if (Math.AbsFloat(escalaActual - m_EscalaPanel) > 0.0001)
		{
			m_EscalaPanel = escalaActual;
			PintarTodo();
		}
		MovePreview();
		ActualizarArrastre();
		ActualizarGuias();

		m_Sondeo += timeslice;
		if (m_Pendiente)
		{
			m_PendienteT += timeslice;
			if (m_PendienteT >= ESPERA_SERVIDOR_S && m_Fuente.ResultadoOperacion() < 0 && m_Fuente.GetRevision() == m_RevPendiente)
			{
				m_Pendiente = false;
				FijarMensaje("#STR_LFV_WB_PIE_DESACTUALIZADO", COL_AMBAR);
				Refrescar(true);
				return;
			}
		}
		if (m_Sondeo >= SONDEO_S)
		{
			m_Sondeo = 0;
			Refrescar(false);
		}
	}








	protected void ColocarIndicadorArrastre(int mx, int my, float escala)
	{
		if (!m_Arrastre || !m_Panel || escala <= 0)
			return;
		float px;
		float py;
		m_Panel.GetScreenPos(px, py);
		float anchoPanel = PANEL_ANCHO_DISENO;
		float altoPanel = PANEL_ALTO_DISENO;
		float anchoIndicador = ARRASTRE_ANCHO_DISENO;
		float altoIndicador = ARRASTRE_ALTO_DISENO;
		float medidoW;
		float medidoH;
		m_Panel.GetScreenSize(medidoW, medidoH);
		if (medidoW > 0 && medidoH > 0)
		{
			anchoPanel = medidoW * escala;
			altoPanel = medidoH * escala;
		}
		m_Arrastre.GetScreenSize(medidoW, medidoH);
		if (medidoW > 0 && medidoH > 0)
		{
			anchoIndicador = medidoW * escala;
			altoIndicador = medidoH * escala;
		}
		float topeX = anchoPanel - anchoIndicador;
		float topeY = altoPanel - altoIndicador;
		if (topeX < 0)
			topeX = 0;
		if (topeY < 0)
			topeY = 0;
		float lx = (mx - px) * escala + 16;
		float ly = (my - py) * escala + 16;
		lx = Math.Clamp(lx, 0, topeX);
		ly = Math.Clamp(ly, 0, topeY);
		m_Arrastre.SetPos(lx / escala, ly / escala);
	}



	protected void ActualizarArrastre()
	{
		if (m_ArrastreFila < 0)
			return;
		bool pulsado = (GetMouseState(MouseState.LEFT) & 0x80000000) != 0;
		int mx;
		int my;
		GetMousePos(mx, my);
		int sw;
		int sh;
		GetScreenSize(sw, sh);
		float escala = 1;
		if (sh > 0)
			escala = 1080.0 / sh;
		if (pulsado)
		{
			if (!m_Arrastrando)
			{
				float dx = (mx - m_ArrastreX0) * escala;
				float dy = (my - m_ArrastreY0) * escala;
				if (dx * dx + dy * dy >= UMBRAL_ARRASTRE * UMBRAL_ARRASTRE)
				{
					m_Arrastrando = true;
					int idx = m_Pag * NUM_FILAS_PIEZA + m_ArrastreFila;
					string nom = "pieza";
					if (idx < m_Piezas.Count())
						nom = m_Piezas[idx].GetDisplayName();
					SetT(m_Arrastre, Widget.TranslateString("#STR_LFV_WB_UI_ARRASTRANDO") + ": " + nom, COL_AZUL);
					if (m_Arrastre)
						m_Arrastre.Show(true);
				}
			}
			if (m_Arrastrando)
				ColocarIndicadorArrastre(mx, my, escala);
			return;
		}

		if (m_Arrastrando)
		{
			int destino = RanuraBajo(mx, my);
			int fila = m_ArrastreFila;
			CancelarArrastre();
			if (destino < 0)
			{
				FijarMensaje("#STR_LFV_WB_PIE_SUELTA_FUERA", COL_TEXTO2);
				PintarTodo();
				return;
			}
			int idx2 = m_Pag * NUM_FILAS_PIEZA + fila;
			if (idx2 >= m_Piezas.Count())
				return;
			EntityAI pieza = m_Piezas[idx2];
			if (destino != m_Ranura)
			{

				FijarMensaje("#STR_LFV_WB_PIE_SUELTA_OTRA", COL_AMBAR);
				PintarTodo();
				return;
			}
			FijarCandidata(pieza);
			return;
		}
		CancelarArrastre();
	}

	protected void CancelarArrastre()
	{
		m_ArrastreFila = -1;
		m_Arrastrando = false;
		if (m_Arrastre)
			m_Arrastre.Show(false);
	}

	protected int RanuraBajo(int mx, int my)
	{
		for (int i = 0; i < NUM_FILAS_RANURA; i++)
		{
			Widget f = m_RanFila[i];
			if (!f || !f.IsVisible())
				continue;
			float x;
			float y;
			float w;
			float h;
			f.GetScreenPos(x, y);
			f.GetScreenSize(w, h);
			if (mx >= x && mx <= x + w && my >= y && my <= y + h)
				return i;
		}
		return -1;
	}
}
