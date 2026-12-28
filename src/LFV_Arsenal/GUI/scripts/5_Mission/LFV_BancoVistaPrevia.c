


class LFV_BancoVistaPrevia : Managed
{


	protected ref array<EntityAI> m_Origen = new array<EntityAI>();
	protected ref array<int> m_Padre = new array<int>();
	protected ref array<int> m_Slot = new array<int>();
	protected ref array<EntityAI> m_Local = new array<EntityAI>();
	protected ItemPreviewWidget m_Vista;
	protected EntityAI m_ArmaReal;
	protected EntityAI m_Candidata;
	protected int m_Revision;



	protected bool MismaVariante(EntityAI modelo, EntityAI original)
	{
		if (modelo == null || original == null) return false;
		string claseModelo = modelo.GetType();
		string claseReal = original.GetType();
		return claseModelo == claseReal;
	}

	protected bool EsLocal(EntityAI entidad)
	{
		if (entidad == null) return false;
		int bajo = -1;
		int alto = -1;
		entidad.GetNetworkID(bajo, alto);
		return bajo == 0 && alto == 0;
	}



	protected bool EsPropio(EntityAI entidad, int nivel)
	{
		if (nivel > LFV_AssemblyService.MAX_DEPTH || !EsLocal(entidad)) return false;
		if (m_Local.Find(entidad) < 0 || entidad == m_ArmaReal || entidad == m_Candidata) return false;
		GameInventory inv = entidad.GetInventory();
		if (inv == null) return true;
		int total = inv.AttachmentCount();
		for (int i = 0; i < total; i++)
		{
			if (!EsPropio(inv.GetAttachmentFromIndex(i), nivel + 1)) return false;
		}
		return true;
	}

	protected void Soltar()
	{
		if (m_Vista != null) m_Vista.SetItem(null);
		m_Vista = null;
		if (m_Local.Count() > 0 && GetGame())
		{
			EntityAI copia = m_Local.Get(0);

			if (copia != null && copia.GetHierarchyParent() == null && EsPropio(copia, 0))
				GetGame().ObjectDeleteOnClient(copia);
		}
		m_Local.Clear();
		m_ArmaReal = null;
		m_Candidata = null;
	}

	protected void LimpiarPlan()
	{
		m_Origen.Clear();
		m_Padre.Clear();
		m_Slot.Clear();
	}

	void Cerrar()
	{
		Soltar();
		LimpiarPlan();
	}

	void ~LFV_BancoVistaPrevia()
	{
		Cerrar();
	}

	protected bool Actual(ItemPreviewWidget vista, EntityAI raiz)
	{
		Cerrar();
		if (vista != null)
		{
			vista.SetItem(raiz);
			if (raiz != null) vista.SetView(raiz.GetViewIndex());
		}
		return false;
	}



	protected bool Anotar(EntityAI nodo, int padre, int slotId, int nivel, EntityAI omitir)
	{
		if (nodo == null || nivel > LFV_AssemblyService.MAX_DEPTH) return false;
		if (m_Origen.Count() > LFV_NetProto.MAX_ENTRIES || m_Origen.Find(nodo) >= 0) return false;
		int indice = m_Origen.Count();
		m_Origen.Insert(nodo);
		m_Padre.Insert(padre);
		m_Slot.Insert(slotId);
		GameInventory inv = nodo.GetInventory();
		if (inv == null) return false;
		int total = inv.AttachmentCount();
		for (int i = 0; i < total; i++)
		{
			EntityAI hija = inv.GetAttachmentFromIndex(i);
			if (hija == null || hija.GetInventory() == null) return false;
			if (hija == omitir) continue;
			InventoryLocation loc = new InventoryLocation();
			if (!hija.GetInventory().GetCurrentInventoryLocation(loc)) return false;
			if (loc.GetType() != InventoryLocationType.ATTACHMENT || loc.GetParent() != nodo) return false;
			int id = loc.GetSlot();
			if (!InventorySlots.IsSlotIdValid(id) || inv.FindAttachment(id) != hija) return false;
			if (!Anotar(hija, indice, id, nivel + 1, omitir)) return false;
		}
		return true;
	}

	protected bool Preparar(LFV_BancoFuente fuente, EntityAI raiz, int ranura, EntityAI pieza, bool retirar)
	{
		if (fuente.EstadoSincronizacion() != LFV_BancoRechazo.OK) return false;
		if (ranura < 0 || ranura >= fuente.GetNumRanuras() || fuente.EsRanuraInformativa(ranura)) return false;
		if (Weapon_Base.Cast(raiz) == null || LFV_AssemblyConfig.GetProfile(raiz.GetType()) == null) return false;
		string clave = fuente.GetRanuraClave(ranura);
		int slotId = LFV_AssemblyConfig.SlotIdByKey(clave);
		if (!InventorySlots.IsSlotIdValid(slotId)) return false;
		EntityAI ocupante = fuente.GetRanuraOcupante(ranura);
		if (retirar)
		{
			if (pieza != null || ocupante == null || fuente.ComprobarRetirada(ranura) != LFV_BancoRechazo.OK) return false;
			if (ocupante.GetInventory() == null) return false;
			InventoryLocation actual = new InventoryLocation();
			if (!ocupante.GetInventory().GetCurrentInventoryLocation(actual)) return false;
			if (actual.GetType() != InventoryLocationType.ATTACHMENT || actual.GetSlot() != slotId) return false;
			EntityAI titular = actual.GetParent();
			if (titular == null || titular.GetInventory() == null || titular.GetInventory().FindAttachment(slotId) != ocupante) return false;
			if (!Anotar(raiz, -1, -1, 0, ocupante)) return false;
			return m_Origen.Find(titular) >= 0;
		}
		if (pieza == null || ocupante != null || fuente.ComprobarMontaje(ranura, pieza) != LFV_BancoRechazo.OK) return false;
		EntityAI anfitrion = fuente.GetRanuraAnfitrion(ranura);

		if (clave == "stock")
			anfitrion = LFV_AssemblyService.PhysicalParent(raiz, LFV_AssemblyConfig.GetSlot(clave), pieza);
		if (anfitrion == null || !Anotar(raiz, -1, -1, 0, null)) return false;
		int padre = m_Origen.Find(anfitrion);
		if (padre < 0) return false;
		int nivel = 1;
		int cursor = padre;
		while (cursor > 0)
		{
			cursor = m_Padre.Get(cursor);
			nivel = nivel + 1;
		}
		return Anotar(pieza, padre, slotId, nivel, null);
	}



	protected bool Crear(EntityAI raiz)
	{
		vector pos = raiz.GetPosition();
		pos[1] = pos[1] - 50.0;
		Object objeto = GetGame().CreateObjectEx(raiz.GetType(), pos, ECE_LOCAL | ECE_KEEPHEIGHT | ECE_NOSURFACEALIGN);
		EntityAI copia = EntityAI.Cast(objeto);
		if (!EsLocal(copia) || copia.GetHierarchyParent() != null || m_Origen.Find(copia) >= 0) return false;
		m_Local.Insert(copia);
		if (!MismaVariante(copia, raiz)) return false;
		for (int i = 1; i < m_Origen.Count(); i++)
		{
			EntityAI host = m_Local.Get(m_Padre.Get(i));
			EntityAI original = m_Origen.Get(i);
			int id = m_Slot.Get(i);
			if (!EsLocal(host) || host.GetInventory() == null || original == null) return false;
			if (host.GetInventory().FindAttachment(id) != null) return false;
			InventoryLocation dst = new InventoryLocation();
			dst.SetAttachment(host, null, id);
			EntityAI hija = GameInventory.LocationCreateLocalEntity(dst, original.GetType(), ECE_LOCAL, RF_DEFAULT);
			if (!EsLocal(hija) || m_Origen.Find(hija) >= 0 || m_Local.Find(hija) >= 0) return false;
			m_Local.Insert(hija);
			if (host.GetInventory().FindAttachment(id) != hija || hija.GetHierarchyParent() != host) return false;
			if (original.GetType() == "TK_417_HK_G28_Buffer_Tube_StockAdapter")
			{
				if (!MismaVariante(hija, original)) return false;
				float ajuste = original.GetAnimationPhase("lfv_g28_length");
				if (ajuste != 0.0 && ajuste != 1.0) return false;
				if (ajuste == 1.0) hija.SetAnimationPhaseNow("lfv_g28_length", ajuste);
			}
		}
		return Coincide();
	}

	protected bool Coincide()
	{
		if (m_Local.Count() == 0 || m_Local.Count() != m_Origen.Count()) return false;
		EntityAI copia = m_Local.Get(0);
		if (copia == null || copia.GetHierarchyParent() != null || !EsPropio(copia, 0)) return false;
		for (int i = 0; i < m_Local.Count(); i++)
		{
			EntityAI modelo = m_Local.Get(i);
			EntityAI original = m_Origen.Get(i);
			if (!MismaVariante(modelo, original)) return false;
			if (i == 0) continue;
			EntityAI host = m_Local.Get(m_Padre.Get(i));
			if (!host || !host.GetInventory() || host.GetInventory().FindAttachment(m_Slot.Get(i)) != modelo) return false;
			if (modelo.GetType() == "TK_417_HK_G28_Buffer_Tube_StockAdapter")
			{
				if (modelo.GetAnimationPhase("lfv_g28_length") != original.GetAnimationPhase("lfv_g28_length")) return false;
			}
		}
		return true;
	}



	bool Pintar(ItemPreviewWidget vista, LFV_BancoFuente fuente, int revision, int ranura, EntityAI pieza, bool retirar)
	{
		EntityAI raiz = null;
		if (fuente != null) raiz = fuente.GetRaiz();
		if (!vista || !raiz || !GetGame() || GetGame().IsServer()) return Actual(vista, raiz);
		if (pieza == null && !retirar) return Actual(vista, raiz);
		LimpiarPlan();
		if (!Preparar(fuente, raiz, ranura, pieza, retirar)) return Actual(vista, raiz);
		if (m_Vista != vista || m_ArmaReal != raiz || m_Revision != revision || m_Candidata != pieza || !Coincide())
		{
			Soltar();
			m_ArmaReal = raiz;
			m_Candidata = pieza;
			m_Revision = revision;
			if (!Crear(raiz)) return Actual(vista, raiz);
			m_Vista = vista;
		}
		EntityAI copia = m_Local.Get(0);
		if (vista.GetItem() != copia)
		{
			vista.SetItem(copia);
			if (vista.GetItem() != copia) return Actual(vista, raiz);
			vista.SetView(copia.GetViewIndex());
		}
		return true;
	}
};
