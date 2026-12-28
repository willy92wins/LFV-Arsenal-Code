










class LFV_BancoApertura
{

	protected static EntityAI s_Pendiente;



	static void Solicitar(EntityAI arma)
	{
		if (arma == null) return;
		s_Pendiente = arma;
	}


	static EntityAI Consumir()
	{
		EntityAI arma = s_Pendiente;
		s_Pendiente = null;
		return arma;
	}

	static bool Hay()
	{
		return s_Pendiente != null;
	}



	static void Limpiar()
	{
		s_Pendiente = null;
	}
};
