





























class LFV_HandguardSlotExclusivity
{
	protected static bool s_Initialized = false;
	protected static int s_SlotForegrip = -1;
	protected static int s_SlotBipod = -1;
	protected static int s_SlotHGRailTop = -1;
	protected static int s_SlotReceiverOptic = -1;
	protected static int s_SlotHGOptic = -1;
	protected static int s_SlotTactical = -1;
	protected static int s_SlotLightRing = -1;
	protected static int s_SlotBatteryD = -1;
	protected static int s_SlotHandguard = -1;
	protected static int s_SlotStock = -1;
	protected static int s_SlotStockPad = -1;
	protected static int s_SlotStockAdapter = -1;
	protected static int s_SlotBarrel = -1;
	protected static int s_SlotMuzzle = -1;

	protected static int s_SlotBoltCatch = -1;
	protected static int s_SlotMagRelease = -1;
	protected static int s_SlotTriggerGroup = -1;
	protected static int s_SlotHammer = -1;
	protected static int s_SlotSelector = -1;
	protected static int s_SlotTrigger = -1;

	protected static ref map<string, string> s_CacheReq;
	protected static ref map<string, string> s_CacheProv;
	protected static ref map<string, int> s_CacheExcl;

	static void EnsureIds()
	{
		if (s_Initialized)
			return;
		s_SlotForegrip = InventorySlots.GetSlotIdFromString("LFV_Foregrip");
		s_SlotBipod = InventorySlots.GetSlotIdFromString("LFV_Bipod");
		s_SlotHGRailTop = InventorySlots.GetSlotIdFromString("LFV_HGRailTop");
		s_SlotReceiverOptic = InventorySlots.GetSlotIdFromString("LFV_ReceiverOptic");
		s_SlotHGOptic = InventorySlots.GetSlotIdFromString("LFV_HGOptic");
		s_SlotTactical = InventorySlots.GetSlotIdFromString("LFV_Tactical");
		s_SlotLightRing = InventorySlots.GetSlotIdFromString("LFV_LightRing");
		s_SlotBatteryD = InventorySlots.GetSlotIdFromString("BatteryD");
		s_SlotHandguard = InventorySlots.GetSlotIdFromString("LFV_Handguard");
		s_SlotStock = InventorySlots.GetSlotIdFromString("LFV_Stock");
		s_SlotStockPad = InventorySlots.GetSlotIdFromString("LFV_StockPad");
		s_SlotStockAdapter = InventorySlots.GetSlotIdFromString("LFV_StockAdapter");
		s_SlotBarrel = InventorySlots.GetSlotIdFromString("LFV_Barrel");
		s_SlotMuzzle = InventorySlots.GetSlotIdFromString("LFV_Muzzle");
		s_SlotBoltCatch = InventorySlots.GetSlotIdFromString("LFV_BoltCatch");
		s_SlotMagRelease = InventorySlots.GetSlotIdFromString("LFV_MagRelease");
		s_SlotTriggerGroup = InventorySlots.GetSlotIdFromString("LFV_TriggerGroup");
		s_SlotHammer = InventorySlots.GetSlotIdFromString("LFV_Hammer");
		s_SlotSelector = InventorySlots.GetSlotIdFromString("LFV_Selector");
		s_SlotTrigger = InventorySlots.GetSlotIdFromString("LFV_Trigger");
		s_CacheReq = new map<string, string>();
		s_CacheProv = new map<string, string>();
		s_CacheExcl = new map<string, int>();
		s_Initialized = true;
	}

#ifdef SERVER
	static bool EsPlazaOptica(int slotId)
	{
		EnsureIds();
		return InventorySlots.IsSlotIdValid(slotId) && (slotId == s_SlotHGOptic || slotId == s_SlotReceiverOptic);
	}

#endif
	static bool IsRailGovernedSlot(int slotId)
	{
		EnsureIds();
		if (!InventorySlots.IsSlotIdValid(slotId))
			return false;
		if (InventorySlots.IsSlotIdValid(s_SlotReceiverOptic) && slotId == s_SlotReceiverOptic) return true;
		if (InventorySlots.IsSlotIdValid(s_SlotHGOptic) && slotId == s_SlotHGOptic) return true;
		if (InventorySlots.IsSlotIdValid(s_SlotHGRailTop) && slotId == s_SlotHGRailTop) return true;
		if (InventorySlots.IsSlotIdValid(s_SlotForegrip) && slotId == s_SlotForegrip) return true;
		if (InventorySlots.IsSlotIdValid(s_SlotBipod) && slotId == s_SlotBipod) return true;
		if (InventorySlots.IsSlotIdValid(s_SlotTactical) && slotId == s_SlotTactical) return true;
		if (InventorySlots.IsSlotIdValid(s_SlotLightRing) && slotId == s_SlotLightRing) return true;
		return false;
	}

	protected static string GetConfigRoot(EntityAI ent)
	{
		if (Weapon_Base.Cast(ent))
			return "CfgWeapons ";
		return "CfgVehicles ";
	}

	static string GetRailReq(EntityAI attachment)
	{
		if (!attachment || !g_Game)
			return "";
		EnsureIds();
		string cls = attachment.GetType();
		if (s_CacheReq.Contains(cls))
			return s_CacheReq.Get(cls);
		string val = "";
		string path = GetConfigRoot(attachment) + cls + " lfvRailReq";
		if (g_Game.ConfigIsExisting(path))
			g_Game.ConfigGetText(path, val);
		val = val.Trim();
		s_CacheReq.Set(cls, val);
		return val;
	}

	static string GetRailProv(EntityAI host)
	{
		if (!host || !g_Game)
			return "";
		EnsureIds();
		string cls = host.GetType();
		if (s_CacheProv.Contains(cls))
			return s_CacheProv.Get(cls);
		string val = "";
		string path = GetConfigRoot(host) + cls + " lfvRailProv";
		if (g_Game.ConfigIsExisting(path))
			g_Game.ConfigGetText(path, val);
		val = val.Trim();
		s_CacheProv.Set(cls, val);
		return val;
	}

	static bool IsHostFgBipodExclusive(EntityAI host)
	{
		if (!host || !g_Game)
			return true;
		EnsureIds();
		string cls = host.GetType();
		if (s_CacheExcl.Contains(cls))
			return s_CacheExcl.Get(cls) != 0;
		int val = 1;
		string path = GetConfigRoot(host) + cls + " lfvExclusiveFgBipod";
		if (g_Game.ConfigIsExisting(path))
			val = g_Game.ConfigGetInt(path);
		s_CacheExcl.Set(cls, val);
		return val != 0;
	}


	static bool MatchesAnyTag(string reqStr, string provStr)
	{
		if (reqStr == "")
			return true;
		if (provStr == "")
			return false;

		string paddedProv = " " + provStr + " ";
		array<string> reqs = new array<string>();
		reqStr.Split(" ", reqs);
		for (int i = 0; i < reqs.Count(); i++)
		{
			string tok = reqs.Get(i).Trim();
			if (tok == "")
				continue;
			if (paddedProv.IndexOf(" " + tok + " ") >= 0)
				return true;
		}
		return false;
	}



	static bool IsUnmappedSlot(EntityAI host, int slotId)
	{
		if (!host || !InventorySlots.IsSlotIdValid(slotId))
			return false;
		EnsureIds();
		if (g_Game && (slotId == s_SlotStock || slotId == s_SlotStockAdapter) && host.GetType() == "TK_G28" && host.GetInventory())
		{
			if (slotId == s_SlotStock && host.GetInventory().FindAttachment(s_SlotStockAdapter)) return true;
			if (slotId == s_SlotStockAdapter && host.GetInventory().FindAttachment(s_SlotStock)) return true;
		}


		if (g_Game && slotId == s_SlotStockPad)
		{

			if (host.GetType() == LFV_Compat.STOCK_G36_STD) return true;
			EntityAI armaSMG = host.GetHierarchyParent();
			if (armaSMG && !armaSMG.IsStoreLoad() && LFV_Compat.DirectSMGPart(armaSMG.GetType(), "stock") == host.GetType())
			{
				GameInventory raizSMG = armaSMG.GetInventory();
				if (raizSMG && raizSMG.FindAttachment(s_SlotStock) == host) return true;
			}
		}

		if (host.GetType() == "TK_M3_Benelli_5_Position_Telescoping_Stock_Bttstck" && g_Game && slotId == LFV_AssemblyConfig.SlotIdByKey("pistolgrip"))
		{
			EntityAI padreM3 = host.GetHierarchyParent();
			if (padreM3 && padreM3.GetInventory() && padreM3.GetInventory().HasAttachmentSlot(s_SlotStock) && padreM3.GetInventory().FindAttachment(s_SlotStock) == host)
				return !padreM3.IsStoreLoad() && padreM3.GetType() != "TK_M3S90" && padreM3.GetType() != "TK_M3S90_Tube";
		}


		if (host.GetType() == LFV_Compat.UZI_TOP)
		{
			if (slotId != s_SlotHGOptic) return true;
			GameInventory topInventory = host.GetInventory();
			if (!topInventory || (topInventory.AttachmentCount() > 0 && !topInventory.FindAttachment(slotId))) return true;
			EntityAI ownerUzi = host.GetHierarchyParent();
			if (!ownerUzi) return false;
			GameInventory upperParent = ownerUzi.GetInventory();
			if (!upperParent) return true;
			if (ownerUzi.GetType() == "TK_Uzi") return upperParent.FindAttachment(s_SlotReceiverOptic) != host;
			if (Weapon_Base.Cast(ownerUzi)) return true;
			return upperParent.HasAttachment(host);
		}
		if (slotId == s_SlotHGOptic || slotId == s_SlotTactical)
		{
			Weapon_Base priorUzi = Weapon_Base.Cast(host.GetHierarchyParent());
			if (priorUzi && priorUzi.GetType() == "TK_Uzi" && priorUzi.GetInventory() && priorUzi.GetInventory().FindAttachment(s_SlotReceiverOptic) == host) return true;
		}



		if (host.GetType() == "TK_SR2M_Tochmash_Med_Rail_Mount")
			return slotId == s_SlotHGOptic || slotId == s_SlotForegrip || slotId == s_SlotBipod || slotId == s_SlotTactical;
		if (slotId == s_SlotTactical && host.GetType() == "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount")
		{
			EntityAI support = host.GetHierarchyParent();
			if (support && support.GetInventory() && support.GetInventory().FindAttachment(s_SlotHGRailTop) == host) return true;
		}
		if (slotId == s_SlotTactical && host.GetType() == "TK_SR2M_Zenit_B17_Mount")
		{
			EntityAI receptorB17 = host.GetHierarchyParent();
			if (receptorB17 && receptorB17.GetType() == "TK_SR2M" && receptorB17.GetInventory() && receptorB17.GetInventory().FindAttachment(s_SlotReceiverOptic) == host) return true;
		}
		if (slotId != s_SlotHGOptic && slotId != s_SlotHGRailTop && slotId != s_SlotHandguard && slotId != s_SlotForegrip && slotId != s_SlotBipod && slotId != s_SlotReceiverOptic)
			return false;
		switch (host.GetType())
		{
			case "TK_All_KAC_Mws_Bipod_Adapter_Mount":
			case "TK_All_Tufforce_Bipod_Stud_Mount":
			case "TK_SV98":
				return slotId == s_SlotBipod;
			case "TK_Mk16_Pmm_Side_Rail_M_Lok_FDE_Mount":
			case "TK_Mk16_Pmm_Side_Rail_M_Lok_Mount":
			case "TK_SR2M_Zenit_B17_Mount":
				return slotId == s_SlotBipod || slotId == s_SlotForegrip;
			case "TK_G36":
				return slotId == s_SlotHGRailTop;
			case "TK_MP9":
			case "TK_Sr3m_Tochmash_Sr3mp_Rail_Plum_Mount":
				return slotId == s_SlotForegrip;
			case "TK_AUG":
				return slotId == s_SlotForegrip || slotId == s_SlotReceiverOptic;
			case "TK_ACOG_Trijicon_Rm35_Mount":
			case "TK_All_Recknagel_Era_Tac_T1_Sunshade_Mount_Mount":
			case "TK_Base_Aimpoint_H1_T1_Spacer_Mount":
			case "TK_Base_Aimpoint_Standart_Spacer_Mount":
			case "TK_Base_Arms_22_Ring_Cap_Mount":
			case "TK_Base_Arms_22_Trr_Mount":
			case "TK_Base_DI_Optical_FC1_Spacer_Mount":
			case "TK_Base_Hensoldt_Top_Rail_Mount":
			case "TK_Base_Specter_Trijicon_Mounting_Plate_Mount":
			case "TK_G36_HK_Optic":
			case "TK_Geissele_Reptilia_Rof_90_Trijicon_30mm_Ddc_Mount":
			case "TK_Geissele_Reptilia_Rof_90_Trijicon_30mm_Mount":
			case "TK_Geissele_Super_Precision_Top_Ring_Cap_30mm_Ddc_Mount":
			case "TK_Geissele_Super_Precision_Top_Ring_Cap_30mm_Mount":
			case "TK_SA58_Quad_Rail_Hndgrd":
				return slotId == s_SlotHGOptic;
			case "TK_AK101":
			case "TK_AK102":
			case "TK_AK103":
			case "TK_AKM":
			case "TK_M3S90":
			case "TK_MCX300":
			case "TK_VEPR136":
				return slotId == s_SlotHGOptic || slotId == s_SlotHGRailTop;
			case "TK_AK50":
				return slotId == s_SlotHGOptic || slotId == s_SlotHGRailTop || slotId == s_SlotHandguard;
			case "TK_SR2M":
				if (slotId != s_SlotHGRailTop) return false;
				if (!host.GetInventory()) return true;
				EntityAI sightSR = host.GetInventory().FindAttachment(s_SlotReceiverOptic);
				if (!sightSR) return false;
				return sightSR.GetType() == "TK_SR2M_Zenit_B17_Mount";
		}
		return false;
	}




	static bool IsMuzzleCompatible(EntityAI host, EntityAI attachment, int slotId)
	{
		EnsureIds();
		if (slotId != s_SlotMuzzle && slotId != s_SlotBarrel) return true;
		if (!InventorySlots.IsSlotIdValid(slotId) || !host || !attachment) return true;
		if (host.IsStoreLoad() || attachment.IsStoreLoad()) return true;
		GameInventory inv = host.GetInventory();
		if (!inv || inv.FindAttachment(slotId) == attachment) return true;

		Weapon_Base weapon = Weapon_Base.Cast(host);
		EntityAI barrel = null;
		EntityAI tip = attachment;
		if (slotId == s_SlotBarrel)
		{
			if (!weapon) return true;
			barrel = attachment;
			GameInventory carried = barrel.GetInventory();
			tip = null;
			if (carried && InventorySlots.IsSlotIdValid(s_SlotMuzzle)) tip = carried.FindAttachment(s_SlotMuzzle);
			if (tip && tip.IsStoreLoad()) return true;



			string barrelType = barrel.GetType();
			LFV_PartDefinition candidate = LFV_AssemblyConfig.GetPart(barrelType);
			if (candidate && candidate.kind == "barrel" && candidate.partId == barrelType && barrelType.IndexOf("TK_") == 0)
			{
				string receiverType = weapon.GetType();
				LFV_WeaponProfile receiver = LFV_AssemblyConfig.GetProfile(receiverType);
				if (receiver)
				{
					bool ownReceiver = receiverType == "TK_" + receiver.profileId;
					if (receiverType == "TK_Mosin" && receiver.profileId == "Mosin9130") ownReceiver = true;
					if (receiverType == "TK_Radian" && receiver.profileId == "RadianModel1") ownReceiver = true;
					if (receiverType == "TK_AXMC" && receiver.profileId == "axmc") ownReceiver = true;
					if (ownReceiver && LFV_Compat.CheckState(receiver, candidate, "barrel", null) != LFV_Reject.NONE) return false;
				}
			}
			if (!tip) return true;
		}
		else if (weapon)
		{
			if (InventorySlots.IsSlotIdValid(s_SlotBarrel))
				barrel = inv.FindAttachment(s_SlotBarrel);
		}
		else
		{

			barrel = host;
			EntityAI parent = host.GetHierarchyParent();
			if (parent) weapon = Weapon_Base.Cast(parent);
		}


		LFV_WeaponProfile profile = null;
		if (weapon)
		{
			if (weapon.IsStoreLoad()) return true;
			profile = LFV_AssemblyConfig.GetProfile(weapon.GetType());
			if (!profile) return true;
		}
		string barrelClass = "";
		if (barrel)
		{
			if (barrel.IsStoreLoad()) return true;
			barrelClass = barrel.GetType();
			LFV_PartDefinition barrelDef = LFV_AssemblyConfig.GetPart(barrelClass);
			if (!barrelDef || barrelDef.kind != "barrel") return true;
		}
		LFV_PartDefinition tipDef = LFV_AssemblyConfig.GetPart(tip.GetType());
		if (!tipDef || tipDef.kind != "muzzle") return true;



		string occupiedBy = "";
		if (weapon && barrel)
		{
			GameInventory peer = weapon.GetInventory();
			if (slotId == s_SlotMuzzle)
			{
				if (host == weapon) peer = barrel.GetInventory();
				else if (peer && (!InventorySlots.IsSlotIdValid(s_SlotBarrel) || peer.FindAttachment(s_SlotBarrel) != barrel)) peer = null;
			}
			if (peer)
			{
				EntityAI other = peer.FindAttachment(s_SlotMuzzle);
				if (other && other != tip && !other.IsStoreLoad())
				{
					LFV_PartDefinition otherDef = LFV_AssemblyConfig.GetPart(other.GetType());
					if (otherDef && otherDef.kind == "muzzle") occupiedBy = other.GetType();
				}
			}
		}
		return LFV_Compat.MuzzleFits(profile, tipDef, barrelClass, occupiedBy);
	}



	static bool CarrierGeometryFits(EntityAI adapter, EntityAI candidate)
	{
		bool baseRD = adapter.GetType() == "TK_AK_RD_Adapter_Gen2_Bttstck";
		switch (candidate.GetType())
		{
			case "TK_AR15_Armacon_Baskak_Bttstck":
			case "TK_AR15_Cgnl_Stock_Tube_Bttstck":
			case "TK_AR15_Cgnl_Stock_Tube_FDE_Bttstck":
			case "TK_AR15_Colt_A2_Tube_Bttstck":
			case "TK_AR15_Colt_Stock_Tube_A2_Bttstck":
			case "TK_AR15_Colt_Stock_Tube_Com_Bttstck":
			case "TK_AR15_Double_Star_Ace_Arfx_Skeleton_Stock_Bttstck":
			case "TK_AR15_Double_Star_Ace_Socom_Gen_4_Bttstck":
			case "TK_AR15_Ergo_F93_PRO_Stock_Bttstck":
			case "TK_AR15_Magpul_Ubr_Gen2_BLK_Bttstck":
			case "TK_AR15_Magpul_Ubr_Gen2_FDE_Bttstck":
			case "TK_AR15_Mesa_Crosshair_Hydraulic_Buffer_Tube_Bttstck":
			case "TK_AR15_Phase5_Hexone_Buffer_Tube_Bttstck":
			case "TK_AR15_Rtm_Atp_Buffer_Tube_Bttstck":
			case "TK_AR15_SI_Advanced_Receiver_Extension_Bttstck":
			case "TK_AR15_SI_Advanced_Receiver_Extension_Red_Bttstck":
			case "TK_AR15_Strike_Industries_Viper_Pdw_Stock_Bttstck":
			case "TK_AR15_Troy_M7a1_Pdw_BLK_Bttstck":
			case "TK_AR15_Troy_M7a1_Pdw_FDE_Bttstck":
				return baseRD;
			case "TK_AR15_Magpul_Prs_Gen2_FDE_Bttstck":
				return !baseRD && adapter.GetType() != "TK_RPK16_Izhmash_Tube_Bttstck";
			case "TK_AR15_B5_Precision_Bttstck":
			case "TK_AR15_CMMG_Ripstock_Micro_Bttstck":
			case "TK_AR15_Caa_Sbs_Bttstck":
			case "TK_AR15_Caa_Sbs_Kt_Bttstck":
			case "TK_AR15_Colt_A2_Bttstck":
			case "TK_AR15_Colt_N1_Bttstck":
			case "TK_AR15_DD_Enhanced_Collapsible_Buttstock_Bttstck":
			case "TK_AR15_DD_Enhanced_Collapsible_Buttstock_FDE_Bttstck":
			case "TK_AR15_Fab_Defense_Gl_Core_Bttstck":
			case "TK_AR15_Fab_Defense_Gl_Core_S_Champ_Bttstck":
			case "TK_AR15_Fab_Defense_Gl_Shock_Bttstck":
			case "TK_AR15_Fab_Defense_Glr_16_S_Bttstck":
			case "TK_AR15_HK_E1_Bttstck":
			case "TK_AR15_HK_Slim_Line_Bttstck":
			case "TK_AR15_HK_Slim_Line_Ral8k_Bttstck":
			case "TK_AR15_KAC_M110_Sass_Tau_Bttstck":
			case "TK_AR15_Kriss_Defiance_Ds150_Bttstck":
			case "TK_AR15_Kriss_Defiance_Ds150_FDE_Bttstck":
			case "TK_AR15_Lmt_Sopmod_Bttstck":
			case "TK_AR15_Lmt_Sopmod_FDE_Bttstck":
			case "TK_AR15_MOE_SLK_Bttstck":
			case "TK_AR15_Magpul_Acs_Carbine_Bttstck":
			case "TK_AR15_Magpul_Acs_Carbine_FDE_Bttstck":
			case "TK_AR15_Magpul_Ctr_Carbine_Bttstck":
			case "TK_AR15_Magpul_Ctr_Carbine_FDE_Bttstck":
			case "TK_AR15_Magpul_Moe_Carbine_BLK_Bttstck":
			case "TK_AR15_Magpul_Moe_Carbine_Bttstck":
			case "TK_AR15_Magpul_Moe_Carbine_FDE_Bttstck":
			case "TK_AR15_Magpul_Moe_Carbine_Fg_Bttstck":
			case "TK_AR15_Magpul_Moe_Carbine_Od_Bttstck":
			case "TK_AR15_Magpul_Moe_Carbine_Sg_Bttstck":
			case "TK_AR15_Magpul_Prs_Gen3_Bttstck":
			case "TK_AR15_Magpul_Prs_Gen3_Gry_Bttstck":
			case "TK_AR15_Mft_Bus_Bttstck":
			case "TK_AR15_SB_Tactical_Sba3_Bttstck":
			case "TK_AR15_Strike_Industries_Viper_Mod_1_Bttstck":
			case "TK_AR15_Vltor_Emod_Bttstck":
				return !baseRD;
		}
		return false;
	}



	static bool IsAKStockAdapter(EntityAI item)
	{
		if (!item || !g_Game) return false;
		LFV_PartDefinition def = LFV_AssemblyConfig.GetPart(item.GetType());
		if (!def || def.kind != "stock_adapter") return false;
		string itemName = item.GetType();
		if (itemName == "TK_AK_SAG_Tube_Bttstck") return true;
		if (itemName == "TK_AR15_Colt_Stock_Tube_Sa58_StockAdapter") return true;
		if (itemName == "TK_QBZ191_Norinco_Tube_Bttstck") return true;
		array<string> tags = new array<string>();
		LFV_AssemblyConfig.TagsOf(def.requiresAll, tags);
		return LFV_AssemblyConfig.HasTag(tags, "family:ak");
	}

	static bool IsAKStockHost(EntityAI item)
	{
		if (!item || !g_Game) return false;
		LFV_WeaponProfile def = LFV_AssemblyConfig.GetProfile(item.GetType());
		if (!def) return false;
		array<string> tags = new array<string>();
		LFV_AssemblyConfig.TagsOf(def.tags, tags);
		if (LFV_AssemblyConfig.HasTag(tags, "family:ak545")) return true;
		if (LFV_AssemblyConfig.HasTag(tags, "family:qbz191")) return true;
		if (LFV_AssemblyConfig.HasTag(tags, "mount:stock_sa58")) return true;
		return LFV_AssemblyConfig.HasTag(tags, "family:ak");
	}

	static bool IsBufferStock(EntityAI item)
	{
		if (!item || !g_Game) return false;
		LFV_PartDefinition def = LFV_AssemblyConfig.GetPart(item.GetType());
		if (!def || def.kind != "stock") return false;
		array<string> tags = new array<string>();
		LFV_AssemblyConfig.TagsOf(def.requiresAll + " " + def.requiresAny, tags);
		return LFV_AssemblyConfig.HasTag(tags, "mount:buffer_milspec");
	}



	static bool IsStockPeer(EntityAI weapon, EntityAI adapter, bool incoming = false)
	{
		if (!g_Game || !weapon || !adapter) return false;
		if (IsAKStockAdapter(adapter)) return true;
		EnsureIds();
		GameInventory receiver = weapon.GetInventory();
		if (!receiver || !receiver.HasAttachmentSlot(s_SlotStock) || !receiver.HasAttachmentSlot(s_SlotStockAdapter)) return false;
		if (!incoming && receiver.FindAttachment(s_SlotStockAdapter) != adapter) return false;
		if (!adapter.GetInventory() || !adapter.GetInventory().HasAttachmentSlot(s_SlotStock)) return false;
		LFV_PartDefinition def = LFV_AssemblyConfig.GetPart(adapter.GetType());
		if (!def || def.kind != "stock_adapter") return false;
		if (weapon.GetType() == "TK_G28" && adapter.GetType() == "TK_417_HK_G28_Buffer_Tube_StockAdapter") return true;
		return IsAKStockHost(weapon);
	}


	static bool IsUnsupportedSA58Tube(string partName)
	{
		switch (partName)
		{
			case "TK_AR15_HK_Enhanced_Stock_Tube_StockAdapter":
			case "TK_AR15_CMMG_Mil_Spec_Tube_StockAdapter":
			case "TK_AR15_Colt_Stock_Tube_StockAdapter":
			case "TK_AR15_SI_Adv_Receiver_Extension_StockAdapter":
			case "TK_AR15_Colt_Stock_Tube_Sr25_StockAdapter":
			case "TK_AR15_Colt_Stock_Tube_Tx15_StockAdapter":
			case "TK_STM9_Tube_StockAdapter":
				return true;
		}
		return false;
	}


	static bool IsSA58SupportRequired(EntityAI host, EntityAI tube)
	{
		if (!g_Game || !host || !tube || host.GetType() != "TK_SA58") return false;
		if (tube.GetType() != "TK_AR15_Colt_Stock_Tube_Sa58_StockAdapter") return false;
		if (host.IsStoreLoad() || tube.IsStoreLoad()) return false;
		EnsureIds();
		GameInventory sockets = host.GetInventory();
		if (!sockets || sockets.FindAttachment(s_SlotStockAdapter) != tube) return false;
		EntityAI sleeve = sockets.FindAttachment(s_SlotStock);
		if (!sleeve || sleeve.IsStoreLoad()) return false;
		return sleeve.GetType() == "TK_AR15_Magpul_Moe_Carbine_Sa58_Bttstck";
	}



	static bool StockCarrierFits(EntityAI host, EntityAI attachment, int slotId)
	{
		if (!g_Game || !host || !attachment) return true;
		EnsureIds();
		if (slotId != s_SlotStock && slotId != s_SlotStockAdapter) return true;
		Weapon_Base weapon = Weapon_Base.Cast(host);
		string varianteAkms = "TK_AKMS_Izhmash_Akmsn_Bttstck";

		bool fueraDeG36 = attachment.GetType() == LFV_Compat.STOCK_G36_STD && host.GetType() != "TK_G36";
		string armaCulata = LFV_Compat.FactoryStockHost(attachment.GetType());
		bool fueraDeSerie = armaCulata != "" && host.GetType() != armaCulata;
		if (slotId == s_SlotStock && ((attachment.GetType() == varianteAkms && host.GetType() != "TK_AKMS") || fueraDeG36 || fueraDeSerie))
		{
			if (host.IsStoreLoad() || attachment.IsStoreLoad()) return true;
			GameInventory fijacion = host.GetInventory();
			if (fijacion && fijacion.FindAttachment(slotId) == attachment) return true;
			if (!weapon)
			{
				Weapon_Base raizGuardada = Weapon_Base.Cast(host.GetHierarchyParent());
				if (raizGuardada && raizGuardada.IsStoreLoad()) return true;
			}
			return false;
		}
		string culataM3 = "TK_M3_Benelli_5_Position_Telescoping_Stock_Bttstck";
		if (slotId == s_SlotStock && attachment.GetType() == culataM3)
		{
			if (host.IsStoreLoad() || attachment.IsStoreLoad()) return true;
			GameInventory apoyoM3 = host.GetInventory();
			if (apoyoM3 && apoyoM3.FindAttachment(slotId) == attachment) return true;
			if (!weapon)
			{
				Weapon_Base raizM3 = Weapon_Base.Cast(host.GetHierarchyParent());
				if (raizM3 && raizM3.IsStoreLoad()) return true;
				return false;
			}
			if (host.GetType() != "TK_M3S90" && host.GetType() != "TK_M3S90_Tube") return false;
			GameInventory conjuntoM3 = attachment.GetInventory();
			if (!conjuntoM3) return false;
			EntityAI mangoM3 = conjuntoM3.FindAttachment(LFV_AssemblyConfig.SlotIdByKey("pistolgrip"));
			if (mangoM3 && !mangoM3.IsStoreLoad() && mangoM3.GetType() != "TK_M3_Benelli_Telescopic_Stock_Handle_Grip") return false;
		}
		string prsType = "TK_AR15_Magpul_Prs_Gen2_FDE_Bttstck";
		if (slotId == s_SlotStock && !weapon && attachment.GetType() != prsType)
		{
			LFV_PartDefinition entry = LFV_AssemblyConfig.GetPart(host.GetType());
			if (!entry || entry.kind != "stock_adapter") return true;
		}
		if (host.IsStoreLoad() || attachment.IsStoreLoad()) return true;
		GameInventory inv = host.GetInventory();


		string saPart = attachment.GetType();
		bool saCheck = saPart == "TK_AR15_Magpul_Moe_Carbine_Sa58_Bttstck";

		if (saPart == "TK_AR15_Colt_Stock_Tube_Sa58_StockAdapter" || LFV_Compat.IsSA58DirectStock(saPart)) saCheck = true;

		if (slotId == s_SlotStockAdapter && weapon && weapon.GetType() == "TK_SA58" && IsUnsupportedSA58Tube(saPart))
		{
			GameInventory extension = attachment.GetInventory();
			if (extension)
			{
				EntityAI restored = extension.FindAttachment(s_SlotStock);
				if (restored && restored.IsStoreLoad()) return true;
			}
			saCheck = true;
		}
		if (saCheck)
		{
			if (inv && inv.FindAttachment(slotId) == attachment) return true;
			if (!weapon)
			{
				Weapon_Base saParent = Weapon_Base.Cast(host.GetHierarchyParent());
				if (saParent && saParent.IsStoreLoad()) return true;
				return false;
			}
			LFV_WeaponProfile saHost = LFV_AssemblyConfig.GetProfile(weapon.GetType());
			if (saHost)
			{
				LFV_PartDefinition saDef = LFV_AssemblyConfig.GetPart(saPart);
				if (!saDef || !inv) return false;
				LFV_CompatState saState = new LFV_CompatState();
				string saKey = "stock_adapter";
				if (slotId == s_SlotStockAdapter) saKey = "stock";
				EntityAI saPeer = inv.FindAttachment(LFV_AssemblyConfig.SlotIdByKey(saKey));
				if (saPeer)
				{
					saState.SetOccupant(saKey, saPeer.GetType());
					saState.descendants = 1;
				}
				if (LFV_Compat.CheckState(saHost, saDef, saDef.kind, saState) != LFV_Reject.NONE) return false;
			}
		}
		if (weapon && slotId == s_SlotStock && (!inv || !inv.HasAttachmentSlot(s_SlotStockAdapter)))
		{

			if (attachment.GetType() != prsType) return true;
			if (inv && attachment == inv.FindAttachment(slotId)) return true;
			LFV_WeaponProfile baseProfile = LFV_AssemblyConfig.GetProfile(weapon.GetType());
			if (!baseProfile) return true;
			LFV_PartDefinition genTwo = LFV_AssemblyConfig.GetPart(attachment.GetType());
			return LFV_Compat.CheckState(baseProfile, genTwo, "stock", null) == LFV_Reject.NONE;
		}
		if (inv && inv.FindAttachment(slotId) == attachment) return true;
		EntityAI adapter = null;
		EntityAI candidate = null;
		if (slotId == s_SlotStockAdapter)
		{
			adapter = attachment;
			if (!adapter.GetInventory() || !adapter.GetInventory().HasAttachmentSlot(s_SlotStock)) return !IsAKStockAdapter(adapter);
			candidate = adapter.GetInventory().FindAttachment(s_SlotStock);
			if (!candidate || candidate.IsStoreLoad()) return true;
			if (candidate.GetType() == culataM3) return false;
			if (candidate.GetType() == varianteAkms || candidate.GetType() == LFV_Compat.STOCK_G36_STD) return false;
			if (candidate.GetType() == "TK_417_HK_G28_Adjustable_Buttstock_Bttstck" && adapter.GetType() != "TK_417_HK_G28_Buffer_Tube_StockAdapter") return false;
			if (!weapon) return !IsAKStockAdapter(adapter);
		}
		else if (!weapon)
		{
			adapter = host;
			candidate = attachment;
			weapon = Weapon_Base.Cast(host.GetHierarchyParent());
		}
		else
		{
			if (!weapon || !inv) return true;
			EntityAI mounted = inv.FindAttachment(s_SlotStockAdapter);
			if (IsStockPeer(weapon, mounted))
			{
				if (!mounted.GetInventory() || mounted.GetInventory().FindAttachment(s_SlotStock)) return false;
			}
			return !IsBufferStock(attachment) || !IsAKStockHost(weapon);
		}
		if (weapon && weapon.IsStoreLoad()) return true;
		bool mixed = IsAKStockAdapter(adapter);
		if (mixed)
		{
			if (!IsBufferStock(candidate) || !CarrierGeometryFits(adapter, candidate)) return false;
		}
		else
		{
			if (weapon && IsStockPeer(weapon, adapter, slotId == s_SlotStockAdapter) && weapon.GetInventory().FindAttachment(s_SlotStock)) return false;
			if (candidate.GetType() != prsType) return true;
		}
		if (!weapon) return true;
		LFV_WeaponProfile profile = LFV_AssemblyConfig.GetProfile(weapon.GetType());
		if (!profile) return !mixed;
		LFV_PartDefinition body = LFV_AssemblyConfig.GetPart(adapter.GetType());
		if (!mixed && (!body || body.kind != "stock_adapter")) return true;
		GameInventory parent = weapon.GetInventory();
		if (!parent || parent.FindAttachment(s_SlotStock)) return false;
		if (LFV_Compat.CheckState(profile, body, "stock_adapter", null) != LFV_Reject.NONE) return false;
		LFV_CompatState state = new LFV_CompatState();
		state.SetOccupant("stock_adapter", adapter.GetType());
		state.descendants = 1;
		LFV_PartDefinition row = LFV_AssemblyConfig.GetPart(candidate.GetType());
		return LFV_Compat.CheckState(profile, row, "stock", state) == LFV_Reject.NONE;
	}

	static bool OtherStockOccupied(EntityAI host, int slotId)
	{
		if (!host || !g_Game || slotId != LFV_AssemblyConfig.SlotIdByKey("stock")) return false;
		GameInventory inv = host.GetInventory();
		if (!inv || inv.FindAttachment(slotId)) return false;
		EntityAI peer = null;
		if (Weapon_Base.Cast(host))
		{
			peer = inv.FindAttachment(LFV_AssemblyConfig.SlotIdByKey("stock_adapter"));
			if (!IsStockPeer(host, peer)) return false;
		}
		else
		{
			peer = Weapon_Base.Cast(host.GetHierarchyParent());
			if (!IsStockPeer(peer, host)) return false;
		}
		if (peer && peer.GetInventory() && peer.GetInventory().FindAttachment(slotId)) return true;
		return false;
	}



	static bool LightChainFits(EntityAI item)
	{
		for (int step = 0; step < 4; step++)
		{
			GameInventory sockets = item.GetInventory();
			if (!sockets) return false;
			int n = sockets.AttachmentCount();
			if (n == 0) return true;
			if (n != 1) return false;
			EntityAI child = sockets.GetAttachmentFromIndex(0);
			if (!child || child.GetHierarchyParent() != item) return false;
			string kind = item.GetType();
			if (kind == "TK_SR2M_Tochmash_Med_Rail_Mount")
			{
				if (child.GetType() != "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount" || sockets.FindAttachment(s_SlotLightRing) != child) return false;
			}
			else if (kind == "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount")
			{
				if (child.GetType() != "TK_LFV_Armytek_Light" || sockets.FindAttachment(s_SlotTactical) != child) return false;
			}
			else if (kind == "TK_LFV_Armytek_Light")
			{
				if (child.GetType() != "Battery9V" || sockets.FindAttachment(s_SlotBatteryD) != child) return false;
			}
			else return false;
			item = child;
		}
		return false;
	}



	protected static bool UziSightFits(EntityAI sight)
	{
		if (!sight || !LFV_Compat.IsUziTopSight(sight.GetType())) return false;
		GameInventory sightInv = sight.GetInventory();
		if (!sightInv) return false;
		if (sightInv.AttachmentCount() == 0) return true;
		int batteryId = LFV_AssemblyConfig.SlotIdByKey("optic_battery");
		if (!InventorySlots.IsSlotIdValid(batteryId) || sightInv.AttachmentCount() != 1) return false;
		EntityAI cellUzi = sightInv.FindAttachment(batteryId);
		return cellUzi && cellUzi.GetInventory() && cellUzi.GetInventory().AttachmentCount() == 0;
	}

	protected static bool UziTopFits(EntityAI rail)
	{
		GameInventory railInv = rail.GetInventory();
		if (!railInv) return false;
		if (railInv.AttachmentCount() == 0) return true;
		if (railInv.AttachmentCount() != 1 || !InventorySlots.IsSlotIdValid(s_SlotHGOptic)) return false;
		return UziSightFits(railInv.FindAttachment(s_SlotHGOptic));
	}

	static bool IsRailCompatible(EntityAI host, EntityAI attachment, int slotId)
	{
		if (!host || !attachment)
			return true;


		bool missingSeat = IsUnmappedSlot(host, slotId);

		if (host.GetType() == LFV_Compat.HKV_CARRY || attachment.GetType() == LFV_Compat.HKV_RED || attachment.GetType() == LFV_Compat.HKV_CARRY || (host.GetType() == LFV_Compat.HKV_RED && host.GetHierarchyParent() && host.GetHierarchyParent().GetType() == LFV_Compat.HKV_CARRY))
		{
			if (host.IsStoreLoad() || attachment.IsStoreLoad()) return true;
			if (!InventorySlots.IsSlotIdValid(slotId) || !host.GetInventory()) return false;
			if (host.GetInventory().FindAttachment(slotId) == attachment) return true;
			GameInventory upperInventory = attachment.GetInventory();
			if (missingSeat || !upperInventory) return false;
			if (host.GetType() == LFV_Compat.HKV_CARRY)
			{
				if (slotId != s_SlotHGOptic || attachment.GetType() != LFV_Compat.HKV_RED || upperInventory.AttachmentCount() != 0) return false;

				EntityAI holderHKV = host.GetHierarchyParent();
				Weapon_Base ownerHKV = Weapon_Base.Cast(holderHKV);
				if (ownerHKV && (ownerHKV.GetType() != "TK_G36" || !ownerHKV.GetInventory() || ownerHKV.GetInventory().FindAttachment(s_SlotReceiverOptic) != host)) return false;
				if (holderHKV && !ownerHKV && holderHKV.GetInventory())
				{
					if (holderHKV.GetInventory().FindAttachment(s_SlotReceiverOptic) == host || holderHKV.GetInventory().FindAttachment(s_SlotHGOptic) == host) return false;
				}
				return true;
			}
			if (host.GetType() != "TK_G36" || slotId != s_SlotReceiverOptic || attachment.GetType() != LFV_Compat.HKV_CARRY) return false;
			if (upperInventory.AttachmentCount() > 0)
			{
				EntityAI redHKV = upperInventory.FindAttachment(s_SlotHGOptic);
				if (upperInventory.AttachmentCount() != 1 || !redHKV || redHKV.GetType() != LFV_Compat.HKV_RED || !redHKV.GetInventory() || redHKV.GetInventory().AttachmentCount() != 0) return false;
			}

		}
		else if (slotId == s_SlotReceiverOptic && host.GetType() == "TK_G36" && attachment.GetInventory())
		{
			EntityAI otherUpper = attachment.GetInventory().FindAttachment(s_SlotHGOptic);
			if (otherUpper && otherUpper.GetType() == LFV_Compat.HKV_RED) missingSeat = true;
		}
		if (!LFV_Compat.FitsOKP7(host.GetType(), attachment.GetType(), InventorySlots.IsSlotIdValid(slotId) && slotId == s_SlotReceiverOptic)) missingSeat = true;


		if (slotId == s_SlotReceiverOptic && host.GetType() == "TK_VEPR136")
		{
			string baseVepr = attachment.GetType();
			if (baseVepr == "TK_AGS_NPZ_PAG17_2_7x_Optic" || baseVepr == "TK_Dovetail_KOMZ_Rusak_Optic")
				missingSeat = true;
			if (baseVepr == "TK_AK_Tactica_Tula_10000_Mount" || baseVepr == "TK_Dovetail_Sag_SVD_Low_Sidemount_Mount" || baseVepr == "TK_TOZ_106_Noname_Dovetail_Mount_Mount")
				missingSeat = true;
		}
		if (slotId == s_SlotHGRailTop)
		{
			if (host.GetType() == "TK_SR2M")
			{
				if (attachment.GetType() != "TK_SR2M_Tochmash_Med_Rail_Mount" || !LightChainFits(attachment)) missingSeat = true;
			}
			else if (attachment.GetType() == "TK_SR2M_Tochmash_Med_Rail_Mount") missingSeat = true;

			if (attachment.GetType() == "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount" && attachment.GetInventory() && attachment.GetInventory().FindAttachment(s_SlotTactical))
				missingSeat = true;
		}
		if (slotId == s_SlotLightRing)
		{
			if (host.GetType() != "TK_SR2M_Tochmash_Med_Rail_Mount" || attachment.GetType() != "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount") missingSeat = true;
			else if (!host.GetInventory() || (host.GetInventory().AttachmentCount() > 0 && host.GetInventory().FindAttachment(slotId) != attachment) || !LightChainFits(attachment)) missingSeat = true;
		}
		if (slotId == s_SlotTactical && (attachment.GetType() == "TK_LFV_Armytek_Light" || host.GetType() == "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount"))
		{
			if (host.GetType() != "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount" || attachment.GetType() != "TK_LFV_Armytek_Light" || !LightChainFits(attachment)) missingSeat = true;
		}
		if (host.GetType() == "TK_LFV_Armytek_Light")
		{
			if (slotId != s_SlotBatteryD || attachment.GetType() != "Battery9V" || !LightChainFits(attachment)) missingSeat = true;
		}
		if (slotId == s_SlotReceiverOptic && host.GetType() == "TK_Uzi")
		{
			GameInventory uziRoot = host.GetInventory();
			if (!uziRoot || attachment.GetType() != LFV_Compat.UZI_TOP) missingSeat = true;
			else
			{
				EntityAI currentUzi = uziRoot.FindAttachment(slotId);
				if (currentUzi && currentUzi != attachment) missingSeat = true;
			}
		}
		if (attachment.GetType() == LFV_Compat.UZI_TOP)
		{
			if (host.GetType() != "TK_Uzi" || slotId != s_SlotReceiverOptic || !UziTopFits(attachment)) missingSeat = true;
		}
		if (host.GetType() == LFV_Compat.UZI_TOP)
		{
			GameInventory upperUzi = host.GetInventory();
			if (slotId != s_SlotHGOptic || !upperUzi || !UziSightFits(attachment)) missingSeat = true;
			else if (upperUzi.AttachmentCount() > 0 && upperUzi.FindAttachment(slotId) != attachment) missingSeat = true;
		}

		EntityAI visorB17 = null;
		if (slotId == s_SlotReceiverOptic && host.GetType() == "TK_SR2M" && attachment.GetType() == "TK_SR2M_Tochmash_KP_SR2_Optic" && host.GetInventory())
		{
			EntityAI actualB17 = host.GetInventory().FindAttachment(s_SlotReceiverOptic);
			if (actualB17 && actualB17.GetType() == "TK_SR2M_Zenit_B17_Mount") missingSeat = true;
		}
		if (slotId == s_SlotReceiverOptic && attachment.GetType() == "TK_SR2M_Zenit_B17_Mount")
		{
			GameInventory raizB17 = host.GetInventory();
			GameInventory placaB17 = attachment.GetInventory();
			if (host.GetType() != "TK_SR2M" || !raizB17 || !placaB17) missingSeat = true;
			else
			{
				if (raizB17.FindAttachment(s_SlotHGRailTop)) missingSeat = true;
				EntityAI ocupanteB17 = raizB17.FindAttachment(s_SlotReceiverOptic);
				if (ocupanteB17 && ocupanteB17 != attachment) missingSeat = true;
				visorB17 = placaB17.FindAttachment(s_SlotHGOptic);
				if (placaB17.AttachmentCount() > 0 && (!visorB17 || placaB17.AttachmentCount() != 1)) missingSeat = true;
			}
		}
		if (host.GetType() == "TK_SR2M_Zenit_B17_Mount")
		{
			EntityAI padreB17 = host.GetHierarchyParent();
			if (padreB17 && padreB17.GetType() == "TK_SR2M" && padreB17.GetInventory() && padreB17.GetInventory().FindAttachment(s_SlotReceiverOptic) == host)
			{
				if (slotId != s_SlotHGOptic || padreB17.GetInventory().FindAttachment(s_SlotHGRailTop)) missingSeat = true;
				visorB17 = attachment;
			}
		}

		if (visorB17)
		{
			GameInventory terminalB17 = visorB17.GetInventory();
			if (visorB17.GetType() != "TK_All_Belomo_PK_06_Optic" || !terminalB17) missingSeat = true;
			else if (terminalB17.AttachmentCount() > 0)
			{
				int sidPilaB17 = LFV_AssemblyConfig.SlotIdByKey("optic_battery");
				if (!InventorySlots.IsSlotIdValid(sidPilaB17) || terminalB17.AttachmentCount() != 1) missingSeat = true;
				else
				{
					EntityAI pilaB17 = terminalB17.FindAttachment(sidPilaB17);
					if (!pilaB17 || !pilaB17.GetInventory() || pilaB17.GetInventory().AttachmentCount() != 0) missingSeat = true;
				}
			}
		}

		if (host.GetType() == "TK_M1A" && g_Game && InventorySlots.IsSlotIdValid(s_SlotStock) && slotId == s_SlotStock && attachment.GetType() != "TK_M1a_Springfield_Armory_Socom_16_Bttstck") missingSeat = true;

		string adaptadorG28 = "TK_417_HK_G28_Buffer_Tube_StockAdapter";
		string culataG28 = "TK_417_HK_G28_Adjustable_Buttstock_Bttstck";
		if (host.GetType() == "TK_G28" && g_Game)
		{
			if (InventorySlots.IsSlotIdValid(s_SlotStock) && slotId == s_SlotStock && attachment.GetType() != "TK_417_HK_G28_Buffer_Tube_Bttstck") missingSeat = true;
			if (slotId == s_SlotStockAdapter && attachment.GetType() != adaptadorG28) missingSeat = true;
			int idPistoleteG28 = LFV_AssemblyConfig.SlotIdByKey("pistolgrip");
			if (InventorySlots.IsSlotIdValid(idPistoleteG28) && slotId == idPistoleteG28 && attachment.GetType() != "TK_AR15_HK_Battle_Grip_Beavertail_Ral_Grip") missingSeat = true;
		}


		EntityAI regulableG28 = null;
		EntityAI carrilleraG28 = null;
		if (g_Game && attachment.GetType() == adaptadorG28)
		{
			GameInventory entradaG28 = attachment.GetInventory();
			if (host.GetType() != "TK_G28" || slotId != s_SlotStockAdapter || !entradaG28 || !entradaG28.HasAttachmentSlot(s_SlotStock)) missingSeat = true;
			else if (entradaG28.AttachmentCount() > 0)
			{
				regulableG28 = entradaG28.FindAttachment(s_SlotStock);
				if (!regulableG28 || entradaG28.AttachmentCount() != 1) missingSeat = true;
			}
		}
		if (g_Game && (host.GetType() == adaptadorG28 || attachment.GetType() == culataG28))
		{
			if (host.GetType() != adaptadorG28 || slotId != s_SlotStock) missingSeat = true;
			else regulableG28 = attachment;
		}
		if (g_Game && (regulableG28 || host.GetType() == culataG28))
		{
			int ranuraG28 = InventorySlots.GetSlotIdFromString("LFV_StockPad");
			if (!InventorySlots.IsSlotIdValid(ranuraG28)) missingSeat = true;
			else if (regulableG28)
			{
				GameInventory apoyoG28 = regulableG28.GetInventory();
				if (regulableG28.GetType() != culataG28 || !apoyoG28 || !apoyoG28.HasAttachmentSlot(ranuraG28)) missingSeat = true;
				else if (apoyoG28.AttachmentCount() > 0)
				{
					carrilleraG28 = apoyoG28.FindAttachment(ranuraG28);
					if (!carrilleraG28 || apoyoG28.AttachmentCount() != 1) missingSeat = true;
				}
			}
			else
			{
				if (slotId != ranuraG28) missingSeat = true;
				carrilleraG28 = attachment;
			}
		}
		if (carrilleraG28 && (carrilleraG28.GetType() != "TK_417_HK_417_Adjustable_Buttstock_Cheek_Bttstck" || !carrilleraG28.GetInventory() || carrilleraG28.GetInventory().AttachmentCount() != 0)) missingSeat = true;


		if (g_Game && slotId == s_SlotReceiverOptic && InventorySlots.IsSlotIdValid(slotId))
		{
			string baseLateral = host.GetType();
			string modeloLateral = attachment.GetType();
			bool baseAK = baseLateral == "TK_AKM" || baseLateral == "TK_AK101" || baseLateral == "TK_AK102" || baseLateral == "TK_AK103" || baseLateral == "TK_AK104";
			if (baseAK && modeloLateral == "TK_TOZ_106_Noname_Dovetail_Mount_Mount") missingSeat = true;
			if (baseLateral == "TK_AKM" && modeloLateral == "TK_Dovetail_Sag_SVD_Low_Sidemount_Mount") missingSeat = true;
			if (baseLateral == "TK_SR3M" && modeloLateral == "TK_Dovetail_NPZ_PK_1_Optic") missingSeat = true;
			if (modeloLateral == "TK_Dovetail_KOMZ_Rusak_Optic")
			{
				if (baseAK || baseLateral == "TK_AKMS" || baseLateral == "TK_AKS74" || baseLateral == "TK_VEPR101") missingSeat = true;
				if (baseLateral == "TK_SR3M" || baseLateral == "TK_SVD" || baseLateral == "TK_Saiga12K") missingSeat = true;
			}
		}
		if (g_Game && host.GetType() == "TK_TOZ106" && InventorySlots.IsSlotIdValid(slotId) && slotId == LFV_AssemblyConfig.SlotIdByKey("pistolgrip"))
		{
			if (attachment.GetType() == "TK_870_Fab_Defense_Agr_870_Grip_Grip" || attachment.GetType() == "TK_M3_Benelli_Telescopic_Stock_Handle_Grip") missingSeat = true;
		}
		if (g_Game && slotId == s_SlotStock && host.GetType() == "TK_SPEAR" && attachment.GetType() == "TK_AR15_Ace_Socom_Gen4_Bttstck") missingSeat = true;


		if (g_Game && InventorySlots.IsSlotIdValid(slotId) && (slotId == s_SlotStockPad || slotId == s_SlotStock || slotId == s_SlotStockAdapter))
		{
			EntityAI basePad = host;
			EntityAI culataPad = attachment;
			EntityAI piezaPad = null;
			if (slotId == s_SlotStockPad)
			{
				piezaPad = attachment;
				culataPad = host;
				basePad = host.GetHierarchyParent();
				if (basePad && (!basePad.GetInventory() || basePad.GetInventory().FindAttachment(s_SlotStock) != host)) basePad = null;
			}
			else
			{
				if (slotId == s_SlotStockAdapter)
				{
					culataPad = null;
					if (attachment.GetInventory() && attachment.GetInventory().HasAttachmentSlot(s_SlotStock)) culataPad = attachment.GetInventory().FindAttachment(s_SlotStock);
				}
				if (culataPad && culataPad.GetInventory() && culataPad.GetInventory().HasAttachmentSlot(s_SlotStockPad)) piezaPad = culataPad.GetInventory().FindAttachment(s_SlotStockPad);
			}
			if (piezaPad && basePad && !basePad.IsStoreLoad() && !culataPad.IsStoreLoad() && !piezaPad.IsStoreLoad())
			{
				if (!Weapon_Base.Cast(basePad))
				{
					EntityAI raizPad = basePad.GetHierarchyParent();
					if (raizPad && raizPad.GetInventory() && raizPad.GetInventory().FindAttachment(s_SlotStockAdapter) == basePad) basePad = raizPad;
					else basePad = null;
				}
				if (basePad && !basePad.IsStoreLoad())
				{
					string armaPad = basePad.GetType();
					string nombrePad = piezaPad.GetType();
					if (nombrePad == "TK_G36_HK_Idz_Concave_Buttpad_Bttstck" || nombrePad == "TK_G36_HK_Idz_Convex_Buttpad_Bttstck")
					{
						if (armaPad == "TK_9A91" || armaPad == "TK_AK545" || armaPad == "TK_AK74" || armaPad == "TK_AVT40") missingSeat = true;
						if (armaPad == "TK_AXMC" || armaPad == "TK_M16A1" || armaPad == "TK_M16A2" || armaPad == "TK_M590") missingSeat = true;
						if (armaPad == "TK_M700" || armaPad == "TK_M870" || armaPad == "TK_MCX300" || armaPad == "TK_MK17") missingSeat = true;
						if (armaPad == "TK_MK18" || armaPad == "TK_MP5" || armaPad == "TK_MP9" || armaPad == "TK_MXLR") missingSeat = true;
						if (armaPad == "TK_Mosin" || armaPad == "TK_PKM" || armaPad == "TK_PPSH41" || armaPad == "TK_QBZ191") missingSeat = true;
						if (armaPad == "TK_RPD" || armaPad == "TK_SA58" || armaPad == "TK_SPEAR" || armaPad == "TK_SR3M") missingSeat = true;
						if (armaPad == "TK_SVD" || armaPad == "TK_SVDK" || armaPad == "TK_T5000" || armaPad == "TK_UMP") missingSeat = true;
						if (armaPad == "TK_VPO215" || armaPad == "TK_VSK94" || armaPad == "TK_Vector") missingSeat = true;
					}
					if (nombrePad == "TK_Mk16_FN_Scar_Stock_Butt_Pad_Bttstck" && (armaPad == "TK_AXMC" || armaPad == "TK_MK17" || armaPad == "TK_SR3M")) missingSeat = true;
					if (armaPad == "TK_MK17" && (nombrePad == "TK_Mosin_Aim_Sports_Buttpad_Extended_Bttstck" || nombrePad == "TK_Ace_Double_Star_Ace_Recoil_Pad_05_Bttstck")) missingSeat = true;
				}
			}
		}

		EntityAI padSocom = null;
		if (host.GetType() == "TK_M1A" && g_Game && InventorySlots.IsSlotIdValid(s_SlotStock) && slotId == s_SlotStock && attachment.GetType() == "TK_M1a_Springfield_Armory_Socom_16_Bttstck")
		{
			GameInventory ensamblajeSocom = attachment.GetInventory();
			if (ensamblajeSocom && ensamblajeSocom.AttachmentCount() > 0)
			{
				int ranuraSocom = InventorySlots.GetSlotIdFromString("LFV_StockPad");
				if (InventorySlots.IsSlotIdValid(ranuraSocom) && ensamblajeSocom.HasAttachmentSlot(ranuraSocom))
					padSocom = ensamblajeSocom.FindAttachment(ranuraSocom);
			}
		}
		if (host.GetType() == "TK_M1a_Springfield_Armory_Socom_16_Bttstck" && g_Game && InventorySlots.IsSlotIdValid(slotId) && slotId == InventorySlots.GetSlotIdFromString("LFV_StockPad"))
		{
			EntityAI armaSocom = host.GetHierarchyParent();
			if (armaSocom && armaSocom.GetType() == "TK_M1A" && !armaSocom.IsStoreLoad() && armaSocom.GetInventory() && armaSocom.GetInventory().FindAttachment(s_SlotStock) == host)
				padSocom = attachment;
		}
		if (padSocom && !padSocom.IsStoreLoad())
		{
			string claseSocom = padSocom.GetType();
			if (claseSocom == "TK_G36_HK_Idz_Concave_Buttpad_Bttstck") missingSeat = true;
			if (claseSocom == "TK_G36_HK_Idz_Convex_Buttpad_Bttstck") missingSeat = true;
			if (claseSocom == "TK_Mk16_FN_Scar_Stock_Butt_Pad_Bttstck") missingSeat = true;
			if (claseSocom == "TK_P90_Damage_Industries_Butt_Pad_Bttstck") missingSeat = true;
		}


		if (slotId == s_SlotHandguard && InventorySlots.IsSlotIdValid(s_SlotHandguard))
		{
			if ((host.GetType() == "TK_AK104") != (attachment.GetType() == "TK_AK_Izhmash_AK74M_Plastic_Ak104_Hndgrd")) missingSeat = true;
		}
		if (host.GetType() == "TK_AK104" && (slotId == s_SlotHandguard || slotId == s_SlotHGOptic || slotId == s_SlotHGRailTop))
		{
#ifdef SERVER


			Weapon_Base altaAK104 = Weapon_Base.Cast(host);
			if (slotId == s_SlotHandguard && (!altaAK104 || !altaAK104.LFVAdmiteGuardamanosAK104())) missingSeat = true;
#endif
			GameInventory raizAK104 = host.GetInventory();
			if (!raizAK104) missingSeat = true;
			else if (slotId == s_SlotHandguard)
			{
				if (raizAK104.FindAttachment(s_SlotHGOptic) || raizAK104.FindAttachment(s_SlotHGRailTop)) missingSeat = true;
			}
			else if (raizAK104.FindAttachment(s_SlotHandguard)) missingSeat = true;
		}

		if (host.GetType() == "TK_AK74" && g_Game)
		{
			if (InventorySlots.IsSlotIdValid(s_SlotStock) && slotId == s_SlotStock && attachment.GetType() != "TK_AK74_Izhmash_AK74_Wood_Bttstck") missingSeat = true;
			int idPistolete74 = LFV_AssemblyConfig.SlotIdByKey("pistolgrip");
			if (InventorySlots.IsSlotIdValid(idPistolete74) && slotId == idPistolete74 && attachment.GetType() != "TK_AK_Izhmash_AK74_Bakelit_Grip") missingSeat = true;
			if (InventorySlots.IsSlotIdValid(s_SlotHandguard) && slotId == s_SlotHandguard && attachment.GetType() != "TK_AK74_Izhmash_Wood_Hndgrd") missingSeat = true;
		}

		if (host.GetType() == "TK_M3_Benelli_5_Position_Telescoping_Stock_Bttstck" && g_Game && slotId == LFV_AssemblyConfig.SlotIdByKey("pistolgrip"))
		{
			if (attachment.GetType() != "TK_M3_Benelli_Telescopic_Stock_Handle_Grip") missingSeat = true;
		}

		if (slotId == s_SlotMuzzle && host.GetType() == "TK_SR2M")
		{
			if (attachment.GetType() != "TK_SR2M_Tochmash_Hand_Stop_9x21_Muzzle") missingSeat = true;
		}

		if (slotId == s_SlotForegrip && host.GetType() == "TK_T5000")
		{
			if (attachment.GetType() != "TK_T5000_Orsis_T5000m_Pad_Foregrip") missingSeat = true;
		}


		EntityAI umpGrip = null;
		if (slotId == s_SlotHGRailTop && host.GetType() == "TK_UMP")
		{
			if (!LFV_Compat.IsUMPPlate(attachment.GetType())) missingSeat = true;
			if (attachment.GetType() == "TK_Ump_HK_Bottom_Rail_Mount" && attachment.GetInventory())
				umpGrip = attachment.GetInventory().FindAttachment(s_SlotForegrip);
		}
		if (slotId == s_SlotForegrip && host.GetType() == "TK_Ump_HK_Bottom_Rail_Mount")
			umpGrip = attachment;
		if (umpGrip && LFV_Compat.IsUnsupportedUMPGrip(umpGrip.GetType())) missingSeat = true;

		if (slotId == s_SlotHGRailTop && host.GetType() == "TK_MK17" && !LFV_Compat.IsMK17SideMount(attachment.GetType())) missingSeat = true;


		EntityAI urxRail = null;
		if (slotId == s_SlotHGRailTop && host.GetType() == "TK_AR10_KAC_Sr25_Urx_31_135_Inch_Hndgrd")
			urxRail = attachment;

		if (slotId == s_SlotHandguard && attachment.GetType() == "TK_AR10_KAC_Sr25_Urx_31_135_Inch_Hndgrd" && attachment.GetInventory())
			urxRail = attachment.GetInventory().FindAttachment(s_SlotHGRailTop);
		if (urxRail)
		{
			if (urxRail.GetType() != "TK_Urx_KAC_3_Inch_Rail_Section_Mount") missingSeat = true;
			GameInventory urxInv = urxRail.GetInventory();
			if (urxInv && urxInv.FindAttachment(s_SlotForegrip) && urxInv.FindAttachment(s_SlotBipod)) missingSeat = true;
		}


		if (g_Game && (host.GetType() == "TK_9A91" || host.GetType() == "TK_SR3M"))
		{
			int idPistoletePDW = LFV_AssemblyConfig.SlotIdByKey("pistolgrip");
			if (InventorySlots.IsSlotIdValid(idPistoletePDW) && InventorySlots.IsSlotIdValid(s_SlotStock) && (slotId == idPistoletePDW || slotId == s_SlotStock))
			{
				GameInventory equipoPDW = host.GetInventory();
				if (!equipoPDW) missingSeat = true;
				else
				{


					if (host.GetType() == "TK_SR3M")
					{
						EntityAI pistoletePDW = attachment;
						if (slotId == s_SlotStock) pistoletePDW = equipoPDW.FindAttachment(idPistoletePDW);
						if (pistoletePDW && pistoletePDW.GetType() == "TK_9A91_KBP_Grip") missingSeat = true;
					}
					EntityAI culataPDW = attachment;
					if (slotId == idPistoletePDW) culataPDW = equipoPDW.FindAttachment(s_SlotStock);
					if (culataPDW && (culataPDW.GetType() == "TK_VSS_Tochmash_Wood_Bttstck" || culataPDW.GetType() == "TK_VSK94_KBP_Bttstck"))
					{
						if (slotId == idPistoletePDW || equipoPDW.FindAttachment(idPistoletePDW)) missingSeat = true;
					}
				}
			}
		}
		if (missingSeat && !host.IsStoreLoad() && !attachment.IsStoreLoad())
		{
			GameInventory current = host.GetInventory();
#ifdef SERVER
			if (!current || current.FindAttachment(slotId) != attachment)
			{
				Weapon_Base soporteOptico = Weapon_Base.Cast(host);
				if (!soporteOptico || !soporteOptico.LFVTransitoOptica(attachment, slotId)) return false;
			}
#else
			if (!current || current.FindAttachment(slotId) != attachment)
				return false;
#endif
		}
		if (!IsRailGovernedSlot(slotId))
		{


			if (g_Game && InventorySlots.IsSlotIdValid(slotId))
			{
				string receptor = host.GetType();
				string piezaDeSerie = "";
				bool conCantoneraDirecta = false;
				if (slotId == s_SlotStock)
				{
					piezaDeSerie = LFV_Compat.DirectSMGPart(receptor, "stock");
					if (receptor == "TK_G36") piezaDeSerie = LFV_Compat.STOCK_G36_STD;
					if (piezaDeSerie != "" && attachment.GetType() == piezaDeSerie)
					{
						GameInventory stockDirecto = attachment.GetInventory();
						if (!stockDirecto || stockDirecto.AttachmentCount() > 0) conCantoneraDirecta = true;
					}
				}
				else if ((receptor == "TK_SR2M" || receptor == "TK_MPX") && slotId == LFV_AssemblyConfig.SlotIdByKey("pistolgrip"))
					piezaDeSerie = LFV_Compat.DirectSMGPart(receptor, "pistolgrip");
				if (receptor == "TK_MK17" && slotId == s_SlotStock)
					piezaDeSerie = "TK_Mk16_FN_Scar_Folding_Stock_Bttstck";
				if (receptor == "TK_PKM")
				{
					if (slotId == s_SlotStock)
						piezaDeSerie = "TK_PK_ZID_Wood_Bttstck";
					else if (slotId == LFV_AssemblyConfig.SlotIdByKey("pistolgrip"))
						piezaDeSerie = "TK_PKM_ZID_PK_Grip";
				}
				string modeloCulata = attachment.GetType();
				bool culataScarFde = modeloCulata == "TK_Mk16_FN_Scar_Folding_Stock_FDE_Bttstck";
				bool culataPkPlastica = modeloCulata == "TK_PK_ZID_Plastic_Bttstck";
				bool alternativaMedida = slotId == s_SlotStock && ((receptor == "TK_MK17" && (culataScarFde || modeloCulata == "TK_MK17_FN_Scar_Complete_Bttstck")) || (receptor == "TK_PKM" && culataPkPlastica));


				bool asientoAjeno = false;
				if (slotId == s_SlotStock && Weapon_Base.Cast(host))
				{
					if (modeloCulata.IndexOf("TK_AR15_Izhmash_AK12_") == 0)
						asientoAjeno = receptor != "TK_AK12" && receptor != "TK_AK308" && receptor != "TK_RPK16";
					else if (modeloCulata == "TK_DVL10_Lobaev_Bttstck")
						asientoAjeno = receptor != "TK_DVL10";
					else if (modeloCulata == "TK_9A91_KBP_Bttstck")
						asientoAjeno = receptor != "TK_9A91" && receptor != "TK_VSK94";
					else if (modeloCulata == "TK_SVDS_Izhmash_Bttstck" || modeloCulata == "TK_T5000_Folding_SE_Bttstck")
						asientoAjeno = receptor != "TK_SVDK" && receptor != "TK_DVL10" && receptor != "TK_T5000";
					else if (modeloCulata == "TK_MP155_Izhmeh_MonteCarlo_Walnut_Bttstck" || modeloCulata == "TK_Saiga12_Fold_AK_Bttstck" || modeloCulata == "TK_MC255_CKIB_255_Wood_Bttstck")
					{
						bool baseCorta = receptor == "TK_AA12" || receptor == "TK_MP155";
						bool basePlegable = receptor == "TK_Saiga12K" && modeloCulata != "TK_MP155_Izhmeh_MonteCarlo_Walnut_Bttstck";
						bool baseMadera = (receptor == "TK_MC255" || receptor == "TK_KS23") && modeloCulata == "TK_MC255_CKIB_255_Wood_Bttstck";
						asientoAjeno = !baseCorta && !basePlegable && !baseMadera;
					}
					else if (modeloCulata == "TK_Mosin_Promag_Archangel_Opfor_Prs_Bttstck" || modeloCulata == "TK_Vpo215_Molot_VPO_215_Tactical_Chassis_Bttstck")
					{


						asientoAjeno = (receptor == "TK_Mosin" || receptor == "TK_VPO215");
					}
					else if (modeloCulata.IndexOf("TK_590_") == 0 || modeloCulata.IndexOf("TK_870_") == 0)
					{


						bool tipoSga = modeloCulata.IndexOf("_Magpul_Sga_") > 0;
						bool tipoRaptor = modeloCulata.IndexOf("_Raptor_") > 0;
						bool baseBenelli = receptor == "TK_M3S90" || receptor == "TK_M3S90_Tube";
						if (receptor == "TK_M870" || receptor == "TK_M590" || receptor == "TK_TOZ106")
							asientoAjeno = modeloCulata != "TK_870_Remington_SPS_Bttstck";
						else if (baseBenelli)
							asientoAjeno = tipoSga || tipoRaptor;
						else if (receptor == "TK_MR133" || receptor == "TK_MR153")
							asientoAjeno = tipoSga;
						else if (receptor == "TK_KS23" && modeloCulata.IndexOf("TK_870_") == 0)
							asientoAjeno = tipoSga || tipoRaptor;
					}
					else if (receptor == "TK_RPD")
					{


						if (modeloCulata.IndexOf("TK_AK_") == 0)
						{
							asientoAjeno = modeloCulata.IndexOf("_Adapter_") >= 0 || modeloCulata.IndexOf("_Lock_") >= 0 || modeloCulata.IndexOf("_Monolit_") >= 0;
							if (modeloCulata.IndexOf("TK_AK_Caa_Akts") == 0 || modeloCulata.IndexOf("TK_AK_Fab_Defense_Uas_") == 0 || modeloCulata.IndexOf("TK_AK_Kiba_Frame") == 0 || modeloCulata.IndexOf("TK_AK_Promag_") == 0 || modeloCulata == "TK_AK_Izhmash_AK_Evo_Bttstck") asientoAjeno = true;
						}
						else if (modeloCulata.IndexOf("TK_AK74_Izhmash_AK74_") == 0)
							asientoAjeno = modeloCulata == "TK_AK74_Izhmash_AK74_Plastic_Bttstck" || modeloCulata == "TK_AK74_Izhmash_AK74_Plum_Bttstck";
						else
							asientoAjeno = modeloCulata == "TK_AK74M_Izhmash_AK74M_Ak104_Bttstck" || modeloCulata.IndexOf("TK_AKMS_Fab_Defence_") == 0 || modeloCulata.IndexOf("TK_Fab_Fab_Defence_Uas_") == 0;
					}
					else if (receptor == "TK_AK12" && modeloCulata.IndexOf("TK_AK_") == 0)
						asientoAjeno = modeloCulata.IndexOf("_Monolit_") > 0 || modeloCulata == "TK_AK_JMAC_Rsa_1913_Adapter_Bttstck" || modeloCulata == "TK_AK_Zenit_Pt_3_Lock_Bttstck";
					else if (receptor == "TK_TOZ106" || receptor == "TK_M870")
					{


						asientoAjeno = modeloCulata.IndexOf("TK_MR133_") == 0 || modeloCulata.IndexOf("TK_TOZ_106_") == 0 || modeloCulata == "TK_M590_Bttstck";
						if (modeloCulata == "TK_M3_Benelli_Pistol_Grip_Synthetic_Stock_Bttstck" || modeloCulata == "TK_KS23_TOZ_Metal_Bttstck" || modeloCulata == "TK_Ks23_TOZ_Ks23_Wood_Bttstck") asientoAjeno = true;
					}
					else if (receptor == "TK_M590")
						asientoAjeno = modeloCulata == "TK_Mr133_Pistol_Plastic_Bttstck" || modeloCulata == "TK_Ks23_TOZ_Ks23_Wood_Bttstck";
					else if (receptor == "TK_M3S90" || receptor == "TK_M3S90_Tube")
						asientoAjeno = modeloCulata == "TK_Ks23_TOZ_Ks23_Wood_Bttstck";
				}
				else if (slotId == s_SlotBarrel && (receptor == "TK_RPD" || receptor == "TK_MP18"))
				{


					if (receptor == "TK_RPD") asientoAjeno = modeloCulata == "TK_AK_Rifle_Dynamics_292mm_762x39_Barrel";
					else asientoAjeno = modeloCulata == "TK_DVL10_M2_660mm_Barrel" || modeloCulata == "TK_M700_Remington_Heavy_660mm_Barrel" || modeloCulata == "TK_T5000_660mm_762x51_Barrel";
				}
				else if (slotId == s_SlotBarrel)
				{

					if (modeloCulata == "TK_AR15_260mm_556x45_Barrel") asientoAjeno = receptor != "TK_MDR";
					else if (modeloCulata == "TK_870_Remington_508mm_12g_Barrel") asientoAjeno = receptor == "TK_MP155" || receptor == "TK_MC255";
					else if (modeloCulata == "TK_M590_508mm_12g_Barrel") asientoAjeno = receptor == "TK_MP155";
				}
				else if (slotId == LFV_AssemblyConfig.SlotIdByKey("pistolgrip") && Weapon_Base.Cast(host))
				{

					if (receptor == "TK_AXMC") asientoAjeno = modeloCulata == "TK_Ax_Gtac_Ax_Pistol_Grip_Adapter_Pb_Grip";
					else if (receptor == "TK_SVD") asientoAjeno = modeloCulata == "TK_SVD_S_Lynxarms_SVD_S_To_AK_Adapter_Grip";
					else if (modeloCulata == "TK_AK_Custom_Guns_AK_To_AR15_Cg101_Adapter_Grip" && receptor.IndexOf("TK_") == 0)
						asientoAjeno = !attachment.GetInventory() || !attachment.GetInventory().HasAttachmentSlot(slotId);
				}
				else if (slotId == s_SlotHandguard && modeloCulata == "TK_Velociraptor_Tapco_Hndgrd")
					asientoAjeno = receptor == "TK_AK12" || receptor == "TK_AK308" || receptor == "TK_RPK16";
				else if (slotId == s_SlotMuzzle && Weapon_Base.Cast(host))
				{


					if (modeloCulata.IndexOf("TK_Uzi_Iwi_") == 0)
					{
						bool tuercaUzi = modeloCulata.IndexOf("_Retaining_Nut_") > 0;
						bool camisaUzi = modeloCulata.IndexOf("_Short_Vented_Barrel_Shroud_") > 0;
						if (receptor == "TK_MPX" || receptor == "TK_Vector") asientoAjeno = tuercaUzi || camisaUzi;
						else if (receptor == "TK_SAIGA9") asientoAjeno = tuercaUzi;
					}
					else if (modeloCulata == "TK_MP9_BT_Supressor_Mount_9x19_Muzzle")
						asientoAjeno = receptor == "TK_MPX" || receptor == "TK_Uzi" || receptor == "TK_Vector";
					else if (modeloCulata == "TK_AR15_SAI_Jail_Break_556x45_Muzzle")
						asientoAjeno = receptor == "TK_AUG" || receptor == "TK_G36";
				}
				if (asientoAjeno || conCantoneraDirecta || ((piezaDeSerie != "" || culataScarFde || culataPkPlastica) && modeloCulata != piezaDeSerie && !alternativaMedida))
				{
					if (host.IsStoreLoad() || attachment.IsStoreLoad()) return true;
					GameInventory existente = host.GetInventory();
					if (existente && existente.FindAttachment(slotId) == attachment) return true;
					return false;
				}
			}
			if (!StockCarrierFits(host, attachment, slotId)) return false;


			if (g_Game && attachment.IsKindOf("TK_AR15_Colt_Stock_Tube_Adar215_StockAdapter") && !host.IsKindOf("TK_ADAR215") && !host.IsStoreLoad() && !attachment.IsStoreLoad())
			{
				GameInventory tubeHost = host.GetInventory();
				if (!tubeHost || tubeHost.FindAttachment(slotId) != attachment)
					return false;
			}


			if (host.GetType() == "TK_AUG" && attachment.GetType() == "TK_Aug_Steyr_A1_508mm_556x45_Barrel" && !host.IsStoreLoad() && !attachment.IsStoreLoad() && attachment.GetHierarchyParent() != host)
			{
				GameInventory raizAUG = host.GetInventory();
				GameInventory tuboAUG = attachment.GetInventory();
				if (raizAUG && tuboAUG && raizAUG.FindAttachment(s_SlotForegrip) && tuboAUG.FindAttachment(s_SlotForegrip)) return false;
			}


			if (InventorySlots.IsSlotIdValid(s_SlotStock) && slotId == s_SlotStock)
			{
				string tipoCulata = attachment.GetType();
				if (host.GetType() == "TK_MCX300")
				{
					if (tipoCulata == "TK_AR15_Colt_M16A1_Type_7_Bttstck" || tipoCulata == "TK_MCX_SIG_Gen1_Bttstck")
						return true;

					return host.IsStoreLoad() || attachment.IsStoreLoad() || attachment.GetHierarchyParent() == host;
				}
				if (tipoCulata == "TK_MCX_SIG_Gen1_Bttstck")
					return false;
			}
			return true;
		}
		string req = GetRailReq(attachment);
		if (req == "")
			return true;
		string prov = GetRailProv(host);
		if (!MatchesAnyTag(req, prov))
		{

			if (slotId == s_SlotBipod && host.GetType() == "TK_AK50")
			{
				string tipoBipode = attachment.GetType();
				if (tipoBipode == "TK_All_Atlas_V8_Bt10_Bipod" || tipoBipode == "TK_All_Harris_Hbr_Bipod")
					return host.IsStoreLoad() || attachment.IsStoreLoad() || attachment.GetHierarchyParent() == host;
			}
			return false;
		}

		if (InventorySlots.IsSlotIdValid(s_SlotHGOptic) && slotId == s_SlotHGOptic)
		{
			string attProv = GetRailProv(attachment);
			if (attProv != "" && !Weapon_Base.Cast(host))
			{
				string hostReq = GetRailReq(host);
				if (hostReq != "" && MatchesAnyTag("optic_pic1913", hostReq) && MatchesAnyTag("optic_pic1913", prov) && MatchesAnyTag("optic_pic1913", req) && MatchesAnyTag("optic_pic1913", attProv))
					return false;
			}
		}
		return true;
	}



	static bool HasForegripConflictAcrossRail(EntityAI host, int slotId)
	{
		if (!host || !InventorySlots.IsSlotIdValid(slotId))
			return false;
		EnsureIds();

		bool isFg = InventorySlots.IsSlotIdValid(s_SlotForegrip) && slotId == s_SlotForegrip;
		bool isBp = InventorySlots.IsSlotIdValid(s_SlotBipod) && slotId == s_SlotBipod;
		if (!isFg && !isBp)
			return false;

		GameInventory inv = host.GetInventory();
		if (!inv)
			return false;

		bool hostExcl = IsHostFgBipodExclusive(host);


		if (InventorySlots.IsSlotIdValid(s_SlotHGRailTop))
		{
			EntityAI childRail = inv.FindAttachment(s_SlotHGRailTop);
			if (childRail && childRail.GetInventory())
			{
				GameInventory childInv = childRail.GetInventory();
				if (isFg)
				{
					if (childInv.FindAttachment(s_SlotForegrip) != null)
						return true;
					if (hostExcl && InventorySlots.IsSlotIdValid(s_SlotBipod) && childInv.FindAttachment(s_SlotBipod) != null)
						return true;
				}
				else if (isBp && hostExcl)
				{
					if (InventorySlots.IsSlotIdValid(s_SlotForegrip) && childInv.FindAttachment(s_SlotForegrip) != null)
						return true;
				}
			}
		}


		EntityAI parent = host.GetHierarchyParent();

		if (isFg && parent && host.GetType() == "TK_Aug_Steyr_A1_508mm_556x45_Barrel" && parent.GetType() == "TK_AUG" && !host.IsStoreLoad() && !parent.IsStoreLoad())
		{
			if (parent.GetInventory() && parent.GetInventory().FindAttachment(s_SlotForegrip)) return true;
		}
		if (parent && parent.GetInventory() && InventorySlots.IsSlotIdValid(s_SlotHGRailTop))
		{
			GameInventory parInv = parent.GetInventory();
			if (parInv.FindAttachment(s_SlotHGRailTop) == host)
			{
				bool parExcl = IsHostFgBipodExclusive(parent);
				if (isFg)
				{
					if (parInv.FindAttachment(s_SlotForegrip) != null)
						return true;
					if (parExcl && InventorySlots.IsSlotIdValid(s_SlotBipod) && parInv.FindAttachment(s_SlotBipod) != null)
						return true;
				}
				else if (isBp && parExcl)
				{
					if (InventorySlots.IsSlotIdValid(s_SlotForegrip) && parInv.FindAttachment(s_SlotForegrip) != null)
						return true;
				}
			}
		}


		if (InventorySlots.IsSlotIdValid(s_SlotHandguard))
		{
			EntityAI childHg = inv.FindAttachment(s_SlotHandguard);
			if (childHg && childHg.GetInventory())
			{
				GameInventory hgInv = childHg.GetInventory();
				bool hgExcl = hostExcl || IsHostFgBipodExclusive(childHg);
				if (isFg && hgInv.FindAttachment(s_SlotForegrip) != null)
					return true;
				if (isFg && hgExcl && InventorySlots.IsSlotIdValid(s_SlotBipod) && hgInv.FindAttachment(s_SlotBipod) != null)
					return true;
				if (isBp && hgExcl && InventorySlots.IsSlotIdValid(s_SlotForegrip) && hgInv.FindAttachment(s_SlotForegrip) != null)
					return true;
			}
			if (parent && parent.GetInventory() && parent.GetInventory().FindAttachment(s_SlotHandguard) == host)
			{
				GameInventory wInv = parent.GetInventory();
				bool wExcl = hostExcl || IsHostFgBipodExclusive(parent);
				if (isFg && wInv.FindAttachment(s_SlotForegrip) != null)
					return true;
				if (isFg && wExcl && InventorySlots.IsSlotIdValid(s_SlotBipod) && wInv.FindAttachment(s_SlotBipod) != null)
					return true;
				if (isBp && wExcl && InventorySlots.IsSlotIdValid(s_SlotForegrip) && wInv.FindAttachment(s_SlotForegrip) != null)
					return true;
			}
		}

		return false;
	}

	static bool IsLockedInternalSlot(int slotId)
	{
		EnsureIds();
		if (!InventorySlots.IsSlotIdValid(slotId))
			return false;
		if (InventorySlots.IsSlotIdValid(s_SlotBoltCatch) && slotId == s_SlotBoltCatch) return true;
		if (InventorySlots.IsSlotIdValid(s_SlotMagRelease) && slotId == s_SlotMagRelease) return true;
		if (InventorySlots.IsSlotIdValid(s_SlotTriggerGroup) && slotId == s_SlotTriggerGroup) return true;
		if (InventorySlots.IsSlotIdValid(s_SlotHammer) && slotId == s_SlotHammer) return true;
		if (InventorySlots.IsSlotIdValid(s_SlotSelector) && slotId == s_SlotSelector) return true;
		if (InventorySlots.IsSlotIdValid(s_SlotTrigger) && slotId == s_SlotTrigger) return true;
		return false;
	}

	static bool IsBlockedByPeer(EntityAI host, int slotId, bool allowIfOccupied)
	{
		if (!host || !InventorySlots.IsSlotIdValid(slotId))
			return false;
		EnsureIds();

		GameInventory inv = host.GetInventory();
		if (!inv)
			return false;



		if (allowIfOccupied && inv.FindAttachment(slotId) != null)
			return false;



		if (allowIfOccupied && host.GetType() == "TK_AK104")
		{
			if (slotId == s_SlotHandguard && (inv.FindAttachment(s_SlotHGOptic) || inv.FindAttachment(s_SlotHGRailTop))) return true;
			if ((slotId == s_SlotHGOptic || slotId == s_SlotHGRailTop) && inv.FindAttachment(s_SlotHandguard)) return true;
		}

		if (InventorySlots.IsSlotIdValid(s_SlotReceiverOptic) && InventorySlots.IsSlotIdValid(s_SlotHGOptic))
		{
			if (slotId == s_SlotReceiverOptic && inv.FindAttachment(s_SlotHGOptic) != null)
				return true;
			if (slotId == s_SlotHGOptic && inv.FindAttachment(s_SlotReceiverOptic) != null)
				return true;
		}


		if (HasForegripConflictAcrossRail(host, slotId))
			return true;


		int peerSlotId = InventorySlots.INVALID;
		if (InventorySlots.IsSlotIdValid(s_SlotBipod) && slotId == s_SlotBipod)
		{
			peerSlotId = s_SlotForegrip;
		}
		else if (InventorySlots.IsSlotIdValid(s_SlotForegrip) && slotId == s_SlotForegrip)
		{
			peerSlotId = s_SlotBipod;
		}
		else
		{
			return false;
		}

		if (!IsHostFgBipodExclusive(host))
			return false;
		if (!InventorySlots.IsSlotIdValid(peerSlotId))
			return false;

		return inv.FindAttachment(peerSlotId) != null;
	}
};

modded class ItemBase
{
	override void OnWasAttached(EntityAI parent, int slot_id)
	{
		super.OnWasAttached(parent, slot_id);
		if (!parent || GetType() != LFV_Compat.HKV_CARRY || parent.GetType() != "TK_G36") return;
		Weapon_Base rifleHKV = Weapon_Base.Cast(parent);
		if (rifleHKV && !IsStoreLoad() && !rifleHKV.IsStoreLoad()) rifleHKV.SetWasIronSight(false);
	}

	override void OnWasDetached(EntityAI parent, int slot_id)
	{
		super.OnWasDetached(parent, slot_id);
		if (!g_Game || g_Game.IsHeadlessOrDedicatedServer() || !parent) return;


		ItemOptics handleHKV;
		Weapon_Base rifleHKV;
		if (GetType() == LFV_Compat.HKV_RED && parent.GetType() == LFV_Compat.HKV_CARRY)
		{
			handleHKV = ItemOptics.Cast(parent);
			rifleHKV = Weapon_Base.Cast(parent.GetHierarchyParent());
		}
		else if (GetType() == LFV_Compat.HKV_CARRY && parent.GetType() == "TK_G36")
		{
			handleHKV = ItemOptics.Cast(this);
			rifleHKV = Weapon_Base.Cast(parent);
		}
		else return;
		SetInvisible(false);
		if (!handleHKV || !rifleHKV || rifleHKV.GetType() != "TK_G36") return;
		bool activeHKV = handleHKV.IsUsingWeaponIronsightsOverride() || handleHKV.IsInOptics();
		PlayerBase ownerHKV = PlayerBase.Cast(g_Game.GetPlayer());
		if (activeHKV && ownerHKV && ownerHKV.GetEntityInHands() == rifleHKV)
		{
			ownerHKV.ExitSights();
			if (handleHKV.IsInOptics()) ownerHKV.SwitchOptics(handleHKV, false);
			rifleHKV.SetWasIronSight(false);
		}
		handleHKV.UseWeaponIronsightsOverride(false);
	}

#ifdef SERVER


	protected int m_LFVAltaOptica;
	protected static const int LFV_RESERVADA = 1;
	protected static const int LFV_INICIANDO = 2;
	protected static const int LFV_INICIADA = 3;
	protected static const int LFV_EQUIPADA = 4;
	protected static const int LFV_AGOTADA = 5;

	bool LFVReservarOptica(bool par)
	{
		if (m_LFVAltaOptica != 0 || !par || IsStoreLoad())
		{
			m_LFVAltaOptica = LFV_AGOTADA;
			return false;
		}
		m_LFVAltaOptica = LFV_RESERVADA;
		return true;
	}

	bool LFVReservaViva()
	{
		return m_LFVAltaOptica == LFV_RESERVADA;
	}

	bool LFVAltaConfirmada()
	{
		return m_LFVAltaOptica == LFV_EQUIPADA;
	}

	override void EEInit()
	{
		if (m_LFVAltaOptica == LFV_RESERVADA && !IsStoreLoad())
			m_LFVAltaOptica = LFV_INICIANDO;
		else
			m_LFVAltaOptica = LFV_AGOTADA;
		super.EEInit();
		if (m_LFVAltaOptica == LFV_INICIANDO) m_LFVAltaOptica = LFV_INICIADA;
	}

	override void EEOnCECreate()
	{
		super.EEOnCECreate();
		if (m_LFVAltaOptica == LFV_INICIADA && !IsStoreLoad())
		{
			m_LFVAltaOptica = LFV_EQUIPADA;

			Weapon_Base padreAK104 = Weapon_Base.Cast(GetHierarchyParent());
			if (padreAK104 && padreAK104.GetType() == "TK_AK104") padreAK104.LFVTerminarMiraAK104(this);
		}
		else
			m_LFVAltaOptica = LFV_AGOTADA;
	}

	override void SetStoreLoad(bool value)
	{
		if (value) m_LFVAltaOptica = LFV_AGOTADA;
		super.SetStoreLoad(value);
	}

	override bool OnStoreLoad(ParamsReadContext ctx, int version)
	{
		m_LFVAltaOptica = LFV_AGOTADA;
		return super.OnStoreLoad(ctx, version);
	}

	override void AfterStoreLoad()
	{
		m_LFVAltaOptica = LFV_AGOTADA;
		super.AfterStoreLoad();
	}

	override void OnBinLoadItemsDropped()
	{
		m_LFVAltaOptica = LFV_AGOTADA;
		super.OnBinLoadItemsDropped();
	}

	override void EEDelete(EntityAI parent)
	{
		m_LFVAltaOptica = LFV_AGOTADA;
		super.EEDelete(parent);
	}

#endif
	override bool CanDisplayAttachmentSlot(int slot_id)
	{
		if (!super.CanDisplayAttachmentSlot(slot_id))
			return false;
		if (LFV_HandguardSlotExclusivity.IsLockedInternalSlot(slot_id))
			return false;
		if (LFV_HandguardSlotExclusivity.IsUnmappedSlot(this, slot_id))
		{
			GameInventory current = GetInventory();
			if (!current || !current.FindAttachment(slot_id))
				return false;
		}
		if (LFV_HandguardSlotExclusivity.OtherStockOccupied(this, slot_id)) return false;
		if (LFV_HandguardSlotExclusivity.IsBlockedByPeer(this, slot_id, true))
			return false;
		return true;
	}

	override bool CanReleaseAttachment(EntityAI attachment)
	{
		if (!super.CanReleaseAttachment(attachment))
			return false;
		if (LFV_HandguardSlotExclusivity.IsSA58SupportRequired(this, attachment))
			return false;
		if (attachment)
		{
			InventoryLocation il = new InventoryLocation();
			if (attachment.GetInventory() && attachment.GetInventory().GetCurrentInventoryLocation(il))
			{
				if (il.GetType() == InventoryLocationType.ATTACHMENT && LFV_HandguardSlotExclusivity.IsLockedInternalSlot(il.GetSlot()))
					return false;
			}
		}
		return true;
	}

	override bool CanReceiveAttachment(EntityAI attachment, int slotId)
	{
		if (!super.CanReceiveAttachment(attachment, slotId))
			return false;


#ifdef SERVER

		Weapon_Base alta = Weapon_Base.Cast(this);
		if (g_Game && attachment && alta && !IsStoreLoad() && !attachment.IsStoreLoad() && (attachment.GetHierarchyParent() != this || alta.LFVConsultaDestino(attachment, slotId)))
#else
		if (g_Game && attachment && Weapon_Base.Cast(this) && !IsStoreLoad() && !attachment.IsStoreLoad() && attachment.GetHierarchyParent() != this)
#endif
		{
			LFV_WeaponProfile perfil = LFV_AssemblyConfig.GetProfile(GetType());
			if (perfil)
			{
				LFV_PartDefinition pieza = LFV_AssemblyConfig.GetPart(attachment.GetType());


				if (pieza && InventorySlots.IsSlotIdValid(slotId) && slotId == LFV_AssemblyConfig.SlotIdByKey("receiver_optic"))
				{
					string interfaces = LFV_HandguardSlotExclusivity.GetRailProv(this);
					if (LFV_HandguardSlotExclusivity.MatchesAnyTag("optic_direct", interfaces) && LFV_Compat.RuleType(pieza, "receiver_optic", perfil) != LFV_Reject.NONE)
						return false;
				}
				if (pieza && pieza.rejectsAny != "" && LFV_Compat.RuleTagForbidden(perfil, pieza, pieza.kind, null) != LFV_Reject.NONE)
					return false;
			}
		}
		if (g_Game && attachment && !LFV_HandguardSlotExclusivity.IsMuzzleCompatible(this, attachment, slotId))
			return false;
#ifdef SERVER
		Weapon_Base receptorOptico = null;
		if (g_Game && attachment && LFV_HandguardSlotExclusivity.EsPlazaOptica(slotId))
		{
			receptorOptico = Weapon_Base.Cast(this);
			if (receptorOptico && receptorOptico.LFVPrepararOptica(attachment, slotId))
				return receptorOptico.LFVAceptarOptica(attachment, slotId);
		}
#endif
		if (!LFV_HandguardSlotExclusivity.IsRailCompatible(this, attachment, slotId))
			return false;
#ifdef SERVER
		if (LFV_HandguardSlotExclusivity.IsBlockedByPeer(this, slotId, false))
			return receptorOptico && receptorOptico.LFVEsLaMismaOptica(attachment, slotId);
#else
		if (LFV_HandguardSlotExclusivity.IsBlockedByPeer(this, slotId, false))
			return false;
#endif
		if (!g_Game) return true;
		return LFV_AssemblyService.AllowsFreshAssembly(this, attachment, slotId);
	}
};
#ifdef SERVER
modded class Weapon_Base
{


	protected ItemOptics m_LFVOpticaInicial;
	protected int m_LFVPasoOptica;
	protected bool m_LFVAdmiteGuardamanosAK104;
	protected static const int LFV_CONSULTA_R = 1;
	protected static const int LFV_REGLAS_R = 2;
	protected static const int LFV_ASIENTO_H = 3;
	protected static const int LFV_REGLAS_H = 4;
	protected static const int LFV_TRASLADO_R = 5;
	protected static const int LFV_COMPROBAR_R = 6;
	protected static const int LFV_APROBADO = 7;
	protected static const int LFV_PENDIENTE = 8;
	protected static const int LFV_INICIO = 9;
	protected static const int LFV_PRIMERA = 10;
	protected static const int LFV_CERRADO = 11;
	protected static const int LFV_EN_CURSO = 12;

	protected int LFVHuecoH()
	{
		return InventorySlots.GetSlotIdFromString("LFV_HGOptic");
	}

	protected int LFVHuecoR()
	{
		return InventorySlots.GetSlotIdFromString("LFV_ReceiverOptic");
	}

	protected string LFVOpticaSolicitada(string kind)
	{

		if (!LFV_Compat.FitsOKP7(kind, "TK_Dovetail_EKB_OKP7_Dovetail_Optic", true)) return "";
		switch (kind)
		{
			case "TK_AK101":
			case "TK_AK102":
			case "TK_AK103":
			case "TK_AK104":
			case "TK_AKM":
			case "TK_VEPR136":
				return "TK_Dovetail_EKB_OKP7_Dovetail_Optic";
			case "TK_M3S90":
			case "TK_MCX300":
				return "TK_EOTech_EXPS3_Optic";
		}
		return "";
	}

	protected void LFVCerrarOptica()
	{
		m_LFVOpticaInicial = null;
		m_LFVPasoOptica = LFV_CERRADO;
	}

	override void SetStoreLoad(bool value)
	{
		if (value) LFVCerrarOptica();
		super.SetStoreLoad(value);
	}

	override bool OnStoreLoad(ParamsReadContext ctx, int version)
	{
		LFVCerrarOptica();
		return super.OnStoreLoad(ctx, version);
	}

	override void AfterStoreLoad()
	{
		LFVCerrarOptica();
		super.AfterStoreLoad();
	}

	override void OnBinLoadItemsDropped()
	{
		LFVCerrarOptica();
		super.OnBinLoadItemsDropped();
	}

	override void EEDelete(EntityAI parent)
	{
		LFVCerrarOptica();
		super.EEDelete(parent);
	}

	override void EEOnCECreate()
	{
		LFVCerrarOptica();
		super.EEOnCECreate();
	}

	override void EEInit()
	{
		if (m_LFVPasoOptica == LFV_PENDIENTE && m_LFVOpticaInicial && !IsStoreLoad())
			m_LFVPasoOptica = LFV_INICIO;
		else
			LFVCerrarOptica();
		super.EEInit();
		if (m_LFVPasoOptica == LFV_INICIO && m_LFVOpticaInicial)
			LFVFinalizarOptica();
		LFVCerrarOptica();

		if (GetType() == "TK_AK104") m_LFVAdmiteGuardamanosAK104 = true;
	}

	protected bool LFVParValido(ItemOptics lens)
	{
		if (!lens || !g_Game || !g_Game.IsServer() || !g_Game.IsMultiplayer() || !g_Game.IsDedicatedServer()) return false;
		if (IsStoreLoad() || lens.IsStoreLoad()) return false;
		if (IsPendingDeletion() || ToDelete() || lens.IsPendingDeletion() || lens.ToDelete()) return false;
		if (GetHierarchyParent() || GetHierarchyRootPlayer() || lens.GetHierarchyRootPlayer()) return false;
		if (IsRuined() || lens.IsRuined() || !Weapon_Base.Cast(this)) return false;
		if (LFVOpticaSolicitada(GetType()) != lens.GetType()) return false;
		GameInventory weaponInv = GetInventory();
		GameInventory opticInv = lens.GetInventory();
		if (!weaponInv || !opticInv || !weaponInv.AreChildrenAccessible()) return false;
		int h = LFVHuecoH();
		int r = LFVHuecoR();
		if (!InventorySlots.IsSlotIdValid(h) || !InventorySlots.IsSlotIdValid(r) || h == r) return false;
		if (!weaponInv.HasAttachmentSlot(h) || !weaponInv.HasAttachmentSlot(r)) return false;
		if (!opticInv.HasInventorySlot(h) || !opticInv.HasInventorySlot(r)) return false;
		if (weaponInv.GetSlotLock(h) || weaponInv.GetSlotLock(r) || weaponInv.FindAttachment(r)) return false;
		if (LFV_HandguardSlotExclusivity.IsUnmappedSlot(this, r)) return false;
		return LFV_HandguardSlotExclusivity.IsUnmappedSlot(this, h) == (GetType() != "TK_AK104");
	}

	protected bool LFVOpticaLibre(ItemOptics optic)
	{
		if (!optic || m_LFVOpticaInicial != optic || !optic.LFVReservaViva()) return false;
		if (!LFVParValido(optic) || optic.GetHierarchyParent() || GetInventory().FindAttachment(LFVHuecoH())) return false;
		return optic.CanPutAsAttachment(this);
	}



	protected int LFVIniciarConsulta(EntityAI item, int sid)
	{
		if (m_LFVOpticaInicial && item == m_LFVOpticaInicial)
		{
			if (sid == LFVHuecoR())
			{
				if (m_LFVPasoOptica == LFV_CONSULTA_R || m_LFVPasoOptica == LFV_REGLAS_R)
				{
					m_LFVPasoOptica = LFV_EN_CURSO;
					return LFV_REGLAS_R;
				}
				if (m_LFVPasoOptica == LFV_TRASLADO_R || m_LFVPasoOptica == LFV_APROBADO)
				{
					m_LFVPasoOptica = LFV_COMPROBAR_R;
					return LFV_APROBADO;
				}
			}
			if (sid == LFVHuecoH() && m_LFVPasoOptica == LFV_PENDIENTE && m_LFVOpticaInicial.LFVReservaViva() && !item.GetHierarchyParent())
			{
				m_LFVPasoOptica = LFV_PRIMERA;
				return LFV_PENDIENTE;
			}
		}

		ItemOptics optic = ItemOptics.Cast(item);
		bool puede = false;
		if (m_LFVPasoOptica == 0 && sid == LFVHuecoH() && optic && !IsStoreLoad())
		{
			string esperado = LFVOpticaSolicitada(GetType());
			puede = esperado != "" && esperado == optic.GetType();
		}
		if (!optic || !optic.LFVReservarOptica(puede))
		{
			LFVCerrarOptica();
			return 0;
		}
		m_LFVOpticaInicial = optic;
		m_LFVPasoOptica = LFV_PRIMERA;
		return LFV_PENDIENTE;
	}

	override bool CanReceiveAttachment(EntityAI attachment, int slotId)
	{
		int siguiente = 0;
		bool repiteR = m_LFVPasoOptica == LFV_REGLAS_R;
		if (g_Game && attachment && LFV_HandguardSlotExclusivity.EsPlazaOptica(slotId))
			siguiente = LFVIniciarConsulta(attachment, slotId);
		bool admitida = super.CanReceiveAttachment(attachment, slotId);
		if (!siguiente) return admitida;
		if (admitida && m_LFVPasoOptica == LFV_EN_CURSO && m_LFVOpticaInicial && m_LFVOpticaInicial == attachment)
		{
			if (repiteR && !LFVOpticaLibre(m_LFVOpticaInicial)) admitida = false;
			if (admitida && m_LFVPasoOptica == LFV_EN_CURSO)
			{
				m_LFVPasoOptica = siguiente;
				return true;
			}
		}
		LFVCerrarOptica();

		return admitida && siguiente == LFV_PENDIENTE && GetType() == "TK_AK104";
	}



	protected bool LFVCerrarConsultaR(ItemOptics optic, int esperado)
	{
		if (m_LFVPasoOptica != esperado) return false;
		m_LFVPasoOptica = LFV_EN_CURSO;
		bool valida = false;
		if (esperado == LFV_REGLAS_R) valida = LFVOpticaLibre(optic);
		if (esperado == LFV_APROBADO) valida = LFVOrigenOptica(optic);
		return valida && m_LFVPasoOptica == LFV_EN_CURSO;
	}



	bool LFVPrepararOptica(EntityAI item, int sid)
	{
		if (m_LFVPasoOptica != LFV_PRIMERA || sid != LFVHuecoH() || !item || item != m_LFVOpticaInicial) return false;
		ItemOptics optic = m_LFVOpticaInicial;
		if (!LFVOpticaLibre(optic) || m_LFVPasoOptica != LFV_PRIMERA) return false;
		m_LFVPasoOptica = LFV_CONSULTA_R;
		bool receiverOK = CanReceiveAttachment(optic, LFVHuecoR());
		if (!receiverOK || !LFVCerrarConsultaR(optic, LFV_REGLAS_R))
		{
			LFVCerrarOptica();
			return false;
		}
		m_LFVPasoOptica = LFV_ASIENTO_H;
		if (GetType() == "TK_AK104") m_LFVPasoOptica = LFV_REGLAS_H;
		return true;
	}

	bool LFVTransitoOptica(EntityAI item, int sid)
	{
		if (m_LFVPasoOptica != LFV_ASIENTO_H || sid != LFVHuecoH() || !m_LFVOpticaInicial || item != m_LFVOpticaInicial) return false;
		if (GetType() == "TK_AK104" || !LFVOpticaLibre(m_LFVOpticaInicial) || m_LFVPasoOptica != LFV_ASIENTO_H) return false;
		m_LFVPasoOptica = LFV_REGLAS_H;
		return true;
	}

	bool LFVAceptarOptica(EntityAI item, int sid)
	{
		if (sid != LFVHuecoH() || !item || item != m_LFVOpticaInicial) return false;
		bool encaja = LFV_HandguardSlotExclusivity.IsRailCompatible(this, item, sid);
		if (encaja && m_LFVPasoOptica == LFV_REGLAS_H && LFVOpticaLibre(m_LFVOpticaInicial))
		{
			if (!LFV_HandguardSlotExclusivity.IsBlockedByPeer(this, sid, false) && m_LFVPasoOptica == LFV_REGLAS_H)
			{
				m_LFVPasoOptica = LFV_EN_CURSO;
				return true;
			}
		}
		LFVCerrarOptica();
		return false;
	}

	protected bool LFVOrigenOptica(ItemOptics optic)
	{
		if (!optic || m_LFVOpticaInicial != optic || !optic.LFVAltaConfirmada()) return false;
		if (!LFVParValido(optic) || optic.GetHierarchyParent() != this) return false;
		if (GetInventory().FindAttachment(LFVHuecoH()) != optic) return false;
		if (!CanReleaseAttachment(optic) || !optic.CanDetachAttachment(this)) return false;
		return LFV_HandguardSlotExclusivity.IsRailCompatible(this, optic, LFVHuecoR());
	}

	bool LFVConsultaDestino(EntityAI item, int sid)
	{
		return m_LFVPasoOptica == LFV_COMPROBAR_R && sid == LFVHuecoR() && item && item == m_LFVOpticaInicial;
	}

	bool LFVEsLaMismaOptica(EntityAI item, int sid)
	{
		if (!LFVConsultaDestino(item, sid) || !m_LFVOpticaInicial.CanPutAsAttachment(this)) return false;
		if (!LFVOrigenOptica(m_LFVOpticaInicial) || m_LFVPasoOptica != LFV_COMPROBAR_R) return false;
		m_LFVPasoOptica = LFV_EN_CURSO;
		return true;
	}

	bool LFVAdmiteGuardamanosAK104()
	{


		if (GetType() == "TK_AK104" && LFVOpticaSolicitada("TK_AK104") == "") return true;
		return m_LFVAdmiteGuardamanosAK104;
	}



	void LFVTerminarMiraAK104(EntityAI mira)
	{
		if (GetType() != "TK_AK104" || !mira || mira != m_LFVOpticaInicial) return;
		if (m_LFVPasoOptica != LFV_PENDIENTE || IsStoreLoad() || mira.IsStoreLoad()) return;
		m_LFVPasoOptica = LFV_INICIO;
		m_LFVAdmiteGuardamanosAK104 = LFVFinalizarOptica();
		LFVCerrarOptica();
	}

	protected bool LFVFinalizarOptica()
	{
		ItemOptics optic = m_LFVOpticaInicial;
		if (m_LFVPasoOptica != LFV_INICIO || !LFVOrigenOptica(optic) || m_LFVPasoOptica != LFV_INICIO) return false;
		InventoryLocation src = new InventoryLocation();
		InventoryLocation dst = new InventoryLocation();
		if (!optic.GetInventory().GetCurrentInventoryLocation(src) || !src.IsValid()) return false;
		if (src.GetType() != InventoryLocationType.ATTACHMENT || src.GetItem() != optic || src.GetParent() != this || src.GetSlot() != LFVHuecoH()) return false;
		dst.SetAttachment(this, optic, LFVHuecoR());
		if (!dst.IsValid() || dst.GetItem() != optic || dst.GetParent() != this || dst.GetSlot() != LFVHuecoR()) return false;
		if (m_LFVPasoOptica != LFV_INICIO || m_LFVOpticaInicial != optic) return false;
		m_LFVPasoOptica = LFV_TRASLADO_R;
		bool can = GameInventory.LocationCanMoveEntity(src, dst);
		bool permit = can && LFVCerrarConsultaR(optic, LFV_APROBADO);
		LFVCerrarOptica();
		if (!permit) return false;
		if (!GameInventory.LocationSyncMoveEntity(src, dst)) return false;
		if (!optic || optic.IsPendingDeletion() || optic.ToDelete() || !GetInventory() || optic.GetHierarchyParent() != this) return false;
		return GetInventory().FindAttachment(LFVHuecoR()) == optic && !GetInventory().FindAttachment(LFVHuecoH());
	}
};
#endif
