

class LFV_BancoMarcoMedido : LFV_BancoProyeccion
{
    protected vector Triple(array<float> datos, int inicio)
    {
        return Vector(datos.Get(inicio), datos.Get(inicio + 1), datos.Get(inicio + 2));
    }

    protected bool m_OrigenComunMedido;
    protected array<int> m_VisorDeFicha;

    override protected bool DimensionesAprobadas()
    {
        if (!m_VisorDeFicha || m_VisorDeFicha.Count() == 0) return super.DimensionesAprobadas();
        if (m_PantallaX != 1920 || m_PantallaY != 1080 || m_VisorDeFicha.Count() != 4) return false;
        return Cerca(m_Izquierda, m_VisorDeFicha.Get(0), 0.01) && Cerca(m_Superior, m_VisorDeFicha.Get(1), 0.01) && Cerca(m_Ancho, m_VisorDeFicha.Get(2), 0.01) && Cerca(m_Alto, m_VisorDeFicha.Get(3), 0.01);
    }



    override protected bool Recorrer()
    {
        if (super.Recorrer()) return true;
        return m_OrigenComunMedido && m_Motivo == "origenes_coincidentes";
    }

    protected bool Identidad(array<float> datos)
    {
        int i;
        float signo;
        if (datos.Count() < 42 || datos.Count() % 21 != 0) return false;
        for (i = 0; i < datos.Count(); i += 21)
        {
            if (!Dentro(Triple(datos, i + 6), 0, 0)) return false;
            signo = datos.Get(i + 9);
            if (signo != 1 && signo != -1) return false;
            if (i == 0 && signo != 1) return false;
            if (!Dentro(Resta(Triple(datos, i + 9), Vector(signo, 0, 0)), 0, 0)) return false;
            if (!Dentro(Resta(Triple(datos, i + 12), Vector(0, 1, 0)), 0, 0)) return false;
            if (!Dentro(Resta(Triple(datos, i + 15), Vector(0, 0, signo)), 0, 0)) return false;
        }
        return true;
    }

    bool PrepararFicha(ItemPreviewWidget vista, vector pedido, bool reposo, int ancho, int alto, array<float> datos, bool comun, array<int> visor, EntityAI cargador, bool plano)
    {
        bool ok;
        m_OrigenComunMedido = comun && Identidad(datos);
        if (comun && !m_OrigenComunMedido)
        {
            super.Limpiar();
            return Fallo("identidad_invalida");
        }
        m_VisorDeFicha = visor;
        m_PlanoCentral = plano;
        m_FueraDeCaja = cargador;
        ok = super.Preparar(vista, pedido, reposo, true, ancho, alto);
        m_FueraDeCaja = null;
        m_PlanoCentral = false;
        m_VisorDeFicha = null;
        m_OrigenComunMedido = false;
        return ok;
    }

    bool Medida(EntityAI pieza, array<float> datos, int fila)
    {
        int i = m_Piezas.Find(pieza);
        int p = 21 * fila;
        vector fraccion;
        if (m_Modo != 1 || i < 0 || p < 0 || p + 20 >= datos.Count()) return false;
        if (!Dentro(Resta(m_Min.Get(i), Triple(datos, p)), -0.000002, 0.000002)) return false;
        if (!Dentro(Resta(m_Max.Get(i), Triple(datos, p + 3)), -0.000002, 0.000002)) return false;
        if (!Dentro(Resta(m_Origen.Get(i), Triple(datos, p + 6)), -0.0015, 0.0015)) return false;
        if (!Dentro(Resta(m_X.Get(i), Triple(datos, p + 9)), -0.0015, 0.0015)) return false;
        if (!Dentro(Resta(m_Y.Get(i), Triple(datos, p + 12)), -0.0015, 0.0015)) return false;
        if (!Dentro(Resta(m_Z.Get(i), Triple(datos, p + 15)), -0.0015, 0.0015)) return false;
        fraccion = Triple(datos, p + 18);
        if (Dentro(fraccion, -1, -1)) return true;
        return Dentro(fraccion, 0, 1);
    }

    bool CamaraMedida(EntityAI raiz, array<float> ojo)
    {
        if (!raiz || raiz != m_Raiz || ojo.Count() != 3 || !raiz.MemoryPointExists("invView")) return false;
        return Dentro(Resta(raiz.GetMemoryPointPos("invView"), Triple(ojo, 0)), -0.000002, 0.000002);
    }
};

class LFV_BancoGuias : Managed
{
    protected ref LFV_BancoMarcoMedido m_Camara = new LFV_BancoMarcoMedido();
    protected ref array<string> m_Keys = new array<string>();
    protected ref array<int> m_Visor = new array<int>();
    protected ref array<string> m_Tipos = new array<string>();
    protected ref array<string> m_Tomas = new array<string>();
    protected ref array<string> m_Modelos = new array<string>();
    protected ref array<int> m_Padres = new array<int>();
    protected ref array<int> m_Hijos = new array<int>();
    protected ref array<float> m_Datos = new array<float>();
    protected ref array<float> m_Ojo = new array<float>();
    protected ref array<EntityAI> m_Posibles = new array<EntityAI>();
    protected ref array<EntityAI> m_Entidades = new array<EntityAI>();
    protected ref array<string> m_Claves = new array<string>();
    protected ref array<vector> m_Testigos = new array<vector>();
    protected string m_Motivo = "sin_preparar";
    protected int m_Ancho;
    protected int m_Alto;
    protected bool m_Lista;

    string Motivo()
    {
        return m_Motivo;
    }

    void Limpiar()
    {
        m_Lista = false;
        m_Camara.Limpiar();
        m_Posibles.Clear();
        m_Entidades.Clear();
        m_Claves.Clear();
        m_Testigos.Clear();
        m_Motivo = "sin_preparar";
    }

    protected bool Rechazo(string motivo)
    {
        Limpiar();
        m_Motivo = motivo;
        return false;
    }

    protected bool Leer(string ruta)
    {
        int i;
        int j;
        int n;
        int padre;
        m_Keys.Clear();
        m_Tipos.Clear();
        m_Tomas.Clear();
        m_Modelos.Clear();
        m_Padres.Clear();
        m_Hijos.Clear();
        m_Datos.Clear();
        m_Ojo.Clear();
        if (!g_Game.ConfigIsExisting(ruta)) return false;
        g_Game.ConfigGetTextArrayRaw(ruta + " keys", m_Keys);
        g_Game.ConfigGetTextArrayRaw(ruta + " types", m_Tipos);
        g_Game.ConfigGetTextArrayRaw(ruta + " sockets", m_Tomas);
        g_Game.ConfigGetTextArrayRaw(ruta + " models", m_Modelos);
        g_Game.ConfigGetIntArray(ruta + " parents", m_Padres);
        g_Game.ConfigGetFloatArray(ruta + " eye", m_Ojo);
        g_Game.ConfigGetFloatArray(ruta + " frames", m_Datos);
        n = m_Keys.Count();
        if (n < 1 || n > 32 || m_Tipos.Count() != n || m_Tomas.Count() != n || m_Modelos.Count() != n) return false;
        if (m_Padres.Count() != n || m_Ojo.Count() != 3 || m_Datos.Count() != 21 * n) return false;
        if (m_Keys.Get(0) != "receiver" || m_Tomas.Get(0) != "root" || m_Padres.Get(0) != -1) return false;
        for (i = 0; i < n; i++)
        {
            if (m_Keys.Get(i) == "" || m_Tipos.Get(i) == "" || m_Tomas.Get(i) == "" || m_Modelos.Get(i) == "") return false;
            if (m_Keys.Find(m_Keys.Get(i)) != i) return false;
            if (m_Keys.Get(i) == "magazine" || m_Tomas.Get(i) == "magazine")
            {
                if (m_Keys.Get(i) != "magazine" || m_Tomas.Get(i) != "magazine" || m_Padres.Get(i) != 0) return false;
            }
            m_Hijos.Insert(0);
            if (i > 0)
            {
                padre = m_Padres.Get(i);
                if (padre < 0 || padre >= i) return false;
                for (j = 1; j < i; j++)
                {
                    if (m_Padres.Get(j) == padre && m_Tomas.Get(j) == m_Tomas.Get(i)) return false;
                }
                m_Hijos.Set(padre, m_Hijos.Get(padre) + 1);
            }
        }
        return true;
    }

    protected bool MismoModelo(int i)
    {
        string base = "CfgVehicles ";
        string nombre;
        if (i == 0) base = "CfgWeapons ";
        else if (m_Keys.Get(i) == "magazine") base = "CfgMagazines ";
        if (!g_Game.ConfigGetText(base + m_Tipos.Get(i) + " model", nombre)) return false;
        nombre.Replace("\\", "/");
        nombre.ToLower();
        return nombre == m_Modelos.Get(i) || nombre == "/" + m_Modelos.Get(i);
    }



    protected bool Asociar(EntityAI raiz)
    {
        EntityAI pieza;
        EntityAI padre;
        int toma;
        int i;
        m_Posibles.Clear();
        for (i = 0; i < m_Tipos.Count(); i++)
        {
            if (i == 0) pieza = raiz;
            else
            {
                padre = m_Posibles.Get(m_Padres.Get(i));
                if (!padre || !padre.GetInventory()) return false;
                toma = InventorySlots.GetSlotIdFromString(m_Tomas.Get(i));
                if (!InventorySlots.IsSlotIdValid(toma)) return false;
                pieza = padre.GetInventory().FindAttachment(toma);
                if (!pieza || pieza.GetHierarchyParent() != padre || m_Posibles.Find(pieza) >= 0) return false;
            }
            if (!pieza || !pieza.GetInventory() || pieza.GetType() != m_Tipos.Get(i)) return false;
            if (pieza.GetInventory().AttachmentCount() != m_Hijos.Get(i)) return false;
            m_Posibles.Insert(pieza);
        }
        return true;
    }

    protected bool LeerVisor(string ficha)
    {
        m_Visor.Clear();
        if (!g_Game.ConfigIsExisting(ficha + " viewport1080")) return true;
        g_Game.ConfigGetIntArray(ficha + " viewport1080", m_Visor);
        if (m_Visor.Count() != 4) return false;
        if (m_Visor.Get(2) < 440 || m_Visor.Get(2) > 1190 || m_Visor.Get(3) < 520) return false;
        if (2 * m_Visor.Get(0) + m_Visor.Get(2) != 2190) return false;
        return m_Visor.Get(1) >= 154 && m_Visor.Get(1) + m_Visor.Get(3) <= 968;
    }

    protected bool Vincular()
    {
        int i;
        int j;
        EntityAI pieza;
        if (!m_Camara.CamaraMedida(m_Posibles.Get(0), m_Ojo)) return Rechazo("ojo_no_medido");
        for (i = 0; i < m_Posibles.Count(); i++)
        {
            pieza = m_Posibles.Get(i);
            if (!MismoModelo(i)) return Rechazo("modelo_no_medido");
            if (!m_Camara.Medida(pieza, m_Datos, i)) return Rechazo("marco_no_medido");
            j = i * 21 + 18;


            if (m_Datos.Get(j) == -1) continue;
            m_Claves.Insert(m_Keys.Get(i));
            m_Entidades.Insert(pieza);
            m_Testigos.Insert(Vector(m_Datos.Get(j), m_Datos.Get(j + 1), m_Datos.Get(j + 2)));
        }
        return true;
    }

    bool Preparar(ItemPreviewWidget vista, vector orientacionPedida, bool reposo, int anchoPantalla, int altoPantalla)
    {
        EntityAI raiz;
        int n;
        int i;
        int esquema;
        bool comun;
        bool plano;
        string ficha;
        int indiceCargador;
        EntityAI cargador = null;
        bool elegida = false;
        string ruta = "CfgLFVWorkbenchAnchors";
        Limpiar();
        if (!reposo) return Rechazo("fuera_de_reposo");
        if (!vista || !vista.IsVisibleHierarchy()) return Rechazo("sin_vista");
        raiz = vista.GetItem();
        if (!raiz || !raiz.IsWeapon()) return Rechazo("sin_arma");
        if (!g_Game || !g_Game.ConfigIsExisting(ruta)) return Rechazo("sin_catalogo");
        esquema = g_Game.ConfigGetInt(ruta + " schema");
        if (esquema == 2)
        {
            ruta = ruta + " Weapons " + raiz.GetType();
            if (!g_Game.ConfigIsExisting(ruta)) return Rechazo("montaje_sin_medicion");
        }
        else if (esquema != 1) return Rechazo("version_invalida");
        n = g_Game.ConfigGetInt(ruta + " count");
        if (n <= 0 || n > 64) return Rechazo("catalogo_invalido");
        for (i = 0; i < n; i++)
        {
            ficha = ruta + " View" + i.ToString();
            if (!Leer(ficha)) return Rechazo("ficha_invalida");
            if (m_Tipos.Get(0) != raiz.GetType() || !Asociar(raiz)) continue;
            if (elegida) return Rechazo("ficha_ambigua");
            if (anchoPantalla == 1600 && altoPantalla == 900)
            {
                if (esquema != 2 || !g_Game.ConfigIsExisting(ficha + " pixels900") || g_Game.ConfigGetInt(ficha + " pixels900") != 1) return Rechazo("rectangulo_sin_medicion");
            }
            comun = esquema == 2 && g_Game.ConfigIsExisting(ficha + " sharedOrigin") && g_Game.ConfigGetInt(ficha + " sharedOrigin") == 1;
            if (!LeerVisor(ficha)) return Rechazo("visor_invalido");
            plano = g_Game.ConfigIsExisting(ficha + " centerPlane");
            if (plano)
            {
                if (esquema != 2 || m_Visor.Count() != 4 || anchoPantalla != 1920 || altoPantalla != 1080) return Rechazo("rectangulo_sin_medicion");
                if (g_Game.ConfigGetInt(ficha + " centerPlane") != 1) return Rechazo("ficha_invalida");
            }
            indiceCargador = m_Keys.Find("magazine");
            if (m_Visor.Count() == 4 && indiceCargador > 0) cargador = m_Posibles.Get(indiceCargador);
            if (!m_Camara.PrepararFicha(vista, orientacionPedida, reposo, anchoPantalla, altoPantalla, m_Datos, comun, m_Visor, cargador, plano)) return Rechazo(m_Camara.Motivo());
            if (!Vincular()) return false;
            elegida = true;
        }
        m_Posibles.Clear();
        if (!elegida) return Rechazo("montaje_sin_medicion");
        if (m_Claves.Count() == 0) return Rechazo("sin_testigos");
        if (vista.GetItem() != raiz) return Rechazo("vista_distinta");
        m_Ancho = anchoPantalla;
        m_Alto = altoPantalla;
        m_Lista = true;
        m_Motivo = "";
        return true;
    }

    bool Punto(string clave, out float px, out float py)
    {
        int i;
        int sx;
        int sy;
        px = 0;
        py = 0;
        if (!m_Lista) return false;
        GetScreenSize(sx, sy);
        if (sx != m_Ancho || sy != m_Alto) return Rechazo("pantalla_cambiada");
        i = m_Claves.Find(clave);
        if (i < 0)
        {
            m_Motivo = "sin_testigo";
            return false;
        }
        if (!m_Camara.Fraccion(m_Entidades.Get(i), m_Testigos.Get(i), px, py)) return Rechazo(m_Camara.Motivo());
        m_Motivo = "";
        return true;
    }
};
