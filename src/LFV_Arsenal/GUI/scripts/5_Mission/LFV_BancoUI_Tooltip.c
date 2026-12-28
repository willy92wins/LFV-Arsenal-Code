









































































































































enum LFV_TooltipClase
{
	TT_NADA = 0,
	TT_STAT = 1,
	TT_PIEZA = 2,
	TT_ARMA = 3
}





class LFV_TooltipModelo
{
	protected ref array<string> m_Texto;
	protected ref array<int> m_Color;
	protected ref array<int> m_Sangria;

	void LFV_TooltipModelo()
	{
		m_Texto = new array<string>;
		m_Color = new array<int>;
		m_Sangria = new array<int>;
	}

	void Limpiar()
	{
		m_Texto.Clear();
		m_Color.Clear();
		m_Sangria.Clear();
	}

	int Cuenta()
	{
		return m_Texto.Count();
	}

	string TextoDe(int i)
	{
		if (i < 0 || i >= m_Texto.Count())
			return "";
		return m_Texto[i];
	}

	int ColorDe(int i)
	{
		if (i < 0 || i >= m_Color.Count())
			return 0xFFF2F2F2;
		return m_Color[i];
	}

	int SangriaDe(int i)
	{
		if (i < 0 || i >= m_Sangria.Count())
			return 0;
		return m_Sangria[i];
	}

	void Anadir(string texto, int color, int sangria)
	{
		m_Texto.Insert(texto);
		m_Color.Insert(color);
		m_Sangria.Insert(sangria);
	}



	void AnadirParrafo(string texto, int color, int sangria, int maxCar)
	{
		array<string> trozos = new array<string>;
		LFV_TooltipTexto.Ajustar(texto, maxCar, trozos);
		for (int i = 0; i < trozos.Count(); i++)
			Anadir(trozos[i], color, sangria);
	}
}




class LFV_TooltipTexto
{


	static void Ajustar(string texto, int maxCar, array<string> salida)
	{
		if (maxCar < 8) maxCar = 8;
		int n = texto.LengthUtf8();
		int ini = 0;
		while (ini < n)
		{
			while (ini < n && texto.SubstringUtf8(ini, 1) == " ") ini++;
			if (ini >= n) break;
			int fin = ini;
			int ancho = 0;
			int corte = -1;
			while (fin < n)
			{
				string caracter = texto.SubstringUtf8(fin, 1);
				if (caracter == " ") corte = fin;
				ancho++;
				if (caracter.Length() >= 3) ancho++;
				if (ancho > maxCar) break;
				fin++;
			}
			if (fin < n && corte > ini) fin = corte;
			salida.Insert(texto.SubstringUtf8(ini, fin - ini));
			ini = fin;
		}
	}

	static int Potencia10(int dec)
	{
		int m = 1;
		int k;
		for (k = 0; k < dec; k++)
			m = m * 10;
		return m;
	}



	static int Escalado(float v, int dec)
	{
		if (dec < 0)
			dec = 0;
		int m = Potencia10(dec);
		float a = v;
		if (a < 0)
			a = -a;
		int r = Math.Round(a * m);
		return r;
	}

	static string Digitos(int r, int dec)
	{
		int m = Potencia10(dec);
		int ent = r / m;
		int frac = r - ent * m;
		string s = "" + ent;
		string fs;
		if (dec > 0)
		{
			fs = "" + frac;
			while (fs.Length() < dec)
				fs = "0" + fs;
			s = s + "," + fs;
		}
		return s;
	}



	static string Numero(float v, int dec, bool conSigno)
	{
		if (dec < 0)
			dec = 0;
		int m = Potencia10(dec);
		bool neg = false;
		float a = v;
		if (a < 0)
		{
			neg = true;
			a = -a;
		}
		int r = Math.Round(a * m);
		string s = Digitos(r, dec);
		if (r == 0)
			return s;
		if (neg)
			return "-" + s;
		if (conSigno)
			return "+" + s;
		return s;
	}
}





class LFV_TooltipPanel
{

	static const int ANCHO = 520;
	static const int PAD = 12;
	static const int ALTO_LINEA = 20;
	static const int MAX_LINEAS = 44;
	static const int SORT = 50000;
	static const float PROPORCION_TEXTO = 0.62;
	static const int COL_FONDO = 0xFF14181D;


	static const string TEXTURA_PLANA = "#(argb,8,8,3)color(1,1,1,1,CO)";

	static const int FLAGS_RAIZ = WidgetFlags.VISIBLE | WidgetFlags.EXACTPOS | WidgetFlags.EXACTSIZE | WidgetFlags.IGNOREPOINTER;
	static const int FLAGS_TEXTO = WidgetFlags.VISIBLE | WidgetFlags.EXACTPOS | WidgetFlags.EXACTSIZE | WidgetFlags.IGNOREPOINTER;

	protected Widget m_Raiz;
	protected Widget m_Fondo;
	protected ref array<TextWidget> m_Lineas;
	protected bool m_Visible;

	void LFV_TooltipPanel()
	{
		m_Lineas = new array<TextWidget>;
	}

	Widget Raiz()
	{
		return m_Raiz;
	}

	bool EstaVisible()
	{
		return m_Visible;
	}

	void Destruir()
	{
		m_Lineas.Clear();
		m_Fondo = null;
		if (m_Raiz)
		{
			m_Raiz.Unlink();
			m_Raiz = null;
		}
		m_Visible = false;
	}

	void Ocultar()
	{
		if (m_Raiz)
			m_Raiz.Show(false);
		m_Visible = false;
	}



	protected bool AsegurarRaiz(int alto)
	{
		if (m_Raiz)
			return true;
		if (!GetGame())
			return false;
		if (!GetGame().GetWorkspace())
			return false;
		m_Raiz = GetGame().GetWorkspace().CreateWidget(FrameWidgetTypeID, 0, 0, ANCHO, alto, FLAGS_RAIZ, 0x00000000, SORT);
		if (!m_Raiz)
			return false;
		m_Fondo = GetGame().GetWorkspace().CreateWidget(ImageWidgetTypeID, 0, 0, ANCHO, alto, FLAGS_RAIZ, COL_FONDO, SORT, m_Raiz);
		if (!m_Fondo)
			return false;
		ImageWidget fondo = ImageWidget.Cast(m_Fondo);
		if (fondo)
		{
			fondo.LoadImageFile(0, TEXTURA_PLANA);
			fondo.SetColor(COL_FONDO);
		}
		m_Fondo.SetPos(0, 0);
		m_Fondo.SetSize(ANCHO, alto);
		return true;
	}

	protected TextWidget AsegurarLinea(int i)
	{
		if (i < 0 || i >= MAX_LINEAS)
			return null;
		TextWidget t;
		if (i < m_Lineas.Count())
		{
			t = m_Lineas[i];
			if (t)
				return t;
		}
		t = TextWidget.Cast(GetGame().GetWorkspace().CreateWidget(TextWidgetTypeID, 0, 0, ANCHO - PAD * 2, ALTO_LINEA, FLAGS_TEXTO, 0xFFF2F2F2, SORT + 1, m_Raiz));
		if (!t)
			return null;
		t.SetTextProportion(PROPORCION_TEXTO);
		t.SetOutline(2, 0xFF000000);
		if (i < m_Lineas.Count())
			m_Lineas.Set(i, t);
		else
			m_Lineas.Insert(t);
		return t;
	}


	protected void Colocar(int x, int y, int alto)
	{
		int vw = 1920;
		int vh = 1080;
		GetScreenSize(vw, vh);
		int px = x + 18;
		int py = y + 18;
		if (px + ANCHO > vw)
			px = x - 18 - ANCHO;
		if (py + alto > vh)
			py = y - 18 - alto;
		if (px < 0)
			px = 0;
		if (py < 0)
			py = 0;
		m_Raiz.SetScreenPos(px, py);
	}

	bool Mostrar(LFV_TooltipModelo modelo, int x, int y)
	{
		if (!modelo)
			return false;
		int n = modelo.Cuenta();
		if (n <= 0)
		{
			Ocultar();
			return false;
		}
		if (n > MAX_LINEAS)
			n = MAX_LINEAS;
		int alto = PAD * 2 + n * ALTO_LINEA;
		if (!AsegurarRaiz(alto))
			return false;
		m_Fondo.SetSize(ANCHO, alto);
		m_Raiz.SetSize(ANCHO, alto);
		for (int i = 0; i < n; i++)
		{
			TextWidget t = AsegurarLinea(i);
			if (!t)
				continue;
			int sangria = modelo.SangriaDe(i);
			t.SetPos(PAD + sangria, PAD + i * ALTO_LINEA);
			t.SetSize(ANCHO - PAD * 2 - sangria, ALTO_LINEA);
			t.SetText(modelo.TextoDe(i));
			t.SetColor(modelo.ColorDe(i));
			t.Show(true);
		}
		for (int j = n; j < m_Lineas.Count(); j++)
		{
			TextWidget sobra = m_Lineas[j];
			if (sobra)
				sobra.Show(false);
		}
		Colocar(x, y, alto);
		m_Raiz.Show(true);
		m_Visible = true;
		return true;
	}
}





class LFV_BancoTooltip
{


	static const int MAX_CAR = 64;
	static const int CONTRIB_MAX = 4;
	static const int CONTRIB_FILAS = 6;

	static const int COL_TITULO = 0xFF7EB8FF;
	static const int COL_SECCION = 0xFFF2F2F2;
	static const int COL_CUERPO = 0xFFC0C5CC;
	static const int COL_NOTA = 0xFF6E7781;
	static const int COL_AVISO = 0xFFF5CB6B;
	static const int COL_VERDE = 0xFF65D48A;
	static const int COL_ROJO = 0xFFFF8D8D;

	protected static ref LFV_TooltipModelo s_Modelo;
	protected static ref LFV_TooltipPanel s_Panel;
	protected static LFV_BancoFuente s_Fuente;
	protected static LFV_BancoFuente s_RefFuente;
	protected static EntityAI s_RefPieza;
	protected static ref array<TextWidget> s_FEtiqueta;
	protected static ref array<TextWidget> s_FUnidad;
	protected static ref array<TextWidget> s_FActual;
	protected static ref array<TextWidget> s_FFlecha;
	protected static ref array<TextWidget> s_FCandidato;
	protected static ref array<TextWidget> s_FDelta;
	protected static bool s_CacheValida;
	protected static int s_Clase;
	protected static int s_K0;
	protected static int s_K1;
	protected static int s_K2;
	protected static int s_K3;
	protected static string s_Ktipo;





	static void RegistrarFilas(array<TextWidget> etiqueta, array<TextWidget> unidad, array<TextWidget> actual, array<TextWidget> flecha, array<TextWidget> candidato, array<TextWidget> delta)
	{
		s_FEtiqueta = etiqueta;
		s_FUnidad = unidad;
		s_FActual = actual;
		s_FFlecha = flecha;
		s_FCandidato = candidato;
		s_FDelta = delta;
		Invalidar();
	}



	static void FijarFuente(LFV_BancoFuente fuente)
	{
		if (s_Fuente != fuente)
			Invalidar();
		s_Fuente = fuente;
	}


	static void Cerrar()
	{
		if (s_Panel)
		{
			s_Panel.Destruir();
			s_Panel = null;
		}
		s_FEtiqueta = null;
		s_FUnidad = null;
		s_FActual = null;
		s_FFlecha = null;
		s_FCandidato = null;
		s_FDelta = null;
		s_Fuente = null;
		s_RefFuente = null;
		Invalidar();
	}

	static void Ocultar()
	{

		if (s_Clase == LFV_TooltipClase.TT_PIEZA) Invalidar();
		if (s_Panel)
			s_Panel.Ocultar();
	}

	static bool Visible()
	{
		if (!s_Panel)
			return false;
		return s_Panel.EstaVisible();
	}

	protected static void Invalidar()
	{
		s_CacheValida = false;
		s_Clase = LFV_TooltipClase.TT_NADA;
		s_K0 = 0;
		s_K1 = 0;
		s_K2 = 0;
		s_K3 = 0;
		s_Ktipo = "";
		s_RefPieza = null;
	}

	protected static LFV_TooltipModelo Modelo()
	{
		if (!s_Modelo)
			s_Modelo = new LFV_TooltipModelo();
		return s_Modelo;
	}

	protected static LFV_TooltipPanel Panel()
	{
		if (!s_Panel)
			s_Panel = new LFV_TooltipPanel();
		return s_Panel;
	}

	protected static void Pintar(int x, int y)
	{
		LFV_TooltipPanel p = Panel();
		if (!p)
			return;
		p.Mostrar(Modelo(), x, y);
	}



	protected static int IndiceFila(array<TextWidget> filas, Widget w)
	{
		if (!filas || !w)
			return -1;
		for (int i = 0; i < filas.Count(); i++)
		{
			if (filas[i] == w)
				return i;
		}
		return -1;
	}


	static int FilaBajoCursor(Widget w)
	{
		if (!w)
			return -1;
		int i = IndiceFila(s_FEtiqueta, w);
		if (i >= 0)
			return i;
		i = IndiceFila(s_FUnidad, w);
		if (i >= 0)
			return i;
		i = IndiceFila(s_FActual, w);
		if (i >= 0)
			return i;
		i = IndiceFila(s_FFlecha, w);
		if (i >= 0)
			return i;
		i = IndiceFila(s_FCandidato, w);
		if (i >= 0)
			return i;
		return IndiceFila(s_FDelta, w);
	}



	static bool Hover(Widget w, int x, int y)
	{
		int i = FilaBajoCursor(w);
		if (i < 0)
			return false;
		MostrarStat(i, x, y);
		return true;
	}



	static void MostrarStat(int stat, int x, int y)
	{
		if (!s_Fuente)
			return;
		if (stat < 0 || stat >= LFV_BancoStat.TOTAL)
			return;
		int rev = s_Fuente.GetRevision();
		bool misma = s_CacheValida;
		if (misma && s_Clase != LFV_TooltipClase.TT_STAT)
			misma = false;
		if (misma && s_K0 != stat)
			misma = false;
		if (misma && s_K1 != rev)
			misma = false;
		if (misma && s_RefFuente != s_Fuente)
			misma = false;
		if (!misma)
		{
			LFV_TooltipModelo m = Modelo();
			m.Limpiar();
			CuerpoStat(stat, m);
			s_Clase = LFV_TooltipClase.TT_STAT;
			s_K0 = stat;
			s_K1 = rev;
			s_K2 = 0;
			s_K3 = 0;
			s_RefFuente = s_Fuente;
			s_CacheValida = true;
		}
		Pintar(x, y);
	}



	static void AvisoRanura(int ranura, int estado, bool retirar, int x, int y)
	{
		if (!s_Fuente || ranura < 0 || ranura >= s_Fuente.GetNumRanuras()) return;
		Invalidar();
		LFV_TooltipModelo m = Modelo();
		m.Limpiar();
		m.AnadirParrafo(s_Fuente.GetRanuraEtiqueta(ranura), COL_TITULO, 0, MAX_CAR);
		EntityAI pieza = s_Fuente.GetRanuraOcupante(ranura);
		if (retirar)
		{
			if (pieza)
			{
				int rechazo = s_Fuente.ComprobarRetirada(ranura);
				if (rechazo != LFV_BancoRechazo.OK)
				{
					m.AnadirParrafo(LFV_BancoTextos.Rechazo(rechazo), COL_AVISO, 0, MAX_CAR);
					Pintar(x, y);
					return;
				}
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_SLOT_PREVIEW"), COL_CUERPO, 0, MAX_CAR);
				if (pieza.GetInventory() && pieza.GetInventory().AttachmentCount() > 0)
					m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_SLOT_TREES"), COL_AVISO, 0, MAX_CAR);
			}
			else
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_SLOT_KEEP"), COL_CUERPO, 0, MAX_CAR);
		}
		else if (estado == LFV_BancoEstadoRanura.SIN_ANFITRION)
		{
			m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_SLOT_REQUIRES"), COL_AVISO, 0, MAX_CAR);
			string requisito = LFV_BancoUI.SoporteAusente(s_Fuente, ranura, true);
			if (requisito != "")
				m.AnadirParrafo(requisito, COL_CUERPO, 0, MAX_CAR);
		}
		else if (estado == LFV_BancoEstadoRanura.INFORMATIVA)
			m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_PIE_CARGADOR_NATIVO"), COL_NOTA, 0, MAX_CAR);
		else if (estado == LFV_BancoEstadoRanura.INEXISTENTE)
			m.AnadirParrafo(LFV_BancoTextos.Rechazo(LFV_BancoRechazo.SLOT_MISSING), COL_AVISO, 0, MAX_CAR);
		else
			m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_SLOT_ELSE"), COL_CUERPO, 0, MAX_CAR);

		if (s_Fuente.EsRequeridaParaMontaje(ranura))
			m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_REQUIRED"), COL_AVISO, 0, MAX_CAR);
		Pintar(x, y);
	}

	static void Pieza(EntityAI pieza, int ranura, int x, int y)
	{
		if (!s_Fuente || !pieza)
			return;
		int rev = s_Fuente.GetRevision();
		string tipo = pieza.GetType();
		int arruinada = 0;
		if (pieza.IsRuined())
			arruinada = 1;
		bool misma = s_CacheValida;
		if (misma && s_Clase != LFV_TooltipClase.TT_PIEZA)
			misma = false;
		if (misma && (s_Ktipo != tipo || s_RefPieza != pieza))
			misma = false;
		if (misma && s_K1 != rev)
			misma = false;
		if (misma && s_K2 != ranura)
			misma = false;
		if (misma && s_K0 != arruinada)
			misma = false;
		if (misma && s_RefFuente != s_Fuente)
			misma = false;
		if (!misma)
		{
			LFV_TooltipModelo m = Modelo();
			m.Limpiar();
			CuerpoPieza(pieza, ranura, m);
			s_Clase = LFV_TooltipClase.TT_PIEZA;
			s_Ktipo = tipo;
			s_RefPieza = pieza;
			s_K1 = rev;
			s_K2 = ranura;
			s_K0 = arruinada;
			s_K3 = 0;
			s_RefFuente = s_Fuente;
			s_CacheValida = true;
		}
		Pintar(x, y);
	}

	static void Arma(int x, int y)
	{
		if (!s_Fuente)
			return;
		int rev = s_Fuente.GetRevision();
		bool misma = s_CacheValida;
		if (misma && s_Clase != LFV_TooltipClase.TT_ARMA)
			misma = false;
		if (misma && s_K1 != rev)
			misma = false;
		if (misma && s_RefFuente != s_Fuente)
			misma = false;
		if (!misma)
		{
			LFV_TooltipModelo m = Modelo();
			m.Limpiar();
			CuerpoArma(m);
			s_Clase = LFV_TooltipClase.TT_ARMA;
			s_K0 = 0;
			s_K1 = rev;
			s_K2 = 0;
			s_K3 = 0;
			s_RefFuente = s_Fuente;
			s_CacheValida = true;
		}
		Pintar(x, y);
	}



	static string Etiqueta(int id)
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
			default: break;
		}
		return Widget.TranslateString("#STR_LFV_WB_TIP_FILA");
	}




	static int Decimales(int id)
	{
		if (id == LFV_BancoStat.DISPERSION)
			return 6;
		if (id == LFV_BancoStat.ADS_MS)
			return 1;
		return 2;
	}


	static int Direccion(int id)
	{
		if (id == LFV_BancoStat.ERGONOMIA)
			return 1;
		if (id == LFV_BancoStat.PRECISION)
			return 1;
		if (id == LFV_BancoStat.ADS_VELOCIDAD)
			return 1;
		return -1;
	}

	static string DireccionTexto(int id)
	{
		if (Direccion(id) > 0)
			return Widget.TranslateString("#STR_LFV_WB_TIP_MAYOR");
		return Widget.TranslateString("#STR_LFV_WB_TIP_MENOR");
	}

	static string OrigenTexto(int id)
	{
		switch (id)
		{
			case LFV_BancoStat.MASA_ACTUAL:
				return Widget.TranslateString("#STR_LFV_WB_TIP_FUENTE_MASA");
			case LFV_BancoStat.DISPERSION:
			case LFV_BancoStat.PRECISION:
			case LFV_BancoStat.RUIDO_INDICE:
			case LFV_BancoStat.RUIDO_INTENSIDAD:
				return Widget.TranslateString("#STR_LFV_WB_UI_SOLO_CONFIG");
			default: break;
		}
		return Widget.TranslateString("#STR_LFV_WB_TIP_FUENTE_MONTAJE");
	}


	protected static string ValorTexto(int id)
	{
		if (!s_Fuente)
			return Widget.TranslateString("#STR_LFV_WB_TIP_SIN_DATOS");
		int est = s_Fuente.GetStatEstado(id);
		if (est == LFV_BancoStatEstado.NO_DISPONIBLE)
			return Widget.TranslateString("#STR_LFV_WB_TIP_SIN_DATOS");
		if (!s_Fuente.IsAssemblyReady())
		{
			if (id >= LFV_BancoStat.ERGONOMIA)
				return Widget.TranslateString("#STR_LFV_WB_TIP_INCOMPLETA");
		}
		float v = s_Fuente.GetStatTotal(id);
		string s = LFV_TooltipTexto.Numero(v, Decimales(id), false) + " " + LFV_BancoTextos.Unidad(id);
		if (est == LFV_BancoStatEstado.SOLO_CONFIG)
			s = s + " · " + Widget.TranslateString("#STR_LFV_WB_UI_SOLO_CONFIG");
		return s;
	}



	protected static void CuerpoStat(int id, LFV_TooltipModelo m)
	{
		string nombreStat = Etiqueta(id);
		string unidadStat = LFV_BancoTextos.Unidad(id);
		m.AnadirParrafo(nombreStat + " · " + unidadStat, COL_TITULO, 0, MAX_CAR);
		m.Anadir(DireccionTexto(id), COL_CUERPO, 0);
		m.Anadir(OrigenTexto(id), COL_NOTA, 0);
		switch (id)
		{
			case LFV_BancoStat.MASA_ACTUAL:
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_MASA_ACTUAL"), COL_CUERPO, 0, MAX_CAR);
				break;
			case LFV_BancoStat.MASA_SECA:
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_MASA_SECA"), COL_CUERPO, 0, MAX_CAR);
				break;
			case LFV_BancoStat.ERGONOMIA:
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_ERGONOMIA"), COL_CUERPO, 0, MAX_CAR);
				break;
			case LFV_BancoStat.RETROCESO_V:
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_RETROCESO_V"), COL_CUERPO, 0, MAX_CAR);
				break;
			case LFV_BancoStat.RETROCESO_H:
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_RETROCESO_H"), COL_CUERPO, 0, MAX_CAR);
				break;
			case LFV_BancoStat.DISPERSION:
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_DISPERSION"), COL_CUERPO, 0, MAX_CAR);
				break;
			case LFV_BancoStat.PRECISION:
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_PRECISION"), COL_CUERPO, 0, MAX_CAR);
				break;
			case LFV_BancoStat.ADS_MS:
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_ADS_MS"), COL_CUERPO, 0, MAX_CAR);
				break;
			case LFV_BancoStat.ADS_VELOCIDAD:
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_ADS_VELOCIDAD"), COL_CUERPO, 0, MAX_CAR);
				break;
			case LFV_BancoStat.ADS_FACTOR:
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_ADS_FACTOR"), COL_CUERPO, 0, MAX_CAR);
				break;
			case LFV_BancoStat.RUIDO_INDICE:
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_RUIDO_INDICE"), COL_CUERPO, 0, MAX_CAR);
				break;
			case LFV_BancoStat.RUIDO_INTENSIDAD:
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_RUIDO_INTENSIDAD"), COL_CUERPO, 0, MAX_CAR);
				break;
			default: break;
		}
		string rotuloValor = Widget.TranslateString("#STR_LFV_WB_TIP_VALOR");
		string valorStat = ValorTexto(id);
		m.AnadirParrafo(rotuloValor + ": " + valorStat, COL_SECCION, 0, MAX_CAR);

	}







	protected static int EstadoRanura(int ranura)
	{
		if (!s_Fuente)
			return LFV_BancoEstadoRanura.INEXISTENTE;
		string nombre = s_Fuente.GetRanuraNombreNativo(ranura);
		int slotId = InventorySlots.GetSlotIdFromString(nombre);
		if (slotId == -1)
			return LFV_BancoEstadoRanura.INEXISTENTE;
		bool informativa = s_Fuente.EsRanuraInformativa(ranura);
		EntityAI pieza = s_Fuente.GetRanuraOcupante(ranura);
		if (pieza)
		{
			if (informativa)
				return LFV_BancoEstadoRanura.INFORMATIVA;
			return LFV_BancoEstadoRanura.OCUPADA;
		}
		EntityAI anfitrion = s_Fuente.GetRanuraAnfitrion(ranura);
		if (!anfitrion || !anfitrion.GetInventory())
			return LFV_BancoEstadoRanura.SIN_ANFITRION;
		if (!informativa && !anfitrion.GetInventory().HasAttachmentSlot(slotId))
			return LFV_BancoEstadoRanura.INEXISTENTE;
		if (informativa)
			return LFV_BancoEstadoRanura.INFORMATIVA;
		return LFV_BancoEstadoRanura.VACIA;
	}

	protected static string RanurasTexto(EntityAI pieza)
	{
		int n = s_Fuente.GetNumRanuras();
		string s = "";
		int cod0 = -1;
		bool hay = false;
		int r;
		int cod;
		for (r = 0; r < n; r++)
		{
			if (s_Fuente.EsRanuraInformativa(r))
				continue;
			cod = s_Fuente.ComprobarMontaje(r, pieza);
			if (cod == LFV_BancoRechazo.OK)
			{
				if (s != "")
					s = s + " · ";
				s = s + s_Fuente.GetRanuraEtiqueta(r);
				hay = true;
			}
			else if (cod == LFV_BancoRechazo.SLOT_OCCUPIED)
			{
				if (s != "")
					s = s + " · ";
				string nombreSustituible = s_Fuente.GetRanuraEtiqueta(r);
				string rotuloSustituir = Widget.TranslateString("#STR_LFV_WB_TIP_SUSTITUIR");
				s = s + nombreSustituible + " (" + rotuloSustituir + ")";
				hay = true;
			}
			else if (cod0 < 0)
			{
				cod0 = cod;
			}
		}
		if (!hay)
		{
			if (cod0 < 0)
				return Widget.TranslateString("#STR_LFV_WB_TIP_NINGUNA");
			string avisoNinguna = Widget.TranslateString("#STR_LFV_WB_TIP_NINGUNA");
			string motivoRechazo = LFV_BancoTextos.Rechazo(cod0);
			return avisoNinguna + " · " + motivoRechazo;
		}
		return s;
	}

	protected static string RanuraTexto(int ranura)
	{
		if (!s_Fuente)
			return Widget.TranslateString("#STR_LFV_WB_TIP_SIN_DATOS");
		if (ranura < 0)
			return Widget.TranslateString("#STR_LFV_WB_TIP_ELEGIR");
		if (ranura >= s_Fuente.GetNumRanuras())
			return Widget.TranslateString("#STR_LFV_WB_TIP_INVALIDA");
		return s_Fuente.GetRanuraEtiqueta(ranura);
	}

	protected static void LineaAportacion(int id, int ranura, EntityAI pieza, LFV_TooltipModelo m)
	{
		float cand;
		if (!s_Fuente.GetStatCandidato(id, ranura, pieza, LFV_BancoOperacion.MONTAR, cand))
		{
			string nombreSinDatos = Etiqueta(id);
			string avisoSinDatos = Widget.TranslateString("#STR_LFV_WB_TIP_SIN_DATOS");
			m.AnadirParrafo("· " + nombreSinDatos + " · " + avisoSinDatos, COL_NOTA, 0, MAX_CAR);
			return;
		}
		float act = s_Fuente.GetStatTotal(id);
		float d = cand - act;
		int r = LFV_TooltipTexto.Escalado(d, Decimales(id));
		int col = COL_CUERPO;
		if (r != 0)
		{
			if (r * Direccion(id) > 0)
				col = COL_VERDE;
			else
				col = COL_ROJO;
		}
		string nombreAporte = Etiqueta(id);
		string unidadAporte = LFV_BancoTextos.Unidad(id);
		m.Anadir("· " + nombreAporte + ": " + LFV_TooltipTexto.Numero(d, Decimales(id), true) + " " + unidadAporte, col, 0);
	}

	protected static void CuerpoPieza(EntityAI pieza, int ranura, LFV_TooltipModelo m)
	{
		string nombre = pieza.GetDisplayName();
		if (nombre == "")
			nombre = pieza.GetType();
		m.Anadir(nombre, COL_TITULO, 0);

		if (pieza.IsRuined())
			m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_ARRUINADA"), COL_AVISO, 0, MAX_CAR);
		else
			m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_OPERATIVA"), COL_CUERPO, 0, MAX_CAR);
		string rotuloCompatibles = Widget.TranslateString("#STR_LFV_WB_TIP_COMPATIBLES");
		string listaCompatibles = RanurasTexto(pieza);
		m.AnadirParrafo(rotuloCompatibles + ": " + listaCompatibles, COL_CUERPO, 0, MAX_CAR);
		string rotuloComparar = Widget.TranslateString("#STR_LFV_WB_TIP_COMPARAR");
		string nombreComparacion = RanuraTexto(ranura);
		m.AnadirParrafo(rotuloComparar + ": " + nombreComparacion, COL_CUERPO, 0, MAX_CAR);
		if (ranura < 0)
		{
			m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_ELEGIR"), COL_AVISO, 0, MAX_CAR);
			return;
		}
		int cod = s_Fuente.ComprobarMontaje(ranura, pieza);
		if (cod != LFV_BancoRechazo.OK && cod != LFV_BancoRechazo.SLOT_OCCUPIED)
		{
			string avisoSinComparacion = Widget.TranslateString("#STR_LFV_WB_TIP_NO_COMPARABLE");
			string motivoComparacion = LFV_BancoTextos.Rechazo(cod);
			m.AnadirParrafo(avisoSinComparacion + ": " + motivoComparacion, COL_AVISO, 0, MAX_CAR);
			return;
		}
		if (cod == LFV_BancoRechazo.SLOT_OCCUPIED)
			m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_PRIMERO_RETIRAR"), COL_AVISO, 0, MAX_CAR);
		m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_CAMBIOS"), COL_SECCION, 0, MAX_CAR);
		for (int i = 0; i < LFV_BancoStat.TOTAL; i++)
			LineaAportacion(i, ranura, pieza, m);
		m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_COLORES"), COL_NOTA, 0, MAX_CAR);
	}



	protected static void CuerpoArma(LFV_TooltipModelo m)
	{
		EntityAI raiz = s_Fuente.GetRaiz();
		string nombre = Widget.TranslateString("#STR_LFV_WB_ARMA_SIN_ARMA");
		if (raiz)
		{
			nombre = raiz.GetDisplayName();
			if (nombre == "")
				nombre = raiz.GetType();
		}
		m.Anadir(nombre, COL_TITULO, 0);
		string est = Widget.TranslateString("#STR_LFV_WB_TIP_INCOMPLETO");
		if (s_Fuente.IsAssemblyReady())
			est = Widget.TranslateString("#STR_LFV_WB_TIP_OPERATIVO");
		string disparo = Widget.TranslateString("#STR_LFV_WB_TIP_NO_LISTA");
		if (s_Fuente.CanFire())
			disparo = Widget.TranslateString("#STR_LFV_WB_TIP_LISTA");
		string carga = Widget.TranslateString("#STR_LFV_WB_TIP_CARGADA");
		if (s_Fuente.EstaDescargada())
			carga = Widget.TranslateString("#STR_LFV_WB_TIP_DESCARGADA");
		string cab = Widget.TranslateString("#STR_LFV_WB_REVISION") + " " + s_Fuente.GetRevision();
		cab = cab + " · " + est;
		cab = cab + " · " + disparo;
		cab = cab + " · " + carga;
		m.AnadirParrafo(cab, COL_CUERPO, 0, MAX_CAR);
		int totalRanuras = s_Fuente.GetNumRanuras();
		for (int rn = 0; rn < totalRanuras; rn++)
		{
			if (!s_Fuente.EsRequeridaParaMontaje(rn)) continue;
			EntityAI instalada = s_Fuente.GetRanuraOcupante(rn);
			if (instalada && !instalada.IsRuined()) continue;
			string diagnostico = Widget.TranslateString("#STR_LFV_WB_UI_FALTA_PIEZA");
			if (instalada) diagnostico = Widget.TranslateString("#STR_LFV_WB_TIP_REPAIR");
			m.AnadirParrafo(s_Fuente.GetRanuraEtiqueta(rn) + " · " + diagnostico, COL_AVISO, 0, MAX_CAR);
		}
		m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_RESUMEN"), COL_SECCION, 0, MAX_CAR);
		for (int i = 0; i < LFV_BancoStat.TOTAL; i++)
		{
			string nombreResumen = Etiqueta(i);
			string valorResumen = ValorTexto(i);
			m.AnadirParrafo("· " + nombreResumen + ": " + valorResumen, COL_CUERPO, 0, MAX_CAR);
		}
		m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_APORTES"), COL_SECCION, 0, MAX_CAR);
		bool alguna = false;
		int filas = 0;
		bool atribuida;
		int j;
		if (s_Fuente.IsAssemblyReady())
		{
			for (j = 0; j < LFV_BancoStat.TOTAL; j++)
			{
				if (filas >= CONTRIB_FILAS)
					break;
				atribuida = Atribuir(j, m);
				if (atribuida)
				{
					alguna = true;
					filas++;
				}
			}
		}
		if (!alguna)
		{
			if (!s_Fuente.IsAssemblyReady())
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_SIN_APORTES"), COL_AVISO, 0, MAX_CAR);
			else
				m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_SIN_RETIRO"), COL_AVISO, 0, MAX_CAR);
		}
		if (filas >= CONTRIB_FILAS)
			m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_LISTA_PARCIAL"), COL_NOTA, 0, MAX_CAR);
		m.AnadirParrafo(Widget.TranslateString("#STR_LFV_WB_TIP_ANIDADAS"), COL_NOTA, 0, MAX_CAR);
	}



	protected static bool Atribuir(int stat, LFV_TooltipModelo m)
	{
		if (!s_Fuente.IsAssemblyReady())
			return false;
		if (s_Fuente.GetStatEstado(stat) == LFV_BancoStatEstado.NO_DISPONIBLE)
			return false;
		int n = s_Fuente.GetNumRanuras();
		float act = s_Fuente.GetStatTotal(stat);
		string linea = "";
		int cuantas = 0;
		int sinSim = 0;
		int r;
		int est;
		float cand;
		float d;
		int rr;
		for (r = 0; r < n; r++)
		{
			if (s_Fuente.EsRanuraInformativa(r))
				continue;
			if (s_Fuente.GetRanuraDependencia(r) >= 0)
				continue;
			est = EstadoRanura(r);
			if (est != LFV_BancoEstadoRanura.OCUPADA)
				continue;
			if (!s_Fuente.GetStatCandidato(stat, r, null, LFV_BancoOperacion.RETIRAR, cand))
			{
				sinSim++;
				continue;
			}
			d = act - cand;
			rr = LFV_TooltipTexto.Escalado(d, Decimales(stat));
			if (rr == 0)
				continue;
			if (cuantas >= CONTRIB_MAX)
			{
				sinSim++;
				continue;
			}
			if (linea != "")
				linea = linea + "; ";
			linea = linea + s_Fuente.GetRanuraEtiqueta(r) + " " + LFV_TooltipTexto.Numero(d, Decimales(stat), true);
			cuantas++;
		}
		if (cuantas == 0)
			return false;
		if (sinSim > 0)
			linea = linea + " · " + sinSim + " " + Widget.TranslateString("#STR_LFV_WB_TIP_FALTAN");
		string nombreDesglose = Etiqueta(stat);
		string unidadDesglose = LFV_BancoTextos.Unidad(stat);
		m.AnadirParrafo("· " + nombreDesglose + ": " + linea + " " + unidadDesglose, COL_CUERPO, 0, MAX_CAR);
		return true;
	}
}























class LFV_BancoUI_Tooltip extends LFV_BancoUI
{



	static LFV_BancoUI_Tooltip AbrirConTooltips(LFV_BancoFuente fuente)
	{
		return LFV_BancoUI_Tooltip.Cast(LFV_BancoUI.Abrir(fuente));
	}

	override void OnShow()
	{
		super.OnShow();
		LFV_BancoTooltip.FijarFuente(m_Fuente);
		LFV_BancoTooltip.RegistrarFilas(m_StEtiqueta, m_StUnidad, m_StActual, m_StFlecha, m_StCandidato, m_StDelta);
	}

	override void OnHide()
	{
		super.OnHide();
		LFV_BancoTooltip.Cerrar();
	}

	override bool OnClick(Widget w, int x, int y, int button)
	{
		LFV_BancoTooltip.Ocultar();
		return super.OnClick(w, x, y, button);
	}

	override bool OnMouseEnter(Widget w, int x, int y)
	{
		bool delEsqueleto = super.OnMouseEnter(w, x, y);
		int statRow = m_StatInfo.Find(w);
		if (statRow >= 0)
		{
			LFV_BancoTooltip.MostrarStat(statRow, x, y);
			return true;
		}
		int slotRow = m_RanBoton.Find(w);
		if (slotRow >= 0 && m_Fuente && slotRow < m_Fuente.GetNumRanuras())
		{
			SlotDetails(slotRow);
			EntityAI installed;
			int estadoSlot = LeerRanura(slotRow, installed);

			if (slotRow == m_Ranura && m_RetiradaArmada)
				LFV_BancoTooltip.AvisoRanura(slotRow, estadoSlot, true, x, y);
			else if (slotRow == m_Ranura && m_Candidata)
				LFV_BancoTooltip.Pieza(m_Candidata, slotRow, x, y);
			else if (installed) LFV_BancoTooltip.Pieza(installed, slotRow, x, y);
			else LFV_BancoTooltip.AvisoRanura(slotRow, estadoSlot, false, x, y);
			return true;
		}
		if (w == m_VaciaBoton && m_Desplegado && m_Ranura >= 0 && m_Fuente)
		{
			LFV_BancoTooltip.AvisoRanura(m_Ranura, LFV_BancoEstadoRanura.VACIA, true, x, y);
			return true;
		}
		if (w == m_ActualBoton && m_Desplegado && m_Ranura >= 0 && m_Fuente)
		{
			EntityAI actual = m_Fuente.GetRanuraOcupante(m_Ranura);
			if (actual) LFV_BancoTooltip.Pieza(actual, m_Ranura, x, y);
			return true;
		}
		if (LFV_BancoTooltip.Hover(w, x, y))
			return true;
		int fila = -1;
		if (m_PzBoton)
			fila = m_PzBoton.Find(w);
		if (fila >= 0)
		{

			if (!m_Desplegado || m_Arrastrando || m_Hover != fila || m_Ranura < 0 || !m_Fuente)
				return delEsqueleto;
			int indice = m_Pag * NUM_FILAS_PIEZA + fila;
			if (indice < 0 || indice >= m_Piezas.Count()) return delEsqueleto;
			EntityAI pieza = CandidataVisible();
			if (pieza)
				LFV_BancoTooltip.Pieza(pieza, m_Ranura, x, y);
			return true;
		}
		if (w == m_ArmaNombre)
		{
			LFV_BancoTooltip.Arma(x, y);
			return true;
		}
		return delEsqueleto;
	}

	override bool OnMouseLeave(Widget w, Widget enterW, int x, int y)
	{
		bool delEsqueleto = super.OnMouseLeave(w, enterW, x, y);
		if (m_RanBoton.Find(w) >= 0) SlotDetails(m_Ranura);

		if (m_Desplegado && m_Hover != -1 && IndiceOpcion(enterW) == m_Hover)
			return delEsqueleto;
		LFV_BancoTooltip.Ocultar();
		return delEsqueleto;
	}
}
