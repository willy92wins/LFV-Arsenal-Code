
































































class LFV_BancoUIIcon
{

	static const string TABLA = "CfgLFVArsenal Iconos";



	static const string GENERICO_SEGURO = "set:dayz_inventory image:missing";


	protected static ref map<string, string> s_Cache;


	protected static string s_Generico;








	static string IconFor(string classname)
	{
		if (classname == "") return "";
		string ruta = Resolver(classname);
		if (ruta == "") ruta = Generico();
		return ruta;
	}



	static string IconForTipo(string tipo)
	{
		string ruta = "";
		if (tipo != "") ruta = IconoTipoConfig(tipo);
		if (ruta == "") ruta = Generico();
		return ruta;
	}



	static bool TieneIconoPropio(string classname)
	{
		return Resolver(classname) != "";
	}




	static bool Aplicar(ImageWidget widget, string classname)
	{
		if (widget == null) return false;

		string ruta = IconFor(classname);
		if (ruta == "")
		{
			widget.Show(false);
			return false;
		}
		if (!widget.LoadImageFile(0, ruta))
		{
			widget.Show(false);
			return false;
		}
		widget.SetImage(0);
		widget.Show(true);
		return true;
	}


	static void Reset()
	{
		s_Cache = null;
		s_Generico = "";
	}






	protected static string Resolver(string classname)
	{
		if (classname == "") return "";

		if (s_Cache == null) s_Cache = new map<string, string>;
		if (s_Cache.Contains(classname)) return s_Cache.Get(classname);

		string ruta = "";


		ruta = LFV_AssemblyConfig.CfgText(TABLA + " Clases " + classname + " icono");


		if (ruta == "")
		{
			ruta = LFV_AssemblyConfig.CfgText("CfgVehicles " + classname + " LFV_Part icono");
		}
		if (ruta == "")
		{
			ruta = LFV_AssemblyConfig.CfgText("CfgWeapons " + classname + " LFV_Assembly icono");
		}


		if (ruta == "")
		{
			LFV_PartDefinition pieza = LFV_AssemblyConfig.GetPart(classname);
			if (pieza != null) ruta = IconoTipoConfig(pieza.kind);
		}


		if (ruta == "")
		{
			LFV_WeaponProfile perfil = LFV_AssemblyConfig.GetProfile(classname);
			if (perfil != null && perfil.profileId != "")
			{
				ruta = LFV_AssemblyConfig.CfgText(TABLA + " Armas " + perfil.profileId + " icono");
			}
		}

		if (ruta != "") s_Cache.Set(classname, ruta);
		return ruta;
	}


	protected static string IconoTipoConfig(string tipo)
	{
		if (tipo == "") return "";
		return LFV_AssemblyConfig.CfgText(TABLA + " Tipos " + tipo + " icono");
	}


	protected static string Generico()
	{
		if (s_Generico != "") return s_Generico;
		string ruta = LFV_AssemblyConfig.CfgText(TABLA + " generico");
		if (ruta == "") ruta = GENERICO_SEGURO;
		s_Generico = ruta;
		return s_Generico;
	}
};
