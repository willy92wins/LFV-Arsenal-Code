




































class LFV_BancoUI_Sustituciones extends LFV_BancoUI_Feedback
{






	void LFV_BancoUI_Sustituciones(LFV_BancoFuente fuente = null)
	{
		m_Fuente = fuente;
	}



	override protected void CargarPiezas()
	{
		super.CargarPiezas();


		if (!m_Fuente || m_Ranura < 0 || !m_Montaje || m_VerIncompatibles)
			return;



		if (!m_Fuente.GetRanuraOcupante(m_Ranura))
			return;
		array<EntityAI> todas = new array<EntityAI>;
		m_Fuente.GetPiezasDisponibles(m_Ranura, todas);
		array<EntityAI> sustituciones = new array<EntityAI>;
		foreach (EntityAI pieza : todas)
		{
			if (!pieza)
				continue;
			if (m_Fuente.ComprobarMontaje(m_Ranura, pieza) == LFV_BancoRechazo.SLOT_OCCUPIED)
				sustituciones.Insert(pieza);
		}
		if (sustituciones.Count() == 0)
			return;



		OrdenarPorNombre(sustituciones, null);
		foreach (EntityAI cand : sustituciones)
		{
			m_Piezas.Insert(cand);
			m_PiezasCodigo.Insert(LFV_BancoRechazo.SLOT_OCCUPIED);
		}
	}
};
