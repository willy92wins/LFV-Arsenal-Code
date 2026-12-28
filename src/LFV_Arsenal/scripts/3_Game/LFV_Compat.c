


























































class LFV_CompatState
{
	ref map<string, string> m_Occupant;
	int descendants;

	void LFV_CompatState()
	{
		m_Occupant = new map<string, string>();
		descendants = 0;
	}

	void SetOccupant(string slotKey, string partClass)
	{
		if (slotKey == "" || partClass == "") return;
		if (m_Occupant == null) m_Occupant = new map<string, string>();
		m_Occupant.Set(slotKey, partClass);
	}

	string Occupant(string slotKey)
	{
		if (slotKey == "" || m_Occupant == null) return "";
		if (!m_Occupant.Contains(slotKey)) return "";
		return m_Occupant.Get(slotKey);
	}

	bool IsOccupied(string slotKey)
	{
		return Occupant(slotKey) != "";
	}

	array<string> OccupiedKeys()
	{
		if (m_Occupant == null) return new array<string>();
		return m_Occupant.GetKeyArray();
	}
};

class LFV_Compat
{

	static const int MAX_DEPTH = 4;
	static const int MAX_DESCENDANTS = 16;


	static const float BARREL_MARGIN_IN = 1.0;


	static const string FAMILY_MOUNT = "mount";
	static const string FAMILY_CAL = "cal";
	static const string FAMILY_FEED = "feed";
	static const string FAMILY_BORE = "bore";
	static const string FAMILY_LEN = "len";


	static const string STOCK_G36_STD = "TK_G36_HK_Buttstock_Bttstck";


	static const string HKV_CARRY = "TK_G36_Hensoldt_HKV_Carry_Handle_3x_Optic";
	static const string HKV_RED = "TK_Base_Hensoldt_HKV_Red_Dot_Sight_Optic";
	static const string UZI_TOP = "TK_Uzi_Stormwerkz_Top_Cover_Rail_Mount";

	static bool IsUziTopSight(string partName)
	{
		if (partName == "TK_EOTech_EXPS3_Optic") return true;
		if (partName == "TK_All_Belomo_PK_06_Optic") return true;
		return partName == "TK_All_Vortex_Razor_AMG_UH_1_Optic";
	}




	static int Check(LFV_WeaponProfile w, LFV_PartDefinition part, string slotKey)
	{
		return CheckState(w, part, slotKey, null);
	}


	static int CheckState(LFV_WeaponProfile w, LFV_PartDefinition part, string slotKey, LFV_CompatState state)
	{






		if (w == null || slotKey == "") return LFV_Reject.DATA_INVALID;
		if (part == null) return LFV_Reject.TYPE_INVALID;

		int reject = RuleData(w, part, slotKey);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleType(part, slotKey, w);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleSlotMissing(w, slotKey);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleSlotOccupied(slotKey, state);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleTreeLimit(slotKey, state);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleInterface(w, part, slotKey, state);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleTagRequired(w, part, slotKey, state);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleTagForbidden(w, part, slotKey, state);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleCaliber(w, part, slotKey, state);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleFeed(w, part, slotKey, state);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleFeedAgainstMagazine(part, slotKey, state);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleClearance(w, part, slotKey, state);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleDependency(w, slotKey, state);
		if (reject != LFV_Reject.NONE) return reject;

		reject = RuleExclusive(part, slotKey, state);
		if (reject != LFV_Reject.NONE) return reject;

		return LFV_Reject.NONE;
	}










	private static int RuleData(LFV_WeaponProfile w, LFV_PartDefinition part, string slotKey)
	{
		if (w == null || slotKey == "") return LFV_Reject.DATA_INVALID;
		if (w.profileId == "" || w.slotKeys == null || w.slotKeys.Count() == 0) return LFV_Reject.DATA_INVALID;
		if (part.className == "" || part.partId == "" || part.kind == "") return LFV_Reject.DATA_INVALID;
		if (part.massKg <= 0) return LFV_Reject.DATA_INVALID;
		return LFV_Reject.NONE;
	}


	static bool FitsOKP7(string rootType, string sightType, bool receiverSlot)
	{
		bool otherSight = sightType != "TK_Dovetail_EKB_OKP7_Dovetail_Optic";
		if (sightType == "TK_AK10x_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (sightType == "TK_SVD_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (sightType == "TK_SR3M_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (sightType == "TK_Saiga12K_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (sightType == "TK_VEPR101_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (sightType == "TK_VSS_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (sightType == "TK_Val_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (sightType == "TK_AKMS_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (sightType == "TK_AKM_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (sightType == "TK_AKS74_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (sightType == "TK_AVT40_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (sightType == "TK_SKS_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (sightType == "TK_VEPR136_EKB_OKP7_Dovetail_Optic") otherSight = false;
		if (otherSight) return true;
		string expectedSight = "";
		if (rootType == "TK_AK101" || rootType == "TK_AK102" || rootType == "TK_AK103" || rootType == "TK_AK104")
			expectedSight = "TK_AK10x_EKB_OKP7_Dovetail_Optic";
		if (rootType == "TK_SVD")
			expectedSight = "TK_SVD_EKB_OKP7_Dovetail_Optic";

		if (rootType == "TK_VAL") rootType = "TK_Val";
		if (rootType == "TK_SR3M")
			expectedSight = "TK_SR3M_EKB_OKP7_Dovetail_Optic";
		if (rootType == "TK_Saiga12K")
			expectedSight = "TK_Saiga12K_EKB_OKP7_Dovetail_Optic";
		if (rootType == "TK_VEPR101")
			expectedSight = "TK_VEPR101_EKB_OKP7_Dovetail_Optic";
		if (rootType == "TK_VSS")
			expectedSight = "TK_VSS_EKB_OKP7_Dovetail_Optic";
		if (rootType == "TK_Val" || rootType == "TK_ValMod4")
			expectedSight = "TK_Val_EKB_OKP7_Dovetail_Optic";
		if (rootType == "TK_VPO136") rootType = "TK_VEPR136";
		if (rootType == "TK_sks") rootType = "TK_SKS";
		if (rootType == "TK_AKMS")
			expectedSight = "TK_AKMS_EKB_OKP7_Dovetail_Optic";
		if (rootType == "TK_AKM")
			expectedSight = "TK_AKM_EKB_OKP7_Dovetail_Optic";
		if (rootType == "TK_AKS74")
			expectedSight = "TK_AKS74_EKB_OKP7_Dovetail_Optic";
		if (rootType == "TK_AVT40")
			expectedSight = "TK_AVT40_EKB_OKP7_Dovetail_Optic";
		if (rootType == "TK_SKS")
			expectedSight = "TK_SKS_EKB_OKP7_Dovetail_Optic";
		if (rootType == "TK_VEPR136")
			expectedSight = "TK_VEPR136_EKB_OKP7_Dovetail_Optic";
		if (sightType == "TK_Dovetail_EKB_OKP7_Dovetail_Optic") return expectedSight == "";
		return receiverSlot && sightType == expectedSight;
	}


	static int RuleType(LFV_PartDefinition part, string slotKey, LFV_WeaponProfile w)
	{
		string rootOKP = "";
		if (w) rootOKP = "TK_" + w.profileId;
		if (!FitsOKP7(rootOKP, part.className, slotKey == "receiver_optic")) return LFV_Reject.TYPE_INVALID;


		if (slotKey == "hg_rail_top" && w && w.profileId != "SR2M" && part.className == "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount")
			return LFV_Reject.NONE;
		if (slotKey == "light_ring")
		{
			if (w && w.profileId == "SR2M" && part.className == "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount") return LFV_Reject.NONE;
			return LFV_Reject.TYPE_INVALID;
		}
		if (part.className == "TK_LFV_Armytek_Light" && (!w || w.profileId != "SR2M" || slotKey != "tactical")) return LFV_Reject.TYPE_INVALID;
		if (part.className == HKV_CARRY && (!w || w.profileId != "G36" || slotKey != "receiver_optic")) return LFV_Reject.TYPE_INVALID;
		if (part.className == HKV_RED && (!w || w.profileId != "G36" || slotKey != "hg_optic")) return LFV_Reject.TYPE_INVALID;
		if (part.className == UZI_TOP && (!w || w.profileId != "Uzi" || slotKey != "receiver_optic")) return LFV_Reject.TYPE_INVALID;
		if (w && w.profileId == "Uzi")
		{
			if (slotKey == "receiver_optic" && part.className != UZI_TOP) return LFV_Reject.TYPE_INVALID;
			if (slotKey == "hg_optic" && !IsUziTopSight(part.className)) return LFV_Reject.TYPE_INVALID;
		}

		if (slotKey == "receiver_optic" && part.className == "TK_SR2M_Zenit_B17_Mount" && (!w || w.profileId != "SR2M")) return LFV_Reject.TYPE_INVALID;
		if (w && w.profileId == "SR2M")
		{
			if (slotKey == "hg_rail_top" && part.className != "TK_SR2M_Tochmash_Med_Rail_Mount") return LFV_Reject.TYPE_INVALID;
			if (slotKey == "tactical" && part.className != "TK_LFV_Armytek_Light") return LFV_Reject.TYPE_INVALID;
			if (slotKey == "hg_optic" && part.className != "TK_All_Belomo_PK_06_Optic") return LFV_Reject.TYPE_INVALID;

			if (slotKey == "receiver_optic" && part.kind != slotKey && part.receiverMountInterfaces != "" && part.className != "TK_SR2M_Zenit_B17_Mount") return LFV_Reject.TYPE_INVALID;
		}
		if (part.kind == slotKey) return LFV_Reject.NONE;
		if (part.receiverMountInterfaces != "")
		{
			if (slotKey == "receiver_optic" && ExposesSlot(w, "hg_optic")) return LFV_Reject.NONE;
			return LFV_Reject.TYPE_INVALID;
		}

		if ((part.kind == "hg_optic" && slotKey == "receiver_optic") || (part.kind == "receiver_optic" && slotKey == "hg_optic"))
			return LFV_Reject.NONE;
		return LFV_Reject.TYPE_INVALID;
	}


	private static int RuleSlotMissing(LFV_WeaponProfile w, string slotKey)
	{
		LFV_SlotDefinition slot = LFV_AssemblyConfig.GetSlot(slotKey);
		if (slot == null) return LFV_Reject.SLOT_MISSING;
		if (!slot.mountable) return LFV_Reject.SLOT_MISSING;
		if (slot.mark == LFV_SlotMark.INTEGRATED) return LFV_Reject.SLOT_MISSING;
		if (!ExposesSlot(w, slotKey)) return LFV_Reject.SLOT_MISSING;
		return LFV_Reject.NONE;
	}


	private static int RuleSlotOccupied(string slotKey, LFV_CompatState state)
	{
		if (state == null) return LFV_Reject.NONE;
		if (state.IsOccupied(slotKey)) return LFV_Reject.SLOT_OCCUPIED;
		return LFV_Reject.NONE;
	}


	private static int RuleTreeLimit(string slotKey, LFV_CompatState state)
	{
		LFV_SlotDefinition slot = LFV_AssemblyConfig.GetSlot(slotKey);
		if (slot == null) return LFV_Reject.NONE;
		if (slot.depth > MAX_DEPTH) return LFV_Reject.TREE_LIMIT;
		if (state == null) return LFV_Reject.NONE;
		if (state.descendants >= MAX_DESCENDANTS) return LFV_Reject.TREE_LIMIT;
		return LFV_Reject.NONE;
	}



	static bool IsSA58DirectStock(string partName)
	{
		switch (partName)
		{
			case "TK_Fal_Magpul_Prs_2_Bttstck":
			case "TK_Sa58_Ds_Arms_Humpback_Stock_Bttstck":
			case "TK_Sa58_Ds_Arms_Para_Brs_Bttstck":
			case "TK_Sa58_Ds_Arms_Para_Folding_Stock_Bttstck":
			case "TK_Sa58_Ds_Arms_Para_SPR_Stock_Bttstck":
				return true;
		}
		return false;
	}


	private static int RuleInterface(LFV_WeaponProfile w, LFV_PartDefinition part, string slotKey, LFV_CompatState state)
	{
		if (state && w.profileId == "G36")
		{

			if (slotKey == "hg_optic" && ((part.className == HKV_RED) != (state.Occupant("receiver_optic") == HKV_CARRY))) return LFV_Reject.INTERFACE_MISMATCH;
			if (slotKey == "receiver_optic" && state.IsOccupied("hg_optic") && ((part.className == HKV_CARRY) != (state.Occupant("hg_optic") == HKV_RED))) return LFV_Reject.INTERFACE_MISMATCH;
		}
		if (state && w.profileId == "SR2M")
		{
			if (slotKey == "receiver_optic" && part.className == "TK_SR2M_Zenit_B17_Mount" && state.IsOccupied("hg_rail_top")) return LFV_Reject.INTERFACE_MISMATCH;
			if (slotKey == "hg_rail_top" && state.Occupant("receiver_optic") == "TK_SR2M_Zenit_B17_Mount") return LFV_Reject.INTERFACE_MISMATCH;
		}
		if (slotKey == "bipod" && w.directBipodRail != "")
		{
			array<string> rails = new array<string>();
			LFV_AssemblyConfig.TagsOf(part.bipodRail, rails);
			if (!LFV_AssemblyConfig.HasTag(rails, w.directBipodRail)) return LFV_Reject.INTERFACE_MISMATCH;
		}
		array<string> required = new array<string>();
		LFV_AssemblyConfig.TagsOf(part.requiresAll, required);
		array<string> offered = new array<string>();
		ParentContext(w, slotKey, state, offered);


		if (slotKey == "stock" && part.className == "TK_AR15_Magpul_Moe_Carbine_Sa58_Bttstck")
		{
			if (!LFV_AssemblyConfig.HasTag(offered, "mount:stock_sa58")) return LFV_Reject.INTERFACE_MISMATCH;
			if (state && state.Occupant("stock_adapter") != "TK_AR15_Colt_Stock_Tube_Sa58_StockAdapter") return LFV_Reject.DEPENDENCY_MISSING;
		}

		if (state && LFV_AssemblyConfig.HasTag(offered, "mount:stock_sa58"))
		{
			if (slotKey == "stock" && IsSA58DirectStock(part.className) && state.Occupant("stock_adapter") == "TK_AR15_Colt_Stock_Tube_Sa58_StockAdapter") return LFV_Reject.EXCLUSIVE_CONFLICT;
			if (slotKey == "stock_adapter" && part.className == "TK_AR15_Colt_Stock_Tube_Sa58_StockAdapter" && IsSA58DirectStock(state.Occupant("stock"))) return LFV_Reject.EXCLUSIVE_CONFLICT;
		}
		for (int i = 0; i < required.Count(); i++)
		{
			string tag = required.Get(i);
			if (!IsFamily(tag, FAMILY_MOUNT)) continue;
			if (!LFV_AssemblyConfig.HasTag(offered, tag)) return LFV_Reject.INTERFACE_MISMATCH;
		}
		return LFV_Reject.NONE;
	}


	static bool IsMK17SideMount(string partName)
	{
		if (partName == "TK_Mk16_FN_Scar_Side_Rail_Mount") return true;
		if (partName == "TK_Mk16_Pmm_Rail_Elimination_Panel_Mount") return true;
		return partName == "TK_Mk16_Pmm_Rail_Elimination_Panel_FDE_Mount";
	}

	static bool IsUMPPlate(string partName)
	{
		return partName == "TK_Ump_HK_Bottom_Rail_Mount" || partName == "TK_Ump_HK_Side_Rail_Mount";
	}

	static bool IsUnsupportedUMPGrip(string partName)
	{
		return partName == "TK_All_Hera_Arms_Cqr_Grip_Foregrip";
	}


	static string FactoryStockHost(string pieza)
	{
		if (pieza == "TK_KS23_TOZ_Metal_Grip_Bttstck") return "TK_KS23";
		if (pieza == "TK_M700_Magpul_Pro_700_Complete_Bttstck") return "TK_M700";
		if (pieza == "TK_MK17_FN_Scar_Complete_Bttstck") return "TK_MK17";
		if (pieza == "TK_NL545_CGNL_CTR_FDE_Bttstck") return "TK_NL545";
		if (pieza == "TK_SR3M_Tochmash_Val_Bttstck") return "TK_SR3M";
		return "";
	}


	static string DirectSMGPart(string receptor, string slotKey)
	{
		if (receptor == "TK_MPX" && slotKey == "stock") return "TK_All_SIG_MPX_Mcx_Early_Type_Bttstck";
		if (receptor == "TK_MPX" && slotKey == "pistolgrip") return "TK_MPX_SIG_MPX_Grip";
		if (receptor == "TK_SR2M" && slotKey == "stock") return "TK_SR2M_Tochmash_SR2M_Stock_Bttstck";
		if (receptor == "TK_SR2M" && slotKey == "pistolgrip") return "TK_SR2M_Tochmash_Grip";
		if (receptor == "TK_Uzi" && slotKey == "stock") return "TK_Uzi_Iwi_Type_6_Bttstck";
		if (receptor == "TK_UziPro" && slotKey == "stock") return "TK_Uzi_PRO_Iwi_PRO_Buttstock_Bttstck";
		return "";
	}


	private static int RuleTagRequired(LFV_WeaponProfile w, LFV_PartDefinition part, string slotKey, LFV_CompatState state)
	{
		array<string> context = new array<string>();
		ParentContext(w, slotKey, state, context);
		if (w && (slotKey == "stock" || slotKey == "pistolgrip"))
		{
			string armaCulata = FactoryStockHost(part.className);
			if (armaCulata != "" && armaCulata != "TK_" + w.profileId) return LFV_Reject.TAG_REQUIRED;
			string smgPart = DirectSMGPart("TK_" + w.profileId, slotKey);
			if (smgPart != "" && part.className != smgPart) return LFV_Reject.TAG_REQUIRED;
		}
		if (w && slotKey == "stock" && ((w.profileId == "G36") != (part.className == STOCK_G36_STD))) return LFV_Reject.TAG_REQUIRED;
		if (w && w.profileId == "M1A" && slotKey == "stock" && part.className != "TK_M1a_Springfield_Armory_Socom_16_Bttstck") return LFV_Reject.TAG_REQUIRED;
		if (w && w.profileId == "G28")
		{

			string adaptadorG28 = "TK_417_HK_G28_Buffer_Tube_StockAdapter";
			string culataG28 = "TK_417_HK_G28_Adjustable_Buttstock_Bttstck";
			if (slotKey == "stock")
			{
				bool regulableG28 = part.className == culataG28;
				if (!regulableG28 && part.className != "TK_417_HK_G28_Buffer_Tube_Bttstck") return LFV_Reject.TAG_REQUIRED;
				if (regulableG28 && state && state.Occupant("stock_adapter") != adaptadorG28) return LFV_Reject.DEPENDENCY_MISSING;
				if (!regulableG28 && state && state.IsOccupied("stock_adapter")) return LFV_Reject.EXCLUSIVE_CONFLICT;
			}
			if (slotKey == "stock_adapter")
			{
				if (part.className != adaptadorG28) return LFV_Reject.TAG_REQUIRED;

				if (state && state.IsOccupied("stock") && state.Occupant("stock") != culataG28) return LFV_Reject.EXCLUSIVE_CONFLICT;
			}
		}
		if (w && w.profileId == "G28" && slotKey == "pistolgrip" && part.className != "TK_AR15_HK_Battle_Grip_Beavertail_Ral_Grip") return LFV_Reject.TAG_REQUIRED;
		if (w && slotKey == "handguard" && ((w.profileId == "AK104") != (part.className == "TK_AK_Izhmash_AK74M_Plastic_Ak104_Hndgrd"))) return LFV_Reject.TAG_REQUIRED;
		if (w && w.profileId == "AK104" && state)
		{

			bool frontalAK104 = !HasReceiverMount(state, "");
			if (slotKey == "handguard" && (state.IsOccupied("hg_rail_top") || (frontalAK104 && state.IsOccupied("hg_optic")))) return LFV_Reject.EXCLUSIVE_CONFLICT;
			if (state.IsOccupied("handguard") && (slotKey == "hg_rail_top" || (frontalAK104 && slotKey == "hg_optic"))) return LFV_Reject.EXCLUSIVE_CONFLICT;
		}
		if (w && w.profileId == "AK74")
		{
			if (slotKey == "stock" && part.className != "TK_AK74_Izhmash_AK74_Wood_Bttstck") return LFV_Reject.TAG_REQUIRED;
			if (slotKey == "pistolgrip" && part.className != "TK_AK_Izhmash_AK74_Bakelit_Grip") return LFV_Reject.TAG_REQUIRED;
			if (slotKey == "handguard" && part.className != "TK_AK74_Izhmash_Wood_Hndgrd") return LFV_Reject.TAG_REQUIRED;
		}

		if (w && slotKey == "pistolgrip" && (w.profileId == "M3S90" || w.profileId == "M3S90_Tube") && part.className != "TK_M3_Benelli_Telescopic_Stock_Handle_Grip")
			return LFV_Reject.TAG_REQUIRED;
		if (w && slotKey == "stock" && part.className == "TK_M3_Benelli_5_Position_Telescoping_Stock_Bttstck" && w.profileId != "M3S90" && w.profileId != "M3S90_Tube")
			return LFV_Reject.TAG_REQUIRED;
		if (w && w.profileId == "MK17" && slotKey == "hg_rail_top" && !IsMK17SideMount(part.className))
			return LFV_Reject.TAG_REQUIRED;
		if (w && w.profileId == "UMP")
		{
			if (slotKey == "hg_rail_top" && !IsUMPPlate(part.className)) return LFV_Reject.TAG_REQUIRED;
			if (slotKey == "foregrip")
			{
				if (IsUnsupportedUMPGrip(part.className)) return LFV_Reject.TAG_FORBIDDEN;
				context.Insert("rail:bottom");
			}
		}


		if (w && w.profileId == "SR25")
		{
			if (slotKey == "hg_rail_top")
			{
				if (part.className != "TK_Urx_KAC_3_Inch_Rail_Section_Mount") return LFV_Reject.TAG_REQUIRED;
				context.Insert("rail:urx");
			}
			if (slotKey == "foregrip" || slotKey == "bipod") context.Insert("rail:bottom");
		}

		if (slotKey == "bipod" && w.directBipodRail != "") context.Insert("rail:bottom");

		array<string> needAll = new array<string>();
		LFV_AssemblyConfig.TagsOf(part.requiresAll, needAll);
		for (int i = 0; i < needAll.Count(); i++)
		{
			string tag = needAll.Get(i);
			if (HasOwnCode(tag)) continue;
			if (!LFV_AssemblyConfig.HasTag(context, tag)) return LFV_Reject.TAG_REQUIRED;
		}

		array<string> needAny = new array<string>();
		LFV_AssemblyConfig.TagsOf(part.requiresAny, needAny);
		if (needAny.Count() == 0) return LFV_Reject.NONE;
		for (int j = 0; j < needAny.Count(); j++)
		{
			if (LFV_AssemblyConfig.HasTag(context, needAny.Get(j))) return LFV_Reject.NONE;
		}
		return LFV_Reject.TAG_REQUIRED;
	}


	static int RuleTagForbidden(LFV_WeaponProfile w, LFV_PartDefinition part, string slotKey, LFV_CompatState state)
	{
		array<string> forbidden = new array<string>();
		LFV_AssemblyConfig.TagsOf(part.rejectsAny, forbidden);
		if (forbidden.Count() == 0) return LFV_Reject.NONE;
		array<string> context = new array<string>();
		ParentContext(w, slotKey, state, context);
		for (int i = 0; i < forbidden.Count(); i++)
		{
			if (LFV_AssemblyConfig.HasTag(context, forbidden.Get(i))) return LFV_Reject.TAG_FORBIDDEN;
		}
		return LFV_Reject.NONE;
	}



	static bool MuzzleFits(LFV_WeaponProfile w, LFV_PartDefinition part, string barrelClass, string occupiedBy)
	{
		LFV_CompatState state = null;
		if (barrelClass != "" || occupiedBy != "")
		{
			state = new LFV_CompatState();
			if (barrelClass != "") state.SetOccupant(LFV_FeedRule.SLOT_BARREL, barrelClass);
			if (occupiedBy != "") state.SetOccupant("muzzle", occupiedBy);
		}
		if (RuleSlotOccupied("muzzle", state) != LFV_Reject.NONE) return false;
		if (RuleCaliber(w, part, "muzzle", state) != LFV_Reject.NONE) return false;
		return RuleClearance(w, part, "muzzle", state) == LFV_Reject.NONE;
	}


	private static int RuleCaliber(LFV_WeaponProfile w, LFV_PartDefinition part, string slotKey, LFV_CompatState state)
	{
		string caliber = WeaponCaliber(w, slotKey, state);
		if (part.caliber != "" && caliber != "" && part.caliber != caliber) return LFV_Reject.CALIBER_MISMATCH;

		array<string> required = new array<string>();
		LFV_AssemblyConfig.TagsOf(part.requiresAll, required);
		for (int i = 0; i < required.Count(); i++)
		{
			string tag = required.Get(i);
			if (!IsFamily(tag, FAMILY_CAL)) continue;
			string want = TagValue(tag);
			if (want == "") return LFV_Reject.CALIBER_MISMATCH;
			if (caliber == "") continue;
			if (want != caliber) return LFV_Reject.CALIBER_MISMATCH;
		}
		return LFV_Reject.NONE;
	}


	private static int RuleFeed(LFV_WeaponProfile w, LFV_PartDefinition part, string slotKey, LFV_CompatState state)
	{
		array<string> required = new array<string>();
		LFV_AssemblyConfig.TagsOf(part.requiresAll, required);
		bool declaresFeed = false;
		for (int i = 0; i < required.Count(); i++)
		{
			if (IsFamily(required.Get(i), FAMILY_FEED)) declaresFeed = true;
		}
		if (!declaresFeed) return LFV_Reject.NONE;

		array<string> context = new array<string>();
		ParentContext(w, slotKey, state, context);
		for (int j = 0; j < required.Count(); j++)
		{
			string tag = required.Get(j);
			if (!IsFamily(tag, FAMILY_FEED)) continue;
			if (!LFV_AssemblyConfig.HasTag(context, tag)) return LFV_Reject.FEED_MISMATCH;
		}
		return LFV_Reject.NONE;
	}





	private static int RuleFeedAgainstMagazine(LFV_PartDefinition part, string slotKey, LFV_CompatState state)
	{
		if (state == null) return LFV_Reject.NONE;
		if (part.kind != LFV_FeedRule.SLOT_BARREL) return LFV_Reject.NONE;

		string magazineClass = state.Occupant(LFV_FeedRule.SLOT_MAGAZINE);
		if (magazineClass == "") return LFV_Reject.NONE;

		string reason = "";
		int reject = LFV_FeedRule.Check(magazineClass, part.feed, part.caliber, reason);
		if (reject == LFV_Reject.FEED_MISMATCH) return reject;
		return LFV_Reject.NONE;
	}


	private static int RuleClearance(LFV_WeaponProfile w, LFV_PartDefinition part, string slotKey, LFV_CompatState state)
	{
		array<string> required = new array<string>();
		LFV_AssemblyConfig.TagsOf(part.requiresAll, required);




		string caliberBore = WeaponBore(w, slotKey, state);
		for (int i = 0; i < required.Count(); i++)
		{
			string tag = required.Get(i);
			if (!IsFamily(tag, FAMILY_BORE)) continue;
			string bore = TagValue(tag);
			if (bore == "") return LFV_Reject.CLEARANCE;
			if (caliberBore == "") continue;
			if (bore != caliberBore) return LFV_Reject.CLEARANCE;
		}



		if (state == null) return LFV_Reject.NONE;
		for (int j = 0; j < required.Count(); j++)
		{
			string lenTag = required.Get(j);
			if (!IsFamily(lenTag, FAMILY_LEN)) continue;
			float ownLen = TagValue(lenTag).ToFloat();
			if (ownLen <= 0) return LFV_Reject.CLEARANCE;
			float ancestorLen = AncestorLength(slotKey, state);
			if (ancestorLen <= 0) continue;
			if (ownLen + BARREL_MARGIN_IN > ancestorLen) return LFV_Reject.CLEARANCE;
		}
		return LFV_Reject.NONE;
	}

	private static bool HasReceiverMount(LFV_CompatState state, string rail)
	{
		if (!state || !state.IsOccupied("receiver_optic")) return false;
		LFV_PartDefinition support = LFV_AssemblyConfig.GetPart(state.Occupant("receiver_optic"));
		if (!support || support.receiverMountInterfaces == "") return false;
		if (rail == "") return true;
		array<string> offered = new array<string>();
		LFV_AssemblyConfig.TagsOf(support.receiverMountInterfaces, offered);
		return LFV_AssemblyConfig.HasTag(offered, rail);
	}








	static int RuleDependency(LFV_WeaponProfile w, string slotKey, LFV_CompatState state)
	{


		if (w && w.profileId == "SR2M" && (slotKey == "hg_rail_top" || slotKey == "light_ring" || slotKey == "tactical"))
		{
			if (!ExposesSlot(w, "hg_rail_top")) return LFV_Reject.DEPENDENCY_MISSING;
			if (state && state.Occupant("receiver_optic") == "TK_SR2M_Zenit_B17_Mount") return LFV_Reject.DEPENDENCY_MISSING;
			if (slotKey == "hg_rail_top") return LFV_Reject.NONE;
			if (state && state.Occupant("hg_rail_top") != "TK_SR2M_Tochmash_Med_Rail_Mount") return LFV_Reject.DEPENDENCY_MISSING;
			if (slotKey == "light_ring") return LFV_Reject.NONE;
			if (!ExposesSlot(w, "light_ring")) return LFV_Reject.DEPENDENCY_MISSING;
			if (state && state.Occupant("light_ring") != "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount") return LFV_Reject.DEPENDENCY_MISSING;
			return LFV_Reject.NONE;
		}
		if (w && w.profileId == "G36" && slotKey == "hg_optic" && state && state.Occupant("receiver_optic") == HKV_CARRY)
		{
			if (!ExposesSlot(w, "receiver_optic")) return LFV_Reject.DEPENDENCY_MISSING;
			return LFV_Reject.NONE;
		}
		if (w && w.profileId == "Uzi" && slotKey == "hg_optic")
		{
			if (!ExposesSlot(w, "receiver_optic")) return LFV_Reject.DEPENDENCY_MISSING;
			if (state && (state.Occupant("receiver_optic") != UZI_TOP || !HasReceiverMount(state, "optic_pic1913"))) return LFV_Reject.DEPENDENCY_MISSING;
			return LFV_Reject.NONE;
		}
		if (w && w.profileId == "SR2M" && slotKey == "hg_optic")
		{
			if (!ExposesSlot(w, "receiver_optic")) return LFV_Reject.DEPENDENCY_MISSING;
			if (state && (state.Occupant("receiver_optic") != "TK_SR2M_Zenit_B17_Mount" || state.IsOccupied("hg_rail_top"))) return LFV_Reject.DEPENDENCY_MISSING;
			return LFV_Reject.NONE;
		}
		if (w && slotKey == "pistolgrip" && (w.profileId == "M3S90" || w.profileId == "M3S90_Tube"))
		{
			if (!ExposesSlot(w, "stock")) return LFV_Reject.DEPENDENCY_MISSING;
			if (state && state.Occupant("stock") != "TK_M3_Benelli_5_Position_Telescoping_Stock_Bttstck") return LFV_Reject.DEPENDENCY_MISSING;
			return LFV_Reject.NONE;
		}
		if (slotKey == "bipod" && w && w.directBipodRail != "") return LFV_Reject.NONE;

		if (slotKey == "foregrip" && w && w.profileId == "T5000") return LFV_Reject.NONE;

		if (w && w.profileId == "MK17" && slotKey == "hg_rail_top") return LFV_Reject.NONE;

		if (w && w.profileId == "UMP")
		{
			if (slotKey == "hg_rail_top") return LFV_Reject.NONE;
			if (slotKey == "foregrip")
			{
				if (!ExposesSlot(w, "hg_rail_top")) return LFV_Reject.DEPENDENCY_MISSING;
				if (state && state.Occupant("hg_rail_top") != "TK_Ump_HK_Bottom_Rail_Mount") return LFV_Reject.DEPENDENCY_MISSING;
				return LFV_Reject.NONE;
			}
		}


		if (w && w.profileId == "SR25" && (slotKey == "hg_rail_top" || slotKey == "foregrip" || slotKey == "bipod"))
		{
			if (!ExposesSlot(w, "handguard")) return LFV_Reject.DEPENDENCY_MISSING;
			if (state && state.Occupant("handguard") != "TK_AR10_KAC_Sr25_Urx_31_135_Inch_Hndgrd") return LFV_Reject.DEPENDENCY_MISSING;
			if (slotKey != "hg_rail_top")
			{
				if (!ExposesSlot(w, "hg_rail_top")) return LFV_Reject.DEPENDENCY_MISSING;
				if (state && state.Occupant("hg_rail_top") != "TK_Urx_KAC_3_Inch_Rail_Section_Mount") return LFV_Reject.DEPENDENCY_MISSING;
			}
		}

		if (slotKey == "foregrip" && w && w.profileId == "AUG")
		{
			if (!ExposesSlot(w, "barrel")) return LFV_Reject.DEPENDENCY_MISSING;
			if (state && state.Occupant("barrel") != "TK_Aug_Steyr_A1_508mm_556x45_Barrel") return LFV_Reject.DEPENDENCY_MISSING;
			return LFV_Reject.NONE;
		}
		LFV_SlotDefinition slot = LFV_AssemblyConfig.GetSlot(slotKey);
		int guard = 0;
		while (slot != null && guard <= MAX_DEPTH)
		{
			guard = guard + 1;
			array<string> keys = new array<string>();
			SlotParents(slot, keys);
			if (keys.Count() == 0) return LFV_Reject.NONE;
			bool anyDeclared = false;
			bool anyOk = false;
			string nextKey = "";
			for (int i = 0; i < keys.Count(); i++)
			{
				LFV_SlotDefinition parent = LFV_AssemblyConfig.GetSlot(keys.Get(i));
				if (parent == null) continue;
				anyDeclared = true;
				if (state && slot.key == "hg_optic" && parent.key == "receiver_optic" && !HasReceiverMount(state, "")) continue;
				if (!parent.mountable)
				{
					anyOk = true;
					if (nextKey == "") nextKey = parent.key;
					continue;
				}
				if (state == null)
				{
					if (!ExposesSlot(w, parent.key)) continue;
					anyOk = true;
				}
				else if (!state.IsOccupied(parent.key)) continue;
				else anyOk = true;
				if (nextKey == "") nextKey = parent.key;
			}
			if (!anyDeclared) return LFV_Reject.DEPENDENCY_MISSING;
			if (!anyOk) return LFV_Reject.DEPENDENCY_MISSING;
			if (nextKey == "") return LFV_Reject.NONE;
			slot = LFV_AssemblyConfig.GetSlot(nextKey);
		}
		return LFV_Reject.NONE;
	}


	private static int RuleExclusive(LFV_PartDefinition part, string slotKey, LFV_CompatState state)
	{
		if (part.exclusiveGroup == "") return LFV_Reject.NONE;
		if (part.exclusiveGroup == "active_sight" && part.receiverMountInterfaces != "") return LFV_Reject.NONE;
		if (state == null) return LFV_Reject.NONE;
		array<string> keys = state.OccupiedKeys();
		for (int i = 0; i < keys.Count(); i++)
		{
			string otherKey = keys.Get(i);
			if (otherKey == slotKey) continue;
			LFV_PartDefinition other = LFV_AssemblyConfig.GetPart(state.Occupant(otherKey));
			if (other == null) continue;
			if (other.exclusiveGroup == "" || other.exclusiveGroup != part.exclusiveGroup) continue;

			if (slotKey == "hg_optic" && otherKey == "receiver_optic" && part.className == HKV_RED && other.className == HKV_CARRY) continue;
			if (slotKey == "receiver_optic" && otherKey == "hg_optic" && part.className == HKV_CARRY && other.className == HKV_RED) continue;
			if (other.exclusiveGroup == "active_sight" && other.receiverMountInterfaces != "") continue;
			return LFV_Reject.EXCLUSIVE_CONFLICT;
		}
		return LFV_Reject.NONE;
	}




	private static bool ExposesSlot(LFV_WeaponProfile w, string slotKey)
	{
		if (w == null || w.slotKeys == null) return false;
		for (int i = 0; i < w.slotKeys.Count(); i++)
		{
			if (w.slotKeys.Get(i) == slotKey) return true;
		}
		return false;
	}


	private static void SlotParents(LFV_SlotDefinition slot, out array<string> keys)
	{
		keys = new array<string>();
		if (slot == null) return;
		if (slot.parentKey != "") keys.Insert(slot.parentKey);
		array<string> alternatives = new array<string>();
		LFV_AssemblyConfig.TagsOf(slot.parentsAny, alternatives);
		for (int i = 0; i < alternatives.Count(); i++)
		{
			string key = alternatives.Get(i);
			if (key == "" || key == slot.parentKey) continue;
			keys.Insert(key);
		}
	}



	private static string ApplicableParent(LFV_SlotDefinition slot, LFV_CompatState state)
	{
		array<string> keys = new array<string>();
		SlotParents(slot, keys);
		for (int i = 0; i < keys.Count(); i++)
		{
			LFV_SlotDefinition parent = LFV_AssemblyConfig.GetSlot(keys.Get(i));
			if (parent == null) continue;
			if (!parent.mountable) return parent.key;
			if (state == null) return parent.key;
			if (state.IsOccupied(parent.key)) return parent.key;
		}
		return "";
	}



	private static void ParentContext(LFV_WeaponProfile w, string slotKey, LFV_CompatState state, out array<string> tags)
	{
		tags = new array<string>();
		if (w != null) LFV_AssemblyConfig.TagsOf(w.tags, tags);


		if (slotKey == "hg_optic" && HasReceiverMount(state, "optic_pic1913"))
			tags.Insert("rail:pic1913");








		LFV_SlotDefinition destino = LFV_AssemblyConfig.GetSlot(slotKey);
		if (destino != null && w != null && state != null)
		{
			for (int s = 0; s < w.slotKeys.Count(); s++)
			{
				string hermanoKey = w.slotKeys.Get(s);
				if (hermanoKey == slotKey) continue;
				LFV_SlotDefinition hermano = LFV_AssemblyConfig.GetSlot(hermanoKey);
				if (hermano == null) continue;
				if (hermano.parentKey != destino.parentKey) continue;
				if (hermano.exports == "") continue;
				if (!state.IsOccupied(hermanoKey)) continue;
				array<string> propios = new array<string>();
				LFV_AssemblyConfig.TagsOf(hermano.exports, propios);
				for (int js = 0; js < propios.Count(); js++) tags.Insert(propios.Get(js));
			}
		}

		LFV_SlotDefinition slot = LFV_AssemblyConfig.GetSlot(slotKey);
		int guard = 0;
		while (slot != null && guard <= MAX_DEPTH)
		{
			guard = guard + 1;
			array<string> keys = new array<string>();
			SlotParents(slot, keys);
			if (keys.Count() == 0) break;
			string nextKey = "";
			for (int i = 0; i < keys.Count(); i++)
			{
				LFV_SlotDefinition parent = LFV_AssemblyConfig.GetSlot(keys.Get(i));
				if (parent == null) continue;

				bool applies = (!parent.mountable) || (state == null) || state.IsOccupied(parent.key);
				if (!applies) continue;
				if (nextKey == "") nextKey = parent.key;
				if (parent.exports == "") continue;
				array<string> extra = new array<string>();
				LFV_AssemblyConfig.TagsOf(parent.exports, extra);
				for (int j = 0; j < extra.Count(); j++) tags.Insert(extra.Get(j));
			}
			if (nextKey == "") break;
			slot = LFV_AssemblyConfig.GetSlot(nextKey);
		}
	}





	private static string WeaponCaliber(LFV_WeaponProfile w, string slotKey, LFV_CompatState state)
	{
		if (state != null)
		{
			string barrelClass = state.Occupant(LFV_FeedRule.SLOT_BARREL);
			if (barrelClass != "")
			{
				LFV_PartDefinition barrel = LFV_AssemblyConfig.GetPart(barrelClass);
				if (barrel != null && barrel.caliber != "") return barrel.caliber;
			}
		}
		if (w != null && w.caliber != "") return w.caliber;
		if (state == null) return "";
		LFV_SlotDefinition slot = LFV_AssemblyConfig.GetSlot(slotKey);
		int guard = 0;
		while (slot != null && guard <= MAX_DEPTH)
		{
			guard = guard + 1;
			string parentKey = ApplicableParent(slot, state);
			if (parentKey == "") return "";
			string occupant = state.Occupant(parentKey);
			if (occupant != "")
			{
				LFV_PartDefinition def = LFV_AssemblyConfig.GetPart(occupant);
				if (def != null && def.caliber != "") return def.caliber;
			}
			slot = LFV_AssemblyConfig.GetSlot(parentKey);
		}
		return "";
	}






	private static string WeaponBore(LFV_WeaponProfile w, string slotKey, LFV_CompatState state)
	{
		if (state != null)
		{
			string barrelClass = state.Occupant(LFV_FeedRule.SLOT_BARREL);
			if (barrelClass != "")
			{
				LFV_PartDefinition barrel = LFV_AssemblyConfig.GetPart(barrelClass);
				if (barrel != null && barrel.bore != "") return barrel.bore;
			}
		}
		return CaliberBore(WeaponCaliber(w, slotKey, state));
	}



	private static float AncestorLength(string slotKey, LFV_CompatState state)
	{
		if (state == null) return 0;
		LFV_SlotDefinition slot = LFV_AssemblyConfig.GetSlot(slotKey);
		int guard = 0;
		while (slot != null && guard <= MAX_DEPTH)
		{
			guard = guard + 1;
			string parentKey = ApplicableParent(slot, state);
			if (parentKey == "") return 0;
			LFV_SlotDefinition parent = LFV_AssemblyConfig.GetSlot(parentKey);
			if (parent == null) return 0;
			float exported = LengthTag(parent.exports);
			if (exported > 0) return exported;
			string occupant = state.Occupant(parentKey);
			if (occupant != "")
			{
				LFV_PartDefinition def = LFV_AssemblyConfig.GetPart(occupant);
				if (def != null)
				{
					float declared = LengthTag(def.requiresAll);
					if (declared > 0) return declared;
				}
			}
			slot = parent;
		}
		return 0;
	}


	private static float LengthTag(string tags)
	{
		array<string> list = new array<string>();
		LFV_AssemblyConfig.TagsOf(tags, list);
		for (int i = 0; i < list.Count(); i++)
		{
			if (!IsFamily(list.Get(i), FAMILY_LEN)) continue;
			float value = TagValue(list.Get(i)).ToFloat();
			if (value > 0) return value;
		}
		return 0;
	}


	private static string CaliberBore(string caliber)
	{
		if (caliber == "") return "";
		array<string> parts = new array<string>();
		caliber.Split("x", parts);
		if (parts.Count() == 0) return "";
		string head = parts.Get(0).Trim();
		if (head.Length() > 0 && head.Substring(0, 1) == ".") head = head.Substring(1, head.Length() - 1);
		return head;
	}


	private static string Family(string tag)
	{
		if (tag == "") return "";
		array<string> parts = new array<string>();
		tag.Split(":", parts);
		if (parts.Count() == 0) return "";
		return parts.Get(0).Trim();
	}


	private static string TagValue(string tag)
	{
		array<string> parts = new array<string>();
		tag.Split(":", parts);
		if (parts.Count() < 2) return "";
		return parts.Get(1).Trim();
	}

	private static bool IsFamily(string tag, string family)
	{
		return Family(tag) == family;
	}


	private static bool HasOwnCode(string tag)
	{
		string family = Family(tag);
		if (family == FAMILY_MOUNT) return true;
		if (family == FAMILY_CAL) return true;
		if (family == FAMILY_FEED) return true;
		if (family == FAMILY_BORE) return true;
		if (family == FAMILY_LEN) return true;
		return false;
	}
};
