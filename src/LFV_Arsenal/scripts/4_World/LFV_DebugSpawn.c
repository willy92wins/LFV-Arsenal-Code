










class LFV_DebugSpawn
{



	static void Poblar(Weapon_Base arma, array<string> piezas, string magCls)
	{
		if (arma == null) return;
		if (piezas != null && piezas.Count() > 0)
		{
			array<string> orden = OrdenarPorProfundidad(piezas);
			for (int i = 0; i < orden.Count(); i++)
			{
				string cls = orden.Get(i);
				if (cls == "") continue;
				MontarPieza(arma, cls);
			}
		}
		if (s_SinMag) return;
		if (magCls != "")
		{
			arma.SpawnAttachedMagazine(magCls, Weapon_Base.SAMF_DEFAULT);
			return;
		}
		string tipo = arma.GetType();
		if (g_Game.ConfigIsExisting("CfgWeapons " + tipo + " chamberableFrom"))
		{
			arma.SpawnAmmo("", Weapon_Base.SAMF_DEFAULT);
		}
	}


	static void PoblarSinMag(Weapon_Base arma)
	{
		if (arma == null) return;
		s_SinMag = true;
		arma.OnDebugSpawn();
		s_SinMag = false;
	}

	static bool TieneKit(string clase)
	{
		if (clase == "") return false;
		AsegurarKit();
		return s_ConKit.Contains(clase);
	}


	protected static array<string> OrdenarPorProfundidad(array<string> piezas)
	{
		array<string> salida = new array<string>;
		array<int> profundidades = new array<int>;
		for (int i = 0; i < piezas.Count(); i++)
		{
			string cls = piezas.Get(i);
			if (cls == "") continue;
			int prof = Profundidad(cls);
			int pos = salida.Count();
			while (pos > 0 && profundidades.Get(pos - 1) > prof)
			{
				pos = pos - 1;
			}
			if (pos >= salida.Count())
			{
				salida.Insert(cls);
				profundidades.Insert(prof);
			}
			else
			{
				salida.InsertAt(cls, pos);
				profundidades.InsertAt(prof, pos);
			}
		}
		return salida;
	}

	protected static int Profundidad(string cls)
	{
		if (cls == "") return 99;
		if (s_ProfundidadNativo == null) CargarProfundidades();
		array<string> slots = new array<string>;
		g_Game.ConfigGetTextArray("CfgVehicles " + cls + " inventorySlot", slots);
		int mejor = 99;
		for (int i = 0; i < slots.Count(); i++)
		{
			string nativo = slots.Get(i);
			if (nativo != "" && s_ProfundidadNativo.Contains(nativo))
			{
				int p = s_ProfundidadNativo.Get(nativo);
				if (p < mejor) mejor = p;
			}
		}
		return mejor;
	}

	protected static void CargarProfundidades()
	{
		s_ProfundidadNativo = new map<string, int>;
		int total = g_Game.ConfigGetChildrenCount("CfgLFVArsenal Slots");
		for (int i = 0; i < total; i++)
		{
			string key = "";
			g_Game.ConfigGetChildName("CfgLFVArsenal Slots", i, key);
			if (key == "") continue;
			string base = "CfgLFVArsenal Slots " + key;
			string nativo = "";
			g_Game.ConfigGetText(base + " native", nativo);
			if (nativo == "") continue;
			int prof = g_Game.ConfigGetInt(base + " depth");


			if (nativo == "LFV_Stock" || nativo == "LFV_Muzzle" || nativo == "LFV_ReceiverOptic")
			{
				if (prof < 2) prof = 2;
			}
			s_ProfundidadNativo.Set(nativo, prof);
		}
		s_ProfundidadNativo.Set("LFV_StockPad", 3);
	}

	protected static void MontarPieza(Weapon_Base arma, string cls)
	{

		if (cls == "TK_EOTech_EXPS3_Optic" && arma.GetType() == "TK_Uzi")
		{
			EntityAI tapa = LFV_AssemblyService.InSlot(arma, "receiver_optic");
			if (!tapa || !tapa.GetInventory() || tapa.GetType() != "TK_Uzi_Stormwerkz_Top_Cover_Rail_Mount") return;
			int toma = InventorySlots.GetSlotIdFromString("LFV_HGOptic");
			if (InventorySlots.IsSlotIdValid(toma)) tapa.GetInventory().CreateAttachmentEx(cls, toma);
			return;
		}
		array<string> slots = new array<string>;
		g_Game.ConfigGetTextArray("CfgVehicles " + cls + " inventorySlot", slots);
		if (slots.Count() == 0) return;
		for (int i = 0; i < slots.Count(); i++)
		{
			string nativo = slots.Get(i);
			if (nativo == "") continue;
			int slotId = InventorySlots.GetSlotIdFromString(nativo);
			if (!InventorySlots.IsSlotIdValid(slotId)) continue;

			EntityAI anfitrion;
			if (cls == "TK_417_HK_G28_Adjustable_Buttstock_Bttstck")
			{
				anfitrion = LFV_AssemblyService.InSlot(arma, "stock_adapter");
				if (!anfitrion || !anfitrion.GetInventory() || anfitrion.GetType() != "TK_417_HK_G28_Buffer_Tube_StockAdapter") return;
				anfitrion.GetInventory().CreateAttachmentEx(cls, slotId);
				return;
			}
			anfitrion = BuscarAnfitrion(arma, slotId, 0);
			if (anfitrion != null && anfitrion.GetInventory() != null)
			{
				EntityAI pieza = anfitrion.GetInventory().CreateAttachmentEx(cls, slotId);
				if (pieza != null) return;
			}
		}


		if (arma.GetInventory() != null)
		{
			for (int j = 0; j < slots.Count(); j++)
			{
				string nat = slots.Get(j);
				if (nat == "") continue;
				int sid = InventorySlots.GetSlotIdFromString(nat);
				if (!InventorySlots.IsSlotIdValid(sid)) continue;
				EntityAI suelta = arma.GetInventory().CreateAttachmentEx(cls, sid);
				if (suelta != null) return;
			}
		}
	}


	protected static EntityAI BuscarAnfitrion(EntityAI nodo, int slotId, int nivel)
	{
		if (nodo == null) return null;
		if (nivel > 4) return null;
		GameInventory inv = nodo.GetInventory();
		if (inv == null) return null;
		if (inv.HasAttachmentSlot(slotId) && inv.FindAttachment(slotId) == null) return nodo;
		int total = inv.AttachmentCount();
		for (int i = 0; i < total; i++)
		{
			EntityAI hijo = inv.GetAttachmentFromIndex(i);
			if (hijo == null) continue;
			EntityAI hit = BuscarAnfitrion(hijo, slotId, nivel + 1);
			if (hit != null) return hit;
		}
		return null;
	}

	static void AsegurarKit()
	{
		if (s_ConKit != null) return;
		s_ConKit = new map<string, bool>;
		s_ConKit.Set("TK_9A91", true);
		s_ConKit.Set("TK_AA12", true);
		s_ConKit.Set("TK_ADAR215", true);
		s_ConKit.Set("TK_AK101", true);
		s_ConKit.Set("TK_AK102", true);
		s_ConKit.Set("TK_AK103", true);
		s_ConKit.Set("TK_AK104", true);
		s_ConKit.Set("TK_AK12", true);
		s_ConKit.Set("TK_AK308", true);
		s_ConKit.Set("TK_AK50", true);
		s_ConKit.Set("TK_AK545", true);
		s_ConKit.Set("TK_AK74", true);
		s_ConKit.Set("TK_AK74M", true);
		s_ConKit.Set("TK_AKM", true);
		s_ConKit.Set("TK_AKMS", true);
		s_ConKit.Set("TK_AKS74", true);
		s_ConKit.Set("TK_AKS74U", true);
		s_ConKit.Set("TK_APS", true);
		s_ConKit.Set("TK_ASH12", true);
		s_ConKit.Set("TK_AUG", true);
		s_ConKit.Set("TK_AVT40", true);
		s_ConKit.Set("TK_AXMC", true);
		s_ConKit.Set("TK_DVL10", true);
		s_ConKit.Set("TK_DeagleL5", true);
		s_ConKit.Set("TK_FiveSeven", true);
		s_ConKit.Set("TK_G28", true);
		s_ConKit.Set("TK_G36", true);
		s_ConKit.Set("TK_GLOCK18C", true);
		s_ConKit.Set("TK_Glock17", true);
		s_ConKit.Set("TK_Glock19X", true);
		s_ConKit.Set("TK_HK416", true);
		s_ConKit.Set("TK_KS23", true);
		s_ConKit.Set("TK_M16A1", true);
		s_ConKit.Set("TK_M16A2", true);
		s_ConKit.Set("TK_M1911A1", true);
		s_ConKit.Set("TK_M1A", true);
		s_ConKit.Set("TK_M3S90", true);
		s_ConKit.Set("TK_M3S90_Tube", true);
		s_ConKit.Set("TK_M4A1", true);
		s_ConKit.Set("TK_M590", true);
		s_ConKit.Set("TK_M60", true);
		s_ConKit.Set("TK_M60_v1", true);
		s_ConKit.Set("TK_M700", true);
		s_ConKit.Set("TK_M870", true);
		s_ConKit.Set("TK_M9A3", true);
		s_ConKit.Set("TK_MC255", true);
		s_ConKit.Set("TK_MCX300", true);
		s_ConKit.Set("TK_MDR", true);
		s_ConKit.Set("TK_MK17", true);
		s_ConKit.Set("TK_MK18", true);
		s_ConKit.Set("TK_MK47", true);
		s_ConKit.Set("TK_MP155", true);
		s_ConKit.Set("TK_MP18", true);
		s_ConKit.Set("TK_MP443", true);
		s_ConKit.Set("TK_MP5", true);
		s_ConKit.Set("TK_MP7A2", true);
		s_ConKit.Set("TK_MP9", true);
		s_ConKit.Set("TK_MPX", true);
		s_ConKit.Set("TK_MR133", true);
		s_ConKit.Set("TK_MR153", true);
		s_ConKit.Set("TK_MR43", true);
		s_ConKit.Set("TK_MXLR", true);
		s_ConKit.Set("TK_Mosin", true);
		s_ConKit.Set("TK_NL545", true);
		s_ConKit.Set("TK_P226R", true);
		s_ConKit.Set("TK_P90", true);
		s_ConKit.Set("TK_PB", true);
		s_ConKit.Set("TK_PKM", true);
		s_ConKit.Set("TK_PL15", true);
		s_ConKit.Set("TK_PM", true);
		s_ConKit.Set("TK_PP91", true);
		s_ConKit.Set("TK_PPSH41", true);
		s_ConKit.Set("TK_QBZ191", true);
		s_ConKit.Set("TK_RD704", true);
		s_ConKit.Set("TK_RFB", true);
		s_ConKit.Set("TK_RPD", true);
		s_ConKit.Set("TK_RPK16", true);
		s_ConKit.Set("TK_RSASS", true);
		s_ConKit.Set("TK_RSh12", true);
		s_ConKit.Set("TK_Radian", true);
		s_ConKit.Set("TK_Rhino", true);
		s_ConKit.Set("TK_SA58", true);
		s_ConKit.Set("TK_SAIGA9", true);
		s_ConKit.Set("TK_SAKO", true);
		s_ConKit.Set("TK_SKS", true);
		s_ConKit.Set("TK_SP81", true);
		s_ConKit.Set("TK_SPEAR", true);
		s_ConKit.Set("TK_SR1MP", true);
		s_ConKit.Set("TK_SR25", true);
		s_ConKit.Set("TK_SR2M", true);
		s_ConKit.Set("TK_SR3M", true);
		s_ConKit.Set("TK_STM9", true);
		s_ConKit.Set("TK_SV98", true);
		s_ConKit.Set("TK_SVD", true);
		s_ConKit.Set("TK_SVDK", true);
		s_ConKit.Set("TK_Saiga12K", true);
		s_ConKit.Set("TK_T5000", true);
		s_ConKit.Set("TK_TOZ106", true);
		s_ConKit.Set("TK_TT", true);
		s_ConKit.Set("TK_TX15", true);
		s_ConKit.Set("TK_Type20", true);
		s_ConKit.Set("TK_UMP", true);
		s_ConKit.Set("TK_USP", true);
		s_ConKit.Set("TK_UTES", true);
		s_ConKit.Set("TK_Uzi", true);
		s_ConKit.Set("TK_UziPro", true);
		s_ConKit.Set("TK_VEPR101", true);
		s_ConKit.Set("TK_VEPR136", true);
		s_ConKit.Set("TK_VPO215", true);
		s_ConKit.Set("TK_VSK94", true);
		s_ConKit.Set("TK_VSS", true);
		s_ConKit.Set("TK_Val", true);
		s_ConKit.Set("TK_ValMod4", true);
		s_ConKit.Set("TK_Vector", true);
		s_ConKit.Set("TK_Velociraptor", true);
	}

	protected static ref map<string, int> s_ProfundidadNativo;
	protected static ref map<string, bool> s_ConKit;
	protected static bool s_SinMag;
};



class TK_9A91 extends Vikhr
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_9a91_KBP_9a91_Hndgrd");
		kit.Insert("TK_9A91_KBP_Bttstck");
		kit.Insert("TK_9A91_KBP_Grip");
		kit.Insert("TK_9a91_KBP_Handguard_Retainer_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_9A91_9A91_20Rnd");
	}
};

class TK_AA12 extends Saiga
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AA12_MPS_457mm_12g_Barrel");
		kit.Insert("TK_AA12_MPS_Bttstck");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AA12_8Rnd");
	}
};

class TK_ADAR215 extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AR15_Adar_406mm_Barrel");
		kit.Insert("TK_AR15_Adar_Wood_V1_Hndgrd");
		kit.Insert("TK_AR15_Colt_Stock_Tube_Adar215_StockAdapter");
		kit.Insert("TK_AR15_Adar_Wood_V1_Grip");
		kit.Insert("TK_AR15_Colt_USGI_A2_556x45_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_STANAG_Colt_30Rnd");
	}
};

class TK_AK101 extends AK101
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK_Izhmash_AK74M_Plastic_Hndgrd");
		kit.Insert("TK_AK74M_Izhmash_AK74M_Bttstck");
		kit.Insert("TK_AK_Izhmash_AK74_Plastic_Grip");
		kit.Insert("TK_AK_Izhmash_AK101_556x45_Muzzle");
		kit.Insert("TK_AK10x_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK_6L29_30Rnd");
	}
};

class TK_AK102 extends AK101
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK_Izhmash_AK74M_Plastic_Ak102_Hndgrd");
		kit.Insert("TK_AK74M_Izhmash_AK74M_Ak102_Bttstck");
		kit.Insert("TK_AK_Izhmash_AK74_Plastic_Ak102_Grip");
		kit.Insert("TK_AK102_Izhmash_556x45_Muzzle");
		kit.Insert("TK_AK10x_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK_6L29_30Rnd");
	}
};

class TK_AK103 extends AK101
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK_Izhmash_AK74M_Plastic_Ak103_Hndgrd");
		kit.Insert("TK_AK74M_Izhmash_AK74M_Ak103_Bttstck");
		kit.Insert("TK_AK_Izhmash_AK74_Plastic_Ak103_Grip");
		kit.Insert("TK_AK103_Izhmash_762x39_Muzzle");
		kit.Insert("TK_AK10x_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK_6l10_30Rnd");
	}
};

class TK_AK104 extends AKM
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK74M_Izhmash_AK74M_Ak104_Bttstck");
		kit.Insert("TK_AK_Izhmash_AK74_Plastic_Ak104_Grip");
		kit.Insert("TK_AK_Izhmash_AKM_762x39_Muzzle");
		kit.Insert("TK_AK10x_EKB_OKP7_Dovetail_Optic");
		kit.Insert("TK_AK_Izhmash_AK74M_Plastic_Ak104_Hndgrd");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK_6l10_30Rnd");
	}
};

class TK_AK12 extends AK74
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK12_Izhmash_Hndgrd");
		kit.Insert("TK_AK12_Izhmash_Tube_Bttstck");
		kit.Insert("TK_AR15_Izhmash_AK12_Bttstck");
		kit.Insert("TK_AK12_Izhmash_Grip");
		kit.Insert("TK_AK12_Izhmash_Brake_Compensator");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		kit.Insert("TK_All_Bcm_Mod_3_Foregrip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK74_6l20_30Rnd");
	}
};

class TK_AK308 extends AK101
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK308_Izhmash_AK308_Hndgrd");
		kit.Insert("TK_AK12_Izhmash_Tube_Ak308_Bttstck");
		kit.Insert("TK_AR15_Izhmash_AK12_Ak308_Bttstck");
		kit.Insert("TK_AK12_Izhmash_Ak308_Grip");
		kit.Insert("TK_AK308_Izhmash_Flash_Hider_762x51_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		kit.Insert("TK_All_Bcm_Mod_3_Foregrip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK308_20Rnd");
	}
};

class TK_AK50 extends AKM
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK_Izhmash_AK74_Plastic_Ak50_Grip");
		kit.Insert("TK_AK50_Theakguy_AK50_Muzzle_Brake_127x99_Compensator");
		kit.Insert("TK_PKM_ZID_PK_Bipod");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK50_10Rnd");
	}
};

class TK_AK545 extends AK74
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK_Sag_Mk3_Chassis_Ak545_Type_Hndgrd");
		kit.Insert("TK_AK_SAG_Tube_Bttstck");
		kit.Insert("TK_AR15_High_Standart_M4ss_Bttstck");
		kit.Insert("TK_AK_SI_Enhanced_Grip");
		kit.Insert("TK_AK74M_Izhmash_545x39_Ak545_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK545_6l23_30Rnd");
	}
};

class TK_AK74 extends AK74
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK74_Izhmash_Wood_Hndgrd");
		kit.Insert("TK_AK74_Izhmash_AK74_Wood_Bttstck");
		kit.Insert("TK_AK_Izhmash_AK74_Bakelit_Grip");
		kit.Insert("TK_AK74_Izhmash_545x39_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK74_6l20_30Rnd");
	}
};

class TK_AK74M extends AK74
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK_Izhmash_AK74M_Plastic_Ak74m_Hndgrd");
		kit.Insert("TK_AK74M_Izhmash_AK74M_Ak74m_Bttstck");
		kit.Insert("TK_AK_Izhmash_AK74_Plastic_Ak74m_Grip");
		kit.Insert("TK_AK74M_Izhmash_545x39_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK74_6l20_30Rnd");
	}
};

class TK_AKM extends AKM
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK74_Izhmash_Wood_Hndgrd");
		kit.Insert("TK_AK_Izhmash_AKM_Wood_Bttstck");
		kit.Insert("TK_AK_Izhmash_AKM_Bakelit_Grip");
		kit.Insert("TK_AK_Izhmash_AKM_762x39_Muzzle");
		kit.Insert("TK_Dovetail_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK_6l10_30Rnd");
	}
};

class TK_AKMS extends AKM
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AKMS_Izhmash_Bttstck");
		kit.Insert("TK_AK_Izhmash_AKM_Bakelit_Akms_Grip");
		kit.Insert("TK_AK_Izhmash_AKM_762x39_Muzzle");
		kit.Insert("TK_Dovetail_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK_6l10_30Rnd");
	}
};

class TK_AKS74 extends AK74
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK74_Izhmash_Wood_Hndgrd");
		kit.Insert("TK_AKS74_Izhmash_Bttstck");
		kit.Insert("TK_AKS74_Izhmash_Bakelit_Grip");
		kit.Insert("TK_AK74_Izhmash_545x39_Aks74_Muzzle");
		kit.Insert("TK_Dovetail_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK74_6l20_30Rnd");
	}
};

class TK_AKS74U extends AKS74U
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AKS74U_Izhmash_Bttstck");
		kit.Insert("TK_AKS74_Izhmash_Bakelit_Aks74u_Grip");
		kit.Insert("TK_AKS74U_Izhmash_545x39_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK74_6l20_30Rnd");
	}
};

class TK_APS extends MakarovIJ70_Base
{
	override void OnDebugSpawn()
	{
		LFV_DebugSpawn.Poblar(this, new array<string>, "TK_Mag_APS_APS_APB_20Rnd");
	}
};

class TK_ASH12 extends Aug_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_CKIB_Ash12_Hndgrd");
		kit.Insert("TK_CKIB_Ash12_127x55_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_Ash12_10Rnd");
	}
};

class TK_AUG extends Aug
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Aug_Steyr_A1_508mm_556x45_Barrel");
		kit.Insert("TK_Aug_Steyr_Closed_Flash_Hider_556x45_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_Aug_Steyr_30Rnd");
	}
};

class TK_AVT40 extends SVD_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AVT40_TOZ_Wood_Bttstck");
		kit.Insert("TK_SVT40_TOZ_762x54r_Muzzle");
		kit.Insert("TK_Dovetail_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_SVT40_10Rnd");
	}
};

class TK_AXMC extends Scout_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AXMC_Accuracy_International_686mm_86x70_Barrel");
		kit.Insert("TK_Axmc_16_Inch_Keymod_Hndgrd");
		kit.Insert("TK_Ax_Accuracy_International_Ax_Butt_Stock_Bttstck");
		kit.Insert("TK_Ax_Accuracy_International_Ax_Grip_Grip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AX_AI_10Rnd");
	}
};

class TK_DVL10 extends Scout_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_DVL10_M2_660mm_Barrel");
		kit.Insert("TK_DVL10_Lobaev_Bttstck");
		kit.Insert("TK_AR15_Hogue_Overmolded_Grip");
		kit.Insert("TK_DVL_10_Lobaev_DVL_10_M2_308_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_DVL10_10Rnd");
	}
};

class TK_DeagleL5 extends Glock19_Base
{
	override void OnDebugSpawn()
	{
		LFV_DebugSpawn.Poblar(this, new array<string>, "TK_Mag_DeagleL5_7Rnd");
	}
};

class TK_FiveSeven extends Glock19_Base
{
	override void OnDebugSpawn()
	{
		LFV_DebugSpawn.Poblar(this, new array<string>, "TK_Mag_FiveSeven_FN_20Rnd");
	}
};

class TK_G28 extends FAL_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_417_HK_G28_Buffer_Tube_StockAdapter");
		kit.Insert("TK_417_HK_G28_Adjustable_Buttstock_Bttstck");
		kit.Insert("TK_417_HK_417_Adjustable_Buttstock_Cheek_Bttstck");
		kit.Insert("TK_AR15_HK_Battle_Grip_Beavertail_Ral_Grip");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_HK417_HK_20Rnd");
	}
};

class TK_G36 extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_G36_HK_Buttstock_Bttstck");
		kit.Insert("TK_G36_HK_4_Prong_Flash_Hider_556x45_Muzzle");
		kit.Insert("TK_G36_HK_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_G36_HK_30Rnd");
	}
};

class TK_GLOCK18C extends Glock19_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_GLOCK18C_Glock_18C_114mm_9x19_Barrel");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_Glock_17Rnd");
	}
};

class TK_Glock17 extends Glock19_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Glock_Alpha_Wolf_Thread_Protector_9x19_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_Glock_17Rnd");
	}
};

class TK_Glock19X extends Glock19_Base
{
	override void OnDebugSpawn()
	{
		LFV_DebugSpawn.Poblar(this, new array<string>, "TK_Mag_Glock_W_Pad_19Rnd");
	}
};

class TK_HK416 extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AR15_HK_HK416A5_Upper");
		kit.Insert("TK_416_HK_368mm_556x45_Barrel");
		kit.Insert("TK_416_HK_Quad_Rail_Hndgrd");
		kit.Insert("TK_AR15_HK_Enhanced_Stock_Tube_StockAdapter");
		kit.Insert("TK_AR15_HK_E1_Bttstck");
		kit.Insert("TK_AR15_HK_Grip_V2_Grip");
		kit.Insert("TK_AR15_Colt_USGI_A2_556x45_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		kit.Insert("TK_All_Bcm_Mod_3_Foregrip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_STANAG_Colt_30Rnd");
	}
};

class TK_KS23 extends Saiga
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_KS23_510mm_23x75_Barrel");
		kit.Insert("TK_KS23_TOZ_KS23M_Hndgrd");
		kit.Insert("TK_KS23_TOZ_Metal_Bttstck");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_KS23_3Rnd");
	}
};

class TK_M16A1 extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AR15_Colt_M16A1E1_Upper");
		kit.Insert("TK_AR15_Colt_M16_508mm_556x45_Barrel");
		kit.Insert("TK_AR15_Colt_M16A1_Hndgrd");
		kit.Insert("TK_AR15_Colt_M16A1_Type_7_Bttstck");
		kit.Insert("TK_AR15_Colt_A1_Grip");
		kit.Insert("TK_AR15_Colt_USGI_A1_3_Prong_Flash_Hider_556x45_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_STANAG_Colt_30Rnd");
	}
};

class TK_M16A2 extends M16A2_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AR15_Colt_M16A2_Upper");
		kit.Insert("TK_AR15_Colt_M16A2_508mm_556x45_Barrel");
		kit.Insert("TK_AR15_Colt_M16A2_Hndgrd");
		kit.Insert("TK_AR15_Colt_M16A1_Type_7_Bttstck");
		kit.Insert("TK_AR15_Colt_A2_M16A2_Grip");
		kit.Insert("TK_AR15_Colt_USGI_A2_556x45_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_STANAG_Colt_30Rnd");
	}
};

class TK_M1911A1 extends Colt1911
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_M1911_Anarchy_Outdoors_Muzzle_Brake_1143x23_Compensator");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_M1911_Colt_M1911A1_7Rnd");
	}
};

class TK_M1A extends M14_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_M1a_Springfield_Armory_Socom_16_Bttstck");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_M14_20Rnd");
	}
};

class TK_M3S90 extends Saiga
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_M3_Benelli_500mm_12g_Barrel");
		kit.Insert("TK_M3_Benelli_Forend_Hndgrd");
		kit.Insert("TK_M3_Benelli_Pistol_Grip_Synthetic_Stock_Bttstck");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_M3_7Rnd");
	}
};

class TK_M4A1 extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AR15_Colt_M4A1_Upper");
		kit.Insert("TK_AR15_370mm_Barrel");
		kit.Insert("TK_AR15_Colt_M4_Hndgrd");
		kit.Insert("TK_AR15_Colt_Stock_Tube_StockAdapter");
		kit.Insert("TK_AR15_Colt_N1_Bttstck");
		kit.Insert("TK_AR15_Colt_A2_Grip");
		kit.Insert("TK_AR15_Colt_USGI_A2_556x45_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_STANAG_Colt_30Rnd");
	}
};

class TK_M590 extends Mp133Shotgun_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_M590_508mm_12g_Barrel");
		kit.Insert("TK_M590_Hndgrd");
		kit.Insert("TK_M590_Bttstck");
		LFV_DebugSpawn.Poblar(this, kit, "");
	}
};

class TK_M700 extends Scout_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_M700_Remington_Heavy_660mm_Barrel");
		kit.Insert("TK_M700_Magpul_Pro_700_Chassis_Bttstck");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_M700_Magpul_PMAG_AC_5Rnd");
	}
};

class TK_M870 extends Mp133Shotgun_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_870_Remington_508mm_12g_Barrel");
		kit.Insert("TK_870_Remington_Speedfeed_Short_Hndgrd");
		kit.Insert("TK_870_Remington_SPS_Bttstck");
		LFV_DebugSpawn.Poblar(this, kit, "");
	}
};

class TK_M9A3 extends Glock19_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_M9_Beretta_M9a3_Protector_9x19_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_M9_M9A3_17Rnd");
	}
};

class TK_MCX300 extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Mcx_SIG_Mcx_Gen1_105_Inch_Hndgrd");
		kit.Insert("TK_AR15_Colt_M16A1_Type_7_Bttstck");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_STANAG_Magpul_PMAG_M3_BLK_30Rnd");
	}
};

class TK_MDR extends Aug
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_MDR_DT_406mm_556x45_Barrel");
		kit.Insert("TK_MDR_DT_MDR_Hndgrd");
		kit.Insert("TK_MDR_DT_MDR_Grip");
		kit.Insert("TK_AR15_Colt_USGI_A2_556x45_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_STANAG_Colt_30Rnd");
	}
};

class TK_MK17 extends FAL_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Mk16_FN_Scar_Folding_Stock_Bttstck");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_MK17_FN_20Rnd");
	}
};

class TK_MK18 extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_MK18_Sword_Mjolnir_Upper");
		kit.Insert("TK_MK18_Sword_Mjolnir_610mm_86x70_Barrel");
		kit.Insert("TK_MK18_Sword_Mjolnir_18_Inch_Hndgrd");
		kit.Insert("TK_AR15_Colt_A2_Bttstck");
		kit.Insert("TK_AR15_Colt_A2_Grip");
		kit.Insert("TK_MK18_Sword_Mjolnir_Hammer");
		kit.Insert("TK_MK18_Sword_Mjolnir_Trigger");
		kit.Insert("TK_MK18_Sword_Mjolnir_Selector");
		kit.Insert("TK_MK18_Sword_Mjolnir_BoltCatch");
		kit.Insert("TK_MK18_Sword_Mjolnir_MagRelease");
		kit.Insert("TK_MK18_Sword_Mjolnir_TriggerGroup");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_MK18_Mjolnir_10Rnd");
	}
};

class TK_MK47 extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_MK47_CMMG_MK47_Upper");
		kit.Insert("TK_MK47_CMMG_409mm_762x39_Barrel");
		kit.Insert("TK_MK47_CMMG_Mk3_RML15_Hndgrd");
		kit.Insert("TK_AR15_CMMG_Mil_Spec_Tube_StockAdapter");
		kit.Insert("TK_AR15_Colt_A2_Bttstck");
		kit.Insert("TK_AR15_Colt_A2_Grip");
		kit.Insert("TK_MK47_CMMG_Hammer");
		kit.Insert("TK_MK47_CMMG_Trigger");
		kit.Insert("TK_MK47_CMMG_Selector");
		kit.Insert("TK_MK47_CMMG_TriggerGroup");
		kit.Insert("TK_AK_CNC_Warrior_AR15_Thread_Adapter_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK_6l10_30Rnd");
	}
};

class TK_MP155 extends Saiga
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_MP155_Kalashnikov_660mm_12g_Barrel");
		kit.Insert("TK_MP155_Izhmeh_MonteCarlo_Walnut_Hndgrd");
		kit.Insert("TK_MP155_Izhmeh_MonteCarlo_Walnut_Bttstck");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_MP155_6Rnd");
	}
};

class TK_MP18 extends Izh18_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_MP18_600mm_762x51_Barrel");
		kit.Insert("TK_MP18_Izhmash_Wood_Hndgrd");
		kit.Insert("TK_MP18_Izhmash_Wood_Bttstck");
		LFV_DebugSpawn.Poblar(this, kit, "");
	}
};

class TK_MP443 extends Glock19_Base
{
	override void OnDebugSpawn()
	{
		LFV_DebugSpawn.Poblar(this, new array<string>, "TK_Mag_MP443_18Rnd");
	}
};

class TK_MP5 extends MP5K_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_MP5_HK_Wide_Tropical_Hndgrd");
		kit.Insert("TK_MP5_HK_A2_Bttstck");
		kit.Insert("TK_MP5_HK_Noveske_Style_3_Lug_9x19_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_MP5_HK_30Rnd");
	}
};

class TK_MP7A2 extends MP5K_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_MP7_HK_40Rnd");
	}
};

class TK_MP9 extends MP5K_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_MP9_BT_Folding_Bttstck");
		kit.Insert("TK_MP9_BT_Supressor_Mount_9x19_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_MP9_BT_30Rnd");
	}
};

class TK_MPX extends MP5K_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_All_SIG_MPX_Mcx_Early_Type_Bttstck");
		kit.Insert("TK_MPX_SIG_MPX_Grip");
		kit.Insert("TK_MPX_SIG_A2_9x19_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_MPX_SIG_30Rnd");
	}
};

class TK_MR133 extends Mp133Shotgun_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_MR133_510mm_Barrel");
		kit.Insert("TK_MR133_Izhmeh_Hndgrd");
		kit.Insert("TK_MR133_Long_Bttstck");
		LFV_DebugSpawn.Poblar(this, kit, "");
	}
};

class TK_MR153 extends Saiga
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_MR153_Izhmeh_750mm_12g_Barrel");
		kit.Insert("TK_MR153_Izhmeh_Polymer_Hndgrd");
		kit.Insert("TK_MR133_Izhmeh_Plastic_Long_Bttstck");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_MR153_4Rnd");
	}
};

class TK_MR43 extends Izh18Shotgun_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_MR43_Izhmeh_725mm_12g_Barrel");
		kit.Insert("TK_MR43_Izhmeh_Buttpad_Bttstck");
		LFV_DebugSpawn.Poblar(this, kit, "");
	}
};

class TK_MXLR extends Repeater_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_MXLR_Marlin_610mm_784x49_Barrel");
		kit.Insert("TK_MXLR_Marlin_Hndgrd");
		kit.Insert("TK_MXLR_Marlin_Bttstck");
		kit.Insert("TK_M1895_Xs_Marlin_Optic_Mount_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "");
	}
};

class TK_Mosin extends Mosin9130_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Mosin_730mm_Barrel");
		kit.Insert("TK_Mosin_Wood_Bttstck");
		LFV_DebugSpawn.Poblar(this, kit, "");
	}
};

class TK_NL545 extends AK74
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_NL545_CGNL_420mm_545x39_Barrel");
		kit.Insert("TK_416_Cgnl_Nl545_105_Inch_Hndgrd");
		kit.Insert("TK_AR15_Cgnl_Stock_Tube_Bttstck");
		kit.Insert("TK_AR15_Colt_A2_Nl545_Grip");
		kit.Insert("TK_AK74_Izhmash_545x39_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK545_6l23_30Rnd");
	}
};

class TK_P226R extends Glock19_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_P226_SIG_Thread_Protector_9x19_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_P226_15Rnd");
	}
};

class TK_P90 extends MP5K_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_P90_264mm_57x28_Barrel");
		kit.Insert("TK_P90_FN_P90_57x28_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_P90_FN_P90_50Rnd");
	}
};

class TK_PB extends Pistol_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_PB_Tochmash_9x18pm_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_PM_8Rnd");
	}
};

class TK_PL15 extends Glock19_Base
{
	override void OnDebugSpawn()
	{
		LFV_DebugSpawn.Poblar(this, new array<string>, "TK_Mag_PL15_PL15_16Rnd");
	}
};

class TK_PM extends MakarovIJ70_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_PM_Izhmeh_PM_Grip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_PM_8Rnd");
	}
};

class TK_PP91 extends PM73Rak_Base
{
	override void OnDebugSpawn()
	{
		LFV_DebugSpawn.Poblar(this, new array<string>, "TK_Mag_PP91_Zmz_20Rnd");
	}
};

class TK_PPSH41 extends MP5K_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Ppsh_Zis_Ppsh41_Wood_Bttstck");
		kit.Insert("TK_PPSH41_ZIS_Trigger");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_PPSH41_35Rnd");
	}
};

class TK_QBZ191 extends AK101
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_QBZ191_Norinco_266mm_58x42_Barrel");
		kit.Insert("TK_QBZ191_Norinco_191_Polymer_Hndgrd");
		kit.Insert("TK_QBZ191_Norinco_Tube_Bttstck");
		kit.Insert("TK_QBZ191_Norinco_191_Stock_Bttstck");
		kit.Insert("TK_QBZ191_Norinco_Grip");
		kit.Insert("TK_QBZ191_Norinco_191_58x42_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_QBZ191_30Rnd");
	}
};

class TK_RD704 extends AKM
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK_RD_Adapter_Gen2_Bttstck");
		kit.Insert("TK_AR15_Colt_A2_Rd704_Bttstck");
		kit.Insert("TK_AR15_Colt_A2_Rd704_Grip");
		kit.Insert("TK_AK_Izhmash_AKM_762x39_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK_6l10_30Rnd");
	}
};

class TK_RFB extends FAL_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_RFB_457mm_762x51_Barrel");
		kit.Insert("TK_RFB_KelTec_Hndgrd");
		kit.Insert("TK_All_Kel_Tec_RFB_762x51_Muzzle");
		kit.Insert("TK_RFB_Ket_Tec_RFB_Scope_Mount_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_FAL_DS_Arms_SA58_20Rnd");
	}
};

class TK_RPD extends AKM
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_RPD_ZID_520mm_762x39_Barrel");
		kit.Insert("TK_RPD_ZID_Wood_Hndgrd");
		kit.Insert("TK_RPD_ZID_Wood_Bttstck");
		kit.Insert("TK_RPD_ZID_Wood_Grip");
		kit.Insert("TK_RPD_ZID_Thread_Protector_762x39_Muzzle");
		kit.Insert("TK_RPD_ZID_RPD_Bipod");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_RPD_RPD_100Rnd");
	}
};

class TK_RPK16 extends AK74
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_RPK16_550mm_Barrel");
		kit.Insert("TK_RPK16_Izhmash_Hndgrd");
		kit.Insert("TK_RPK16_Izhmash_Tube_Bttstck");
		kit.Insert("TK_AR15_Izhmash_AK12_Rpk16_Bttstck");
		kit.Insert("TK_AK12_Izhmash_Rpk16_Grip");
		kit.Insert("TK_RPK16_Izhmash_RPK16_545x39_Muzzle");
		kit.Insert("TK_All_Bcm_Mod_3_Foregrip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_RPK16_95Rnd");
	}
};

class TK_RSASS extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		LFV_DebugSpawn.Poblar(this, new array<string>, "TK_Mag_AR10_KAC_20Rnd");
	}
};

class TK_Radian extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AR15_Radian_Model1_Upper");
		kit.Insert("TK_AR15_Ba_Hanson_Carbine_PRO_406mm_Barrel");
		kit.Insert("TK_AR15_Radian_Model1_M_Lok_14_Inch_Hndgrd");
		kit.Insert("TK_AR15_SI_Adv_Receiver_Extension_StockAdapter");
		kit.Insert("TK_AR15_Magpul_Moe_Carbine_Bttstck");
		kit.Insert("TK_AR15_Magpul_MOE_Grip");
		kit.Insert("TK_AR15_Aeroknox_Butterfly_Muzzle_Brake_556x45_Compensator");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		kit.Insert("TK_M_Lok_Bcm_Mod_3_Foregrip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_STANAG_Colt_30Rnd");
	}
};

class TK_SA58 extends FAL_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_SA58_Quad_Rail_Hndgrd");
		kit.Insert("TK_AR15_Colt_Stock_Tube_Sa58_StockAdapter");
		kit.Insert("TK_AR15_Magpul_Moe_Carbine_Sa58_Bttstck");
		kit.Insert("TK_SA58_SAW_Grip");
		kit.Insert("TK_Sa58_Ds_Arms_Trident_Flash_Hider_762x51_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_FAL_DS_Arms_SA58_20Rnd");
	}
};

class TK_SAIGA9 extends MP5K_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Saiga_9_Izhmash_Saiga_9_9x19_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_Saiga9_30Rnd");
	}
};

class TK_SAKO extends Scout_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_SAKO_TRG_M10_685mm_86x70_Barrel");
		kit.Insert("TK_TRG_Sako_M10_Forend_15_Inch_Hndgrd");
		kit.Insert("TK_Sako_TRG_22_42_M10_Muzzle_Brake_86x70_Compensator");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_SAKO_TRG_M10_8Rnd");
	}
};

class TK_SKS extends SKS_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Dovetail_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "");
	}
};

class TK_SPEAR extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_SPEAR_SIG_MCX_Upper_Upper");
		kit.Insert("TK_SPEAR_SIG_MCX_330mm_68x51_Barrel");
		kit.Insert("TK_Mcx_SIG_Spear_M_Lok_Hndgrd");
		kit.Insert("TK_AR15_MOE_SLK_Bttstck");
		kit.Insert("TK_AR15_SIG_RA_Grip");
		kit.Insert("TK_SPEAR_SIG_Hammer");
		kit.Insert("TK_SPEAR_SIG_Trigger");
		kit.Insert("TK_SPEAR_SIG_Selector");
		kit.Insert("TK_AR10_SIG_Clutch_Lok_QD_Flash_Hider_68x51_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_SPEAR_20Rnd");
	}
};

class TK_SR1MP extends Pistol_Base
{
	override void OnDebugSpawn()
	{
		LFV_DebugSpawn.Poblar(this, new array<string>, "TK_Mag_SR1MP_18Rnd");
	}
};

class TK_SR25 extends M14_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AR10_KAC_Sr25_Urx_31_135_Inch_Hndgrd");
		kit.Insert("TK_AR15_Colt_Stock_Tube_Sr25_StockAdapter");
		kit.Insert("TK_AR15_Lmt_Sopmod_Bttstck");
		kit.Insert("TK_AR15_Colt_A2_Sr25_Grip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_SR25_KAC_20Rnd");
	}
};

class TK_SR2M extends MP5K_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_SR2M_Tochmash_SR2M_Stock_Bttstck");
		kit.Insert("TK_SR2M_Tochmash_Grip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_SR2M_20Rnd");
	}
};

class TK_SR3M extends Vikhr
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_SR3M_Tochmash_Hndgrd");
		kit.Insert("TK_VSS_Tochmash_Wood_Bttstck");
		kit.Insert("TK_VAL_Tochmash_Grip");
		kit.Insert("TK_SR3M_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_VSS_VSS_Val_30Rnd");
	}
};

class TK_STM9 extends MP5K_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_STM9_STMArms_Machined_9x19_Upper");
		kit.Insert("TK_STM9_Tube_StockAdapter");
		kit.Insert("TK_AR15_Fab_Defense_Gl_Core_Bttstck");
		kit.Insert("TK_AR15_Dlg_123_Grip");
		kit.Insert("TK_STM9_STMArms_Hammer");
		kit.Insert("TK_STM9_STMArms_Trigger");
		kit.Insert("TK_STM9_STMArms_Selector");
		kit.Insert("TK_STM9_STMArms_BoltCatch");
		kit.Insert("TK_STM9_STMArms_9x19_TriggerGroup");
		kit.Insert("TK_All_STMArms_STM9_Muzzle_Brake_9x19_Compensator");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_Glock_Big_Stick_33Rnd");
	}
};

class TK_SV98 extends SV98_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_SV98_Izhmash_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_SV98_SV98_10Rnd");
	}
};

class TK_SVD extends SVD
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_SVDS_Izhmash_Svd_Bttstck");
		kit.Insert("TK_SVDS_Izhmash_Svd_Grip");
		kit.Insert("TK_SVD_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_SVD_10Rnd");
	}
};

class TK_SVDK extends Scout_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_TKPD_SAD_570mm_93x64_Barrel");
		kit.Insert("TK_SVDS_Izhmash_Bttstck");
		kit.Insert("TK_SVDS_Izhmash_Grip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_SVDK_10Rnd");
	}
};

class TK_Saiga12K extends Saiga
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Saiga12K_Hndgrd");
		kit.Insert("TK_Saiga12_Fold_AK_Bttstck");
		kit.Insert("TK_AK_Izhmash_AK74_Plastic_Saiga12k_Grip");
		kit.Insert("TK_Saiga12_12g_Muzzle");
		kit.Insert("TK_Saiga12K_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_Saiga12_Sb5_5Rnd");
	}
};

class TK_T5000 extends CZ550_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_T5000_660mm_762x51_Barrel");
		kit.Insert("TK_T5000_Folding_SE_Bttstck");
		kit.Insert("TK_T5000_Orsis_T5000m_762x51_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_T5000_5Rnd");
	}
};

class TK_TOZ106 extends Scout_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_TOZ106_Toz_Short_Wood_Bttstck");
		kit.Insert("TK_TOZ106_Toz_002_Grip");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_TOZ106_MTs2001Sb3_2Rnd");
	}
};

class TK_TT extends Glock19_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_TT_PM_Laser_DTK_TT_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_TT_8Rnd");
	}
};

class TK_TX15 extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AR15_Lone_Star_TX15_Lightweight_Upper");
		kit.Insert("TK_AR15_457mm_Barrel");
		kit.Insert("TK_AR15_Lone_Star_Ion_Lite_M_Lok_16_Inch_Hndgrd");
		kit.Insert("TK_AR15_Colt_Stock_Tube_Tx15_StockAdapter");
		kit.Insert("TK_AR15_Magpul_Prs_Gen3_Bttstck");
		kit.Insert("TK_AR15_Magpul_MOE_Tx15_Grip");
		kit.Insert("TK_AR15_Colt_USGI_A2_556x45_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_STANAG_Colt_30Rnd");
	}
};

class TK_Type20 extends M4A1_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_TYPE20_Howa_330mm_556x45_Barrel");
		kit.Insert("TK_Type20_Howa_Type20_Mlok_Hndgrd");
		kit.Insert("TK_Type20_Howa_Bttstck");
		kit.Insert("TK_Type20_Howa_Grip");
		kit.Insert("TK_AR15_Howa_Type20_556x45_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_STANAG_Colt_30Rnd");
	}
};

class TK_UMP extends UMP45_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_UMP_200mm_1143x23_Barrel");
		kit.Insert("TK_UMP_HK_UMP_Bttstck");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_UMP_HK_UMP_25Rnd");
	}
};

class TK_USP extends Colt1911
{
	override void OnDebugSpawn()
	{
		LFV_DebugSpawn.Poblar(this, new array<string>, "TK_Mag_USP_HK_USP_12Rnd");
	}
};

class TK_Uzi extends MP5K_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Uzi_Iwi_Type_6_Bttstck");
		kit.Insert("TK_Uzi_Iwi_3_Lug_Barrel_Thread_Protector_9x19_Muzzle");
		kit.Insert("TK_Uzi_Stormwerkz_Top_Cover_Rail_Mount");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_Uzi_32Rnd");
	}
};

class TK_UziPro extends MP5K_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Uzi_PRO_Iwi_PRO_Buttstock_Bttstck");
		kit.Insert("TK_MP5_HK_Noveske_Style_3_Lug_9x19_Muzzle");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_UziPro_20Rnd");
	}
};

class TK_VEPR101 extends AK101
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_VEPR101_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_VeprHunter_VPO101_5Rnd");
	}
};

class TK_VEPR136 extends AKM
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_AK_Molot_Vepr_Km_VPO_136_Hndgrd");
		kit.Insert("TK_AK_Molot_Vepr_Km_VPO_136_Bttstck");
		kit.Insert("TK_AK_Molot_Bakelit_Grip");
		kit.Insert("TK_Vepr136_Molot_Muzzle");
		kit.Insert("TK_Dovetail_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK_6l10_30Rnd");
	}
};

class TK_VPO215 extends CZ527_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_VPO215_600mm_366tkm_Barrel");
		kit.Insert("TK_VPO215_Molot_Wood_Bttstck");
		kit.Insert("TK_Vpo215_Molot_VPO_215_Top_Rail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_VPO215_4Rnd");
	}
};

class TK_VSK94 extends Vikhr
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_VSK94_KBP_180mm_9x39_Barrel");
		kit.Insert("TK_9a91_KBP_Vsk94_Hndgrd");
		kit.Insert("TK_VSK94_KBP_Bttstck");
		kit.Insert("TK_9a91_KBP_9a91_Silencer_9x39_Suppressor");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_VSK94_9A91_20Rnd");
	}
};

class TK_VSS extends VSS_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_VSS_Tochmash_Silencer_Suppressor");
		kit.Insert("TK_VSS_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_VSS_6L24_10Rnd");
	}
};

class TK_Val extends ASVAL
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_VAL_Tochmash_Silencer_Suppressor");
		kit.Insert("TK_Val_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_VSS_VSS_Val_30Rnd");
	}
};

class TK_ValMod4 extends ASVAL
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_ValMod4_NB_Silencer_Suppressor");
		kit.Insert("TK_Val_EKB_OKP7_Dovetail_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_VSS_VSS_Val_30Rnd");
	}
};

class TK_Vector extends UMP45_Base
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Vector_170mm_9x19_Barrel");
		kit.Insert("TK_Vector_Kriss_Gen_2_Folding_Stock_Bttstck");
		kit.Insert("TK_Vector_Kriss_Flash_Hider_9x19_Muzzle");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_Glock_17Rnd");
	}
};

class TK_Velociraptor extends AKM
{
	override void OnDebugSpawn()
	{
		array<string> kit = new array<string>;
		kit.Insert("TK_Velociraptor_Tapco_Hndgrd");
		kit.Insert("TK_AK_Magpul_Zhukov_S_Bttstck");
		kit.Insert("TK_AK_MFT_Engage_Grip");
		kit.Insert("TK_EOTech_EXPS3_Optic");
		LFV_DebugSpawn.Poblar(this, kit, "TK_Mag_AK_C10_30Rnd");
	}
};
