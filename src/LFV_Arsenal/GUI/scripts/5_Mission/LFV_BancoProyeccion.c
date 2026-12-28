

class LFV_BancoProyeccion : Managed
{
    protected ItemPreviewWidget m_Vista;
    protected EntityAI m_Raiz;

    protected EntityAI m_FueraDeCaja;
    protected bool m_PlanoCentral;
    protected ref array<EntityAI> m_Piezas = new array<EntityAI>();
    protected ref array<int> m_Padres = new array<int>();
    protected ref array<int> m_Hijos = new array<int>();
    protected ref array<vector> m_Min = new array<vector>();
    protected ref array<vector> m_Max = new array<vector>();
    protected ref array<vector> m_Origen = new array<vector>();
    protected ref array<vector> m_X = new array<vector>();
    protected ref array<vector> m_Y = new array<vector>();
    protected ref array<vector> m_Z = new array<vector>();
    protected ref array<vector> m_Vertices = new array<vector>();
    protected vector m_CajaMin;
    protected vector m_CajaMax;
    protected vector m_Centro;
    protected vector m_Cuerpo;
    protected vector m_Lateral;
    protected vector m_Arriba;
    protected vector m_Frente;
    protected float m_Izquierda;
    protected float m_Superior;
    protected float m_Ancho;
    protected float m_Alto;
    protected int m_PantallaX;
    protected int m_PantallaY;
    protected float m_Focal;
    protected float m_Distancia;
    protected float m_PixelX;
    protected float m_PixelY;
    protected int m_Modo;
    protected string m_Motivo = "sin_preparar";

    string Motivo()
    {
        return m_Motivo;
    }

    void Limpiar()
    {
        m_Vista = null;
        m_Raiz = null;
        m_Piezas.Clear();
        m_Padres.Clear();
        m_Hijos.Clear();
        m_Min.Clear();
        m_Max.Clear();
        m_Origen.Clear();
        m_X.Clear();
        m_Y.Clear();
        m_Z.Clear();
        m_Vertices.Clear();
        m_Modo = 0;
        m_Motivo = "sin_preparar";
    }

    protected bool Fallo(string causa)
    {
        m_Motivo = causa;
        return false;
    }

    protected bool Cerca(float a, float b, float margen)
    {
        return Math.AbsFloat(a - b) <= margen;
    }

    protected bool Dentro(vector p, float desde, float hasta)
    {
        return p[0] >= desde && p[0] <= hasta && p[1] >= desde && p[1] <= hasta && p[2] >= desde && p[2] <= hasta;
    }

    protected vector Resta(vector a, vector b)
    {
        return Vector(a[0] - b[0], a[1] - b[1], a[2] - b[2]);
    }

    protected vector Medio(vector a, vector b)
    {
        return Vector(0.5 * (a[0] + b[0]), 0.5 * (a[1] + b[1]), 0.5 * (a[2] + b[2]));
    }

    protected float Escalar(vector a, vector b)
    {
        return a[0] * b[0] + a[1] * b[1] + a[2] * b[2];
    }

    protected vector Cruz(vector a, vector b)
    {
        return Vector(a[1] * b[2] - a[2] * b[1], a[2] * b[0] - a[0] * b[2], a[0] * b[1] - a[1] * b[0]);
    }

    protected vector Raiz(int i, vector p)
    {
        vector o = m_Origen.Get(i);
        vector x = m_X.Get(i);
        vector y = m_Y.Get(i);
        vector z = m_Z.Get(i);
        return Vector(o[0] + p[0] * x[0] + p[1] * y[0] + p[2] * z[0], o[1] + p[0] * x[1] + p[1] * y[1] + p[2] * z[1], o[2] + p[0] * x[2] + p[1] * y[2] + p[2] * z[2]);
    }

    protected vector Esquina(int i, vector a, vector b)
    {
        float x = a[0];
        float y = a[1];
        float z = a[2];
        if ((i & 1) != 0) x = b[0];
        if ((i & 2) != 0) y = b[1];
        if ((i & 4) != 0) z = b[2];
        return Vector(x, y, z);
    }

    protected void AmpliarCaja(vector p)
    {
        m_CajaMin = Vector(Math.Min(m_CajaMin[0], p[0]), Math.Min(m_CajaMin[1], p[1]), Math.Min(m_CajaMin[2], p[2]));
        m_CajaMax = Vector(Math.Max(m_CajaMax[0], p[0]), Math.Max(m_CajaMax[1], p[1]), Math.Max(m_CajaMax[2], p[2]));
    }



    protected bool Medir(int i, EntityAI pieza)
    {
        vector a;
        vector b;
        vector d;
        vector o;
        vector x;
        vector y;
        vector z;
        int k;
        if (!pieza.MemoryPointExists("boundingbox_min") || !pieza.MemoryPointExists("boundingbox_max")) return Fallo("sin_extremos");
        a = pieza.GetMemoryPointPos("boundingbox_min");
        b = pieza.GetMemoryPointPos("boundingbox_max");
        if (!Dentro(a, -4, 4) || !Dentro(b, -4, 4)) return Fallo("extremos_invalidos");
        d = Resta(b, a);
        if (d[1] <= 0.0001 || d[0] * d[2] <= 0 || Math.AbsFloat(d[0]) <= 0.0001 || Math.AbsFloat(d[2]) <= 0.0001) return Fallo("extremos_degenerados");
        o = m_Raiz.WorldToModel(pieza.ModelToWorld(vector.Zero));
        x = Resta(m_Raiz.WorldToModel(pieza.ModelToWorld(vector.Aside)), o);
        y = Resta(m_Raiz.WorldToModel(pieza.ModelToWorld(vector.Up)), o);
        z = Resta(m_Raiz.WorldToModel(pieza.ModelToWorld(vector.Forward)), o);
        if (!Dentro(o, -4, 4)) return Fallo("origen_invalido");
        if (!Cerca(Escalar(x, x), 1, 0.004) || !Cerca(Escalar(y, y), 1, 0.004) || !Cerca(Escalar(z, z), 1, 0.004)) return Fallo("escala_invalida");
        if (!Cerca(Escalar(x, y), 0, 0.004) || !Cerca(Escalar(x, z), 0, 0.004) || !Cerca(Escalar(y, z), 0, 0.004)) return Fallo("base_no_ortogonal");
        if (!Cerca(Escalar(Cruz(x, y), z), 1, 0.006)) return Fallo("base_reflejada");
        if (i == 0)
        {
            if (!Dentro(o, -0.002, 0.002) || vector.Distance(x, vector.Aside) > 0.002 || vector.Distance(y, vector.Up) > 0.002 || vector.Distance(z, vector.Forward) > 0.002) return Fallo("marco_raiz");
            if (d[0] < 0) return Fallo("extremos_raiz");
        }
        m_Min.Insert(a);
        m_Max.Insert(b);
        m_Origen.Insert(o);
        m_X.Insert(x);
        m_Y.Insert(y);
        m_Z.Insert(z);
        if (i == 0)
        {
            m_Cuerpo = Raiz(0, Medio(a, b));
            m_CajaMin = m_Cuerpo;
            m_CajaMax = m_Cuerpo;
        }
        if (i > 0 && pieza == m_FueraDeCaja) return true;
        for (k = 0; k < 8; k++) AmpliarCaja(Raiz(i, Esquina(k, a, b)));
        return true;
    }

    protected bool Recorrer()
    {
        EntityAI pieza;
        EntityAI hija;
        GameInventory inv;
        int hijos;
        bool separadas = false;
        vector desplazamiento;
        int i;
        int j;
        m_Piezas.Insert(m_Raiz);
        m_Padres.Insert(-1);
        for (i = 0; i < m_Piezas.Count(); i++)
        {
            pieza = m_Piezas.Get(i);
            if (!pieza) return Fallo("pieza_nula");
            inv = pieza.GetInventory();
            if (!inv) return Fallo("sin_inventario");
            hijos = inv.AttachmentCount();
            if (hijos < 0 || hijos > 32 - m_Piezas.Count()) return Fallo("arbol_excesivo");
            m_Hijos.Insert(hijos);
            if (!Medir(i, pieza)) return false;
            desplazamiento = m_Origen.Get(i);
            if (i > 0 && desplazamiento.LengthSq() > 0.000001) separadas = true;
            for (j = 0; j < hijos; j++)
            {
                hija = inv.GetAttachmentFromIndex(j);
                if (!hija || hija.GetHierarchyParent() != pieza || m_Piezas.Find(hija) >= 0) return Fallo("jerarquia_invalida");
                m_Piezas.Insert(hija);
                m_Padres.Insert(i);
            }
        }
        if (m_Piezas.Count() > 1 && !separadas) return Fallo("origenes_coincidentes");
        return true;
    }



    protected vector Camara(vector punto)
    {
        vector d = Resta(punto, m_Centro);
        return Vector(-Escalar(d, m_Lateral), Escalar(d, m_Arriba), -Escalar(d, m_Frente));
    }

    protected bool Cabe(float distancia)
    {
        float izq = 0;
        float der = 0;
        float inf = 0;
        float sup = 0;
        float escala;
        float u;
        float v;
        vector q;
        int i;
        for (i = 0; i < 8; i++)
        {
            q = m_Vertices.Get(i);
            if (distancia <= q[2]) return false;
            escala = m_Focal / (distancia - q[2]);
            u = q[0] * escala;
            v = q[1] * escala;
            izq = Math.Min(izq, u);
            der = Math.Max(der, u);
            inf = Math.Min(inf, v);
            sup = Math.Max(sup, v);
        }
        return der - izq <= 0.92 * m_Ancho && sup - inf <= 0.92 * m_Alto;
    }

    protected bool Encuadrar()
    {
        vector ojo;
        vector q;
        float radioX = 0;
        float radioY = 0;
        float radioZ = 0;
        float inferior;
        float superior;
        float medio;
        float ortogonal;
        int i;
        if (!m_Raiz.MemoryPointExists("invView")) return Fallo("sin_invview");
        ojo = m_Raiz.GetMemoryPointPos("invView");
        if (!Dentro(ojo, -4, 4)) return Fallo("invview_invalido");
        m_Frente = Resta(ojo, m_Cuerpo);
        if (m_Frente.LengthSq() < 0.000001) return Fallo("invview_centrado");
        m_Frente = m_Frente.Normalized();
        m_Lateral = Cruz(vector.Up, m_Frente);
        if (m_Lateral.LengthSq() < 0.000001) return Fallo("invview_vertical");
        m_Lateral = m_Lateral.Normalized();
        m_Arriba = Cruz(m_Frente, m_Lateral);
        m_Centro = Medio(m_CajaMin, m_CajaMax);
        m_Focal = (0.5 * m_PantallaY) / Math.Tan(10.0 * Math.DEG2RAD);
        for (i = 0; i < 8; i++)
        {
            q = Camara(Esquina(i, m_CajaMin, m_CajaMax));
            m_Vertices.Insert(q);
            radioX = Math.Max(radioX, Math.AbsFloat(q[0]));
            radioY = Math.Max(radioY, Math.AbsFloat(q[1]));
            radioZ = Math.Max(radioZ, Math.AbsFloat(q[2]));
        }


        ortogonal = (2.0 * m_Focal / 0.92) * Math.Max(radioX / m_Ancho, radioY / m_Alto);


        if (m_PlanoCentral)
        {
            if (!(ortogonal > radioZ + 0.0001)) return Fallo("profundidad_invalida");
            m_Distancia = ortogonal;
            return true;
        }
        inferior = Math.Max(radioZ, ortogonal - radioZ);
        superior = ortogonal + radioZ + 0.0001;
        if (!Cabe(superior)) return Fallo("sin_encuadre");
        for (i = 0; i < 18; i++)
        {
            medio = (inferior + superior) * 0.5;
            if (Cabe(medio)) superior = medio;
            else inferior = medio;
        }
        if (!(superior > radioZ + 0.0001)) return Fallo("profundidad_invalida");
        m_Distancia = superior;
        return true;
    }

    protected bool Pose()
    {
        vector leida;
        if (!m_Vista || !m_Raiz || !m_Vista.IsVisibleHierarchy() || m_Vista.GetItem() != m_Raiz) return Fallo("vista_distinta");
        if (m_Vista.GetView() != 0 || m_Raiz.GetViewIndex() != 0) return Fallo("vista_no_base");
        leida = m_Vista.GetModelOrientation();
        if (!Cerca(leida[0], 180, 0.001) || !Cerca(leida[1], 0, 0.001) || !Cerca(leida[2], 0, 0.001)) return Fallo("giro_leido");
        if (!Dentro(m_Vista.GetModelPosition(), -0.00001, 0.00001)) return Fallo("modelo_desplazado");
        return true;
    }



    protected bool DimensionesAprobadas()
    {
        if (m_PantallaX == 1600 && m_PantallaY == 900)
        {
            return Cerca(m_Izquierda, 416.666667, 0.01) && Cerca(m_Superior, 281.666667, 0.01) && Cerca(m_Ancho, 991.666667, 0.01) && Cerca(m_Alto, 363.333333, 0.01);
        }
        if (m_PantallaX == 1920 && m_PantallaY == 1080)
        {
            return Cerca(m_Izquierda, 500, 0.01) && Cerca(m_Superior, 338, 0.01) && Cerca(m_Ancho, 1190, 0.01) && Cerca(m_Alto, 436, 0.01);
        }
        return false;
    }

    protected bool Iniciar(ItemPreviewWidget vista, vector orientacion, bool reposo, int ancho, int alto, bool sombra)
    {
        if (!reposo) return Fallo("fuera_de_reposo");
        if (!Cerca(orientacion[0], 0, 0.001) || !Cerca(orientacion[1], 180, 0.001) || !Cerca(orientacion[2], 0, 0.001)) return Fallo("giro_solicitado");
        if (!vista) return Fallo("sin_vista");
        m_Vista = vista;
        m_Raiz = vista.GetItem();
        if (!m_Raiz || !m_Raiz.IsWeapon()) return Fallo("sin_arma");
        if (!Pose()) return false;
        GetScreenSize(m_PantallaX, m_PantallaY);
        if (m_PantallaX != ancho || m_PantallaY != alto || ancho < 1 || alto < 1) return Fallo("pantalla_incoherente");
        vista.GetScreenPos(m_Izquierda, m_Superior);
        vista.GetScreenSize(m_Ancho, m_Alto);
        if (!(m_Izquierda >= 0 && m_Superior >= 0 && m_Ancho > 1 && m_Alto > 1 && m_Izquierda + m_Ancho <= ancho && m_Superior + m_Alto <= alto)) return Fallo("rectangulo_invalido");
        if (!sombra && !DimensionesAprobadas()) return Fallo("rectangulo_sin_medicion");
        if (!Recorrer() || !Encuadrar() || !Pose()) return false;
        m_Modo = 1;
        if (sombra) m_Modo = 2;
        m_Motivo = "";
        return true;
    }

    bool Preparar(ItemPreviewWidget vista, vector orientacionPedida, bool reposo, bool escenaVerificada, int anchoPantalla, int altoPantalla)
    {
        Limpiar();
        if (!escenaVerificada) return Fallo("escena_sin_medicion");
        return Iniciar(vista, orientacionPedida, reposo, anchoPantalla, altoPantalla, false);
    }


    bool PrepararSombra(ItemPreviewWidget vista, vector orientacionPedida, bool reposo, int anchoPantalla, int altoPantalla)
    {
        Limpiar();
        return Iniciar(vista, orientacionPedida, reposo, anchoPantalla, altoPantalla, true);
    }

    protected bool Vigente()
    {
        float x;
        float y;
        float w;
        float h;
        int i;
        int siguiente = 1;
        int j;
        EntityAI nodo;
        GameInventory inv;
        if (!Pose()) return false;
        m_Vista.GetScreenPos(x, y);
        m_Vista.GetScreenSize(w, h);
        if (!Cerca(x, m_Izquierda, 0.01) || !Cerca(y, m_Superior, 0.01) || !Cerca(w, m_Ancho, 0.01) || !Cerca(h, m_Alto, 0.01)) return Fallo("rectangulo_cambiado");
        for (i = 0; i < m_Piezas.Count(); i++)
        {
            nodo = m_Piezas.Get(i);
            if (!nodo) return Fallo("nodo_caducado");
            if (i > 0 && nodo.GetHierarchyParent() != m_Piezas.Get(m_Padres.Get(i))) return Fallo("padre_cambiado");
            inv = nodo.GetInventory();
            if (!inv || inv.AttachmentCount() != m_Hijos.Get(i)) return Fallo("hijos_cambiados");
            for (j = 0; j < m_Hijos.Get(i); j++)
            {
                if (inv.GetAttachmentFromIndex(j) != m_Piezas.Get(siguiente)) return Fallo("adjunto_cambiado");
                siguiente++;
            }
        }
        return true;
    }

    protected bool Calcular(EntityAI pieza, vector valor, bool fraccion, int modo)
    {
        int i;
        vector a;
        vector b;
        vector puntoLocal;
        vector q;
        float distancia;
        float x;
        float y;
        if (m_Modo != modo) return Fallo("modo_incorrecto");
        if (!Vigente())
        {
            m_Modo = 0;
            return false;
        }
        if (!pieza) return Fallo("sin_pieza");
        i = m_Piezas.Find(pieza);
        if (i < 0) return Fallo("pieza_ajena");
        a = m_Min.Get(i);
        b = m_Max.Get(i);
        if (fraccion)
        {
            if (!Dentro(valor, 0, 1)) return Fallo("fraccion_invalida");


            puntoLocal = Vector(a[0] + valor[0] * (b[0] - a[0]), a[1] + valor[1] * (b[1] - a[1]), a[2] + valor[2] * (b[2] - a[2]));
        }
        else
        {
            puntoLocal = valor;
            if (!Dentro(puntoLocal, -4, 4)) return Fallo("local_invalido");
            if ((puntoLocal[0] - a[0]) * (puntoLocal[0] - b[0]) > 0 || (puntoLocal[1] - a[1]) * (puntoLocal[1] - b[1]) > 0 || (puntoLocal[2] - a[2]) * (puntoLocal[2] - b[2]) > 0) return Fallo("local_fuera_de_caja");
        }
        q = Camara(Raiz(i, puntoLocal));
        distancia = m_Distancia - q[2];
        if (!(distancia > 0.0001)) return Fallo("tras_la_camara");
        x = 0.5 * m_Ancho - q[0] * m_Focal / distancia;
        y = 0.5 * m_Alto - q[1] * m_Focal / distancia;
        if (!(x >= 0 && y >= 0 && x < m_Ancho && y < m_Alto)) return Fallo("fuera_de_vista");
        m_PixelX = m_Izquierda + x;
        m_PixelY = m_Superior + y;
        m_Motivo = "";
        return true;
    }

    bool Fraccion(EntityAI piezaMostrada, vector fraccionXYZ, out float px, out float py)
    {
        px = 0;
        py = 0;
        if (!Calcular(piezaMostrada, fraccionXYZ, true, 1)) return false;
        px = m_PixelX;
        py = m_PixelY;
        return true;
    }

    bool Local(EntityAI piezaMostrada, vector localMotorM, out float px, out float py)
    {
        px = 0;
        py = 0;
        if (!Calcular(piezaMostrada, localMotorM, false, 1)) return false;
        px = m_PixelX;
        py = m_PixelY;
        return true;
    }

    bool MedirSombra(EntityAI piezaMostrada, vector punto, bool esFraccion, out float px, out float py)
    {
        px = 0;
        py = 0;
        if (!Calcular(piezaMostrada, punto, esFraccion, 2)) return false;
        px = m_PixelX;
        py = m_PixelY;
        return true;
    }
};
