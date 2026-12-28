

class LFV_BancoTrazado : Managed
{
	protected CanvasWidget m_Lienzo;
	protected ref LFV_BancoGuias m_Medidas = new LFV_BancoGuias();
	protected ref array<TextWidget> m_Texto = new array<TextWidget>;
	protected ref array<vector> m_Puntos = new array<vector>;
	protected ref array<vector> m_Rotulos = new array<vector>;
	protected float m_X;
	protected float m_Y;
	protected float m_Escala;
	protected float m_Ancho;
	protected float m_Alto;
	protected bool m_Pintado;

	void Lienzo(CanvasWidget lienzo)
	{
		m_Lienzo = lienzo;


		if (m_Lienzo) m_Lienzo.SetSort(100);
	}

	void Rotulo(TextWidget nombre)
	{
		m_Texto.Insert(nombre);
		if (nombre)
		{
			nombre.SetSort(101);
			nombre.SetOutline(1, 0xFF0B0C0E);
		}
		m_Puntos.Insert("0 0 0");
	}

	void Ocultar()
	{
		m_Medidas.Limpiar();
		if (!m_Pintado) return;
		m_Pintado = false;
		if (m_Lienzo) m_Lienzo.Clear();
		for (int i = 0; i < m_Texto.Count(); i++)
		{
			if (m_Texto[i]) m_Texto[i].Show(false);
			m_Puntos[i] = "0 0 0";
		}
		m_Rotulos.Clear();
	}



	bool Preparar(ItemPreviewWidget vista, vector giro, LFV_BancoFuente fuente, array<Widget> filas, int ancho, int alto)
	{
		Ocultar();
		if (!m_Lienzo || !m_Lienzo.IsVisibleHierarchy() || !fuente || !filas || !vista) return false;
		if (filas.Count() + 1 != m_Texto.Count()) return false;
		m_Lienzo.GetScreenPos(m_X, m_Y);
		m_Lienzo.GetScreenSize(m_Ancho, m_Alto);
		m_Escala = m_Ancho / 1840.0;
		if (m_Escala <= 0 || Math.AbsFloat(m_Alto - 984 * m_Escala) > 2) return false;
		if (!m_Medidas.Preparar(vista, giro, true, ancho, alto)) return false;
		m_Pintado = true;
		int n = fuente.GetNumRanuras();
		for (int i = 0; i < m_Texto.Count(); i++)
		{
			string clave = "receiver";
			if (i < filas.Count())
			{
				if (i >= n || !filas[i] || !filas[i].IsVisibleHierarchy()) continue;
				clave = fuente.GetRanuraClave(i);
			}
			float x;
			float y;
			if (!m_Medidas.Punto(clave, x, y))
			{
				if (m_Medidas.Motivo() == "sin_testigo") continue;
				Ocultar();
				return false;
			}
			x = x - m_X;
			y = y - m_Y;
			if (x < 5 || x > m_Ancho - 5 || y < 5 || y > m_Alto - 5)
			{
				Ocultar();
				return false;
			}
			m_Puntos[i] = Vector(x, y, 1);
		}
		m_Medidas.Limpiar();
		return true;
	}

	bool TienePunto(int i)
	{
		if (!m_Pintado || i < 0 || i >= m_Puntos.Count()) return false;
		vector punto = m_Puntos.Get(i);
		return punto[2] == 1;
	}

	void Unir(int i, Widget fila, bool activa)
	{
		if (!TienePunto(i) || !fila) return;
		vector punto = m_Puntos.Get(i);
		float x;
		float y;
		float w;
		float h;
		fila.GetScreenPos(x, y);
		fila.GetScreenSize(w, h);
		if (w <= 0 || h <= 0) return;
		x = x - m_X;
		y = y - m_Y;
		float inicioX = Math.Clamp(punto[0], x, x + w);
		float inicioY = Math.Clamp(punto[1], y, y + h);
		int color = 0xFF686B6E;
		if (activa) color = 0xFF7EB8FF;
		m_Lienzo.DrawLine(inicioX, inicioY, punto[0], punto[1], 2 * m_Escala, color);
	}


	protected bool Libre(float x, float y, float w)
	{
		float h = 24 * m_Escala;
		float margen = 6 * m_Escala;
		if (x < 1 || x + w > m_Ancho - 1 || y < 1 || y + h > m_Alto - 1) return false;
		int i;
		vector p;
		for (i = 0; i < m_Puntos.Count(); i++)
		{
			p = m_Puntos.Get(i);
			if (p[2] > 0 && p[0] >= x - margen && p[0] <= x + w + margen && p[1] >= y - margen && p[1] <= y + h + margen) return false;
		}
		for (i = 0; i < m_Rotulos.Count(); i++)
		{
			p = m_Rotulos.Get(i);
			if (x + w + margen > p[0] && x < p[0] + p[2] + margen && y + h + 2 > p[1] && y < p[1] + h + 2) return false;
		}
		return true;
	}


	protected void Etiquetar(int i, vector punto, string titulo, bool activa)
	{
		TextWidget nombre = m_Texto.Get(i);
		if (!nombre || titulo == "") return;
		nombre.SetText(titulo);
		int pix;
		int alto;
		nombre.GetTextSize(pix, alto);
		float anchoCaja;
		float altoCaja;
		nombre.GetScreenSize(anchoCaja, altoCaja);
		if (pix <= 0 || alto <= 0 || pix + 5 * m_Escala > anchoCaja || alto > altoCaja) return;
		float w = pix + 2;
		float hueco = 9 * m_Escala;
		float caja = 24 * m_Escala;
		float x;
		float y;
		for (int k = 0; k < 4; k++)
		{
			x = punto[0] - w * 0.5;
			y = punto[1] - caja * 0.5;
			if (k == 0) x = punto[0] + hueco;
			if (k == 1) x = punto[0] - w - hueco;
			if (k == 2) y = punto[1] - caja - hueco;
			if (k == 3) y = punto[1] + hueco;
			if (!Libre(x, y, w)) continue;
			m_Rotulos.Insert(Vector(x, y, w));
			nombre.SetPos(x, y);
			if (activa) nombre.SetColor(0xFF7EB8FF);
			else nombre.SetColor(0xFFF2F2F2);
			nombre.Show(true);
			return;
		}
	}


	protected void Disco(float x, float y, float radio, int color)
	{
		float b = radio * 0.83;
		float c = radio * 0.50;
		m_Lienzo.DrawLine(x - radio, y, x + radio, y, 2 * c, color);
		m_Lienzo.DrawLine(x - b, y, x + b, y, 2 * b, color);
		m_Lienzo.DrawLine(x - c, y, x + c, y, 2 * radio, color);
	}

	void Marcar(int i, string titulo, bool equipo, bool activa)
	{
		if (!TienePunto(i)) return;
		vector punto = m_Puntos.Get(i);
		float x = punto[0];
		float y = punto[1];
		int color = 0xFF5B9BD5;
		if (equipo) color = 0xFF7FC66B;
		if (activa) color = 0xFF7EB8FF;
		float r = 4 * m_Escala;
		if (equipo)
		{
			m_Lienzo.DrawLine(x - r - 1, y, x + r + 1, y, 2 * r + 2, 0xFF0B0C0E);
			m_Lienzo.DrawLine(x - r, y, x + r, y, 2 * r, color);
		}
		else
		{
			Disco(x, y, r + 1, 0xFF0B0C0E);
			Disco(x, y, r, color);
		}
		Etiquetar(i, punto, titulo, activa);
	}
};
