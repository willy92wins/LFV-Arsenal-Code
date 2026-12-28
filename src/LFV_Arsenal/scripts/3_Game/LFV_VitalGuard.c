


































































































class LFV_VitalGuard
{


	protected static bool NoBloquea(string key)
	{
		if (key == "stock") return true;
		if (key == "stock_adapter") return true;
		if (key == "handguard") return true;
		if (key == "tactical_battery") return true;
		if (key == "optic_battery") return true;
		if (key == "receiver") return true;
		return false;
	}




	protected static bool EsMecanica(string key)
	{
		if (key == "bolt") return true;
		if (key == "barrel") return true;
		return false;
	}


	protected static string ClaveMecanica(int index)
	{
		if (index == 0) return "bolt";
		if (index == 1) return "barrel";
		return "";
	}




	protected static bool SoloAlimenta(string key)
	{
		if (key == "magazine") return true;
		return false;
	}


	protected static string NombrePieza(string key)
	{
		if (key == "bolt") return "cerrojo";
		if (key == "barrel") return "canon";
		if (key == "magazine") return "cargador";
		if (key == "pistolgrip") return "pistolete";
		if (key == "stock") return "culata";
		if (key == "handguard") return "guardamanos";
		if (key == "stock_adapter") return "adaptador de culata";
		if (key == "receiver_optic") return "optica del receptor";
		if (key == "hg_rail_top") return "rail superior";
		if (key == "hg_optic") return "optica del guardamanos";
		if (key == "muzzle") return "boca";
		if (key == "foregrip") return "empunadura delantera";
		if (key == "bipod") return "bipode";
		if (key == "tactical") return "modulo tactico";
		if (key == "tactical_battery") return "bateria del modulo tactico";
		if (key == "optic_battery") return "bateria de la optica";
		if (key == "receiver") return "receptor";
		return key;
	}



	protected static bool Tiene(LFV_PartDefinition parts[], int n, string key)
	{
		int i;
		LFV_PartDefinition part;
		for (i = 0; i < n; i++)
		{
			part = parts[i];
			if (part == null) continue;
			if (part.kind == key) return true;
		}
		return false;
	}


	protected static bool Expuesta(LFV_WeaponProfile w, string key)
	{
		int i;
		for (i = 0; i < w.slotKeys.Count(); i++)
		{
			if (w.slotKeys.Get(i) == key) return true;
		}
		return false;
	}


	protected static bool PadreOcupado(LFV_SlotDefinition slot, LFV_PartDefinition parts[], int n, out string razon)
	{
		LFV_SlotDefinition parent;
		razon = "";

		if (slot.depth <= 1) return true;
		if (slot.parentKey == "")
		{
			razon = "Ranura C sin padre fisico: " + slot.key;
			return false;
		}
		parent = LFV_AssemblyConfig.GetSlot(slot.parentKey);
		if (parent == null)
		{
			razon = "Padre fisico no definido para " + slot.key + ": " + slot.parentKey;
			return false;
		}

		if (parent.mark == LFV_SlotMark.INTEGRATED) return true;
		return Tiene(parts, n, slot.parentKey);
	}


	protected static bool Exigir(LFV_SlotDefinition slot, LFV_PartDefinition parts[], int n, out string razon)
	{
		razon = "";
		if (Tiene(parts, n, slot.key)) return true;
		razon = "Falta pieza vital: " + NombrePieza(slot.key);
		return false;
	}



	static bool CanFire(LFV_WeaponProfile w, LFV_PartDefinition parts[], int n, out string razon)
	{
		string ranura;
		return CanFireDetalle(w, parts, n, razon, ranura);
	}





	static bool CanFireDetalle(LFV_WeaponProfile w, LFV_PartDefinition parts[], int n, out string razon, out string ranura)
	{
		int i;
		int m;
		string key;
		string parentErr;
		string falta;
		bool required;
		bool parentOk;
		bool ok;
		LFV_SlotDefinition slot;

		razon = "";
		ranura = "-";

		if (w == null) return true;
		if (n < 0)
		{
			razon = "Recuento de piezas invalido";
			return false;
		}
		if (w.slotKeys == null || w.vitalKeys == null)
		{
			razon = "Perfil sin listas de ranuras";
			return false;
		}



		if (w.profileError != "")
		{
			razon = "Perfil invalido: " + w.profileError;
			return false;
		}




		for (m = 0; m < 2; m++)
		{
			key = ClaveMecanica(m);
			if (key == "") continue;
			if (!Expuesta(w, key)) continue;
			slot = LFV_AssemblyConfig.GetSlot(key);
			if (slot == null)
			{
				ranura = key;
				razon = "Ranura mecanica no definida: " + key;
				return false;
			}
			if (slot.mark == LFV_SlotMark.INTEGRATED) continue;
			ok = Exigir(slot, parts, n, falta);
			if (!ok)
			{
				ranura = key;
				razon = falta;
				return false;
			}
		}


		for (i = 0; i < w.vitalKeys.Count(); i++)
		{
			key = w.vitalKeys.Get(i);
			if (key == "") continue;
			if (NoBloquea(key)) continue;


			if (SoloAlimenta(key)) continue;
			if (EsMecanica(key))
			{


				if (!Expuesta(w, key))
				{
					ranura = key;
					razon = "Ranura vital no expuesta: " + key;
					return false;
				}
				continue;
			}
			slot = LFV_AssemblyConfig.GetSlot(key);
			if (slot == null)
			{
				ranura = key;
				razon = "Ranura vital no definida: " + key;
				return false;
			}
			if (slot.mark == LFV_SlotMark.INTEGRATED) continue;

			if (slot.mark == LFV_SlotMark.REQUIRED)
			{
				required = true;
			}
			else if (slot.mark == LFV_SlotMark.CONDITIONAL)
			{
				parentOk = PadreOcupado(slot, parts, n, parentErr);
				if (parentErr != "")
				{
					ranura = key;
					razon = parentErr;
					return false;
				}
				required = parentOk;
			}
			else if (slot.mark == LFV_SlotMark.OPTIONAL)
			{
				required = false;
			}
			else
			{
				ranura = key;
				razon = "Marca de ranura invalida: " + key;
				return false;
			}

			if (!required) continue;
			ok = Exigir(slot, parts, n, falta);
			if (!ok)
			{
				ranura = key;
				razon = falta;
				return false;
			}
		}

		return true;
	}
};
