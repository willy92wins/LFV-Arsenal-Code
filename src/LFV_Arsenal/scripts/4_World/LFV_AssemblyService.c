




























class LFV_AssemblyService
{
	static const int MAX_DEPTH = 4;
	static const int MAX_DESCENDANTS = 16;



	static Weapon_Base FindWeapon(EntityAI host)
	{
		if (host == null) return null;
		Weapon_Base direct = Weapon_Base.Cast(host);
		if (direct != null) return direct;


		return Weapon_Base.Cast(host.GetHierarchyRoot());
	}







	static bool IsAttachedByInventory(EntityAI host, EntityAI part)
	{
		if (host == null || part == null) return false;
		return host.GetInventory().HasAttachment(part);
	}






















	static EntityAI InSlot(EntityAI host, string slotKey)
	{
		if (host == null) return null;
		int id = LFV_AssemblyConfig.SlotIdByKey(slotKey);




		if (!InventorySlots.IsSlotIdValid(id)) return null;


		EntityAI root = FindWeapon(host);
		if (root == null) root = host;
		return FindSlotInTree(root, id, 0);
	}



	static EntityAI FindSlotInTree(EntityAI node, int slotId, int level)
	{
		if (node == null) return null;
		if (level > MAX_DEPTH) return null;
		GameInventory inv = node.GetInventory();
		if (inv == null) return null;
		EntityAI hit = inv.FindAttachment(slotId);
		if (hit != null) return hit;
		int count = inv.AttachmentCount();
		for (int i = 0; i < count; i++)
		{
			EntityAI child = inv.GetAttachmentFromIndex(i);
			if (child == null) continue;
			EntityAI found = FindSlotInTree(child, slotId, level + 1);
			if (found != null) return found;
		}
		return null;
	}






	static array<LFV_PartDefinition> PartesOperativas(EntityAI weapon)
	{
		array<LFV_PartDefinition> partes = new array<LFV_PartDefinition>();
		if (weapon == null) return partes;
		RecolectarPartes(weapon, 0, partes);
		return partes;
	}

	protected static void RecolectarPartes(EntityAI node, int level, array<LFV_PartDefinition> partes)
	{
		if (node == null) return;
		if (level > MAX_DEPTH) return;
		GameInventory inv = node.GetInventory();
		if (inv == null) return;
		int count = inv.AttachmentCount();
		for (int i = 0; i < count; i++)
		{
			EntityAI child = inv.GetAttachmentFromIndex(i);
			if (child == null) continue;
			LFV_PartDefinition fila = LFV_AssemblyConfig.GetPart(child.GetType());
			if (fila != null && !child.IsRuined())
			{
				partes.Insert(fila);
			}
			RecolectarPartes(child, level + 1, partes);
		}
	}





	static string EffectiveFeed(EntityAI weapon, LFV_WeaponProfile profile)
	{
		EntityAI barrel = InSlot(weapon, LFV_FeedRule.SLOT_BARREL);
		if (barrel != null)
		{
			LFV_PartDefinition def = LFV_AssemblyConfig.GetPart(barrel.GetType());
			if (def != null && def.feed != "") return def.feed;
		}
		if (profile == null) return "";
		return LFV_AssemblyConfig.TagValueOf(profile.tags, "feed");
	}

	static string EffectiveCaliber(EntityAI weapon, LFV_WeaponProfile profile)
	{
		EntityAI barrel = InSlot(weapon, LFV_FeedRule.SLOT_BARREL);
		if (barrel != null)
		{
			LFV_PartDefinition def = LFV_AssemblyConfig.GetPart(barrel.GetType());
			if (def != null && def.caliber != "") return def.caliber;
		}
		if (profile == null) return "";
		return profile.caliber;
	}

	static int CountChildren(EntityAI host)
	{
		if (host == null) return 0;
		return host.GetInventory().AttachmentCount();
	}

	static int CountDescendants(EntityAI host, int level, EntityAI exclude = null)
	{
		if (host == null) return 0;
		if (level > MAX_DEPTH) return 0;
		int total = 0;
		GameInventory inv = host.GetInventory();
		int count = inv.AttachmentCount();
		for (int i = 0; i < count; i++)
		{
			EntityAI child = inv.GetAttachmentFromIndex(i);
			if (child == null || child == exclude) continue;
			total = total + 1 + CountDescendants(child, level + 1, exclude);
		}
		return total;
	}











	static bool DeclaresNativeSlot(string partType, string nativeName)
	{
		if (nativeName == "") return true;
		string path = "CfgVehicles " + partType + " inventorySlot";
		if (!g_Game.ConfigIsExisting(path)) return false;
		array<string> slots = new array<string>;
		g_Game.ConfigGetTextArray(path, slots);
		for (int i = 0; i < slots.Count(); i++)
		{
			if (slots.Get(i) == nativeName) return true;
		}
		return false;
	}






























	static bool IsWeaponUnloaded(Weapon_Base weapon, out string detail)
	{
		detail = "";
		if (weapon == null) return true;

		int muzzles = weapon.GetMuzzleCount();
		if (muzzles < 1) muzzles = 1;
		for (int m = 0; m < muzzles; m++)
		{
			if (!weapon.IsChamberEmpty(m))
			{
				detail = "recamara con cartucho (boca " + m + ")";
				return false;
			}
			if (weapon.IsChamberFiredOut(m))
			{
				detail = "vaina percutida en recamara (boca " + m + ")";
				return false;
			}
			if (weapon.IsChamberJammed(m))
			{
				detail = "recamara encasquillada (boca " + m + ")";
				return false;
			}
			if (weapon.HasInternalMagazine(m) && weapon.GetInternalMagazineCartridgeCount(m) > 0)
			{
				detail = "cargador interno con " + weapon.GetInternalMagazineCartridgeCount(m) + " balas (boca " + m + ")";
				return false;
			}
			Magazine mag = weapon.GetMagazine(m);
			if (mag != null && mag.GetAmmoCount() > 0)
			{
				detail = "cargador con " + mag.GetAmmoCount() + " balas (boca " + m + ")";
				return false;
			}
		}
		if (weapon.IsJammed())
		{
			detail = "arma encasquillada";
			return false;
		}
		return true;
	}




	static int CheckUnload(EntityAI host, out string detail)
	{
		detail = "";
		Weapon_Base weapon = FindWeapon(host);
		if (IsWeaponUnloaded(weapon, detail)) return LFV_Reject.NONE;
		return LFV_Reject.UNLOAD_REQUIRED;
	}




	static int CheckMount(EntityAI host, EntityAI part, string slotKey, out string reason, out string detail, bool compareOccupied = false)
	{
		reason = "";
		detail = "";
		if (host == null || part == null)
		{
			reason = "host/part null";
			return LFV_Reject.DATA_INVALID;
		}

		Weapon_Base weapon = FindWeapon(host);
		if (weapon == null)
		{
			reason = "sin arma raiz";
			return LFV_Reject.DATA_INVALID;
		}

		LFV_WeaponProfile profile = LFV_AssemblyConfig.GetProfile(weapon.GetType());
		if (profile == null)
		{
			reason = "arma sin LFV_Assembly";
			return LFV_Reject.DATA_INVALID;
		}










		string unloadDetail = "";
		if (!IsWeaponUnloaded(weapon, unloadDetail))
		{
			reason = unloadDetail;
			return LFV_Reject.UNLOAD_REQUIRED;
		}








		if (part.IsMagazine())
		{
			string magazineWhy = "";
			int magazineReject = LFV_FeedRule.Check(part.GetType(), EffectiveFeed(weapon, profile), EffectiveCaliber(weapon, profile), magazineWhy);
			if (magazineReject != LFV_Reject.NONE)
			{
				reason = magazineWhy;
				return magazineReject;
			}
			reason = "cargador: flujo nativo (magazines[]); " + magazineWhy;
			return LFV_Reject.NATIVE_DENIED;
		}

		LFV_PartDefinition partDef = LFV_AssemblyConfig.GetPart(part.GetType());
		if (partDef == null)
		{
			reason = part.GetType() + " sin LFV_Part";
			return LFV_Reject.TYPE_INVALID;
		}








		LFV_CompatState state = new LFV_CompatState();


		EntityAI replaced = null;
		if (compareOccupied) replaced = InSlot(weapon, slotKey);
		FillCompatState(weapon, state, replaced);
		int reject = LFV_Compat.CheckState(profile, partDef, slotKey, state);
		if (reject != LFV_Reject.NONE)
		{
			reason = LFV_Reject.Text(reject) + " en " + slotKey;
			return reject;
		}





		LFV_SlotDefinition slot = LFV_AssemblyConfig.GetSlot(slotKey);
		if (slot != null && !DeclaresNativeSlot(part.GetType(), slot.nativeName))
		{
			reason = part.GetType() + " no declara inventorySlot " + slot.nativeName;
			return LFV_Reject.INTERFACE_MISMATCH;
		}



		if (slot != null && slot.nativeName != "")
		{
			int sidHost = LFV_AssemblyConfig.SlotIdByKey(slotKey);
			EntityAI attachHost = PhysicalParent(weapon, slot, part);
			if (!SlotFits(attachHost, sidHost) || (replaced && LFV_NetSync.IsAncestorOf(replaced, attachHost)))
			{
				reason = "sin anfitrion fisico para " + slot.nativeName;
				return LFV_Reject.DEPENDENCY_MISSING;
			}


			if (!LFV_HandguardSlotExclusivity.IsRailCompatible(attachHost, part, sidHost))
			{
				reason = LFV_Reject.Text(LFV_Reject.INTERFACE_MISMATCH) + " en " + slotKey;
				return LFV_Reject.INTERFACE_MISMATCH;
			}


			if (part.GetInventory() != null && CountChildren(part) > 0)
			{
				int depth = 1;
				EntityAI cursor = attachHost;
				while (cursor != null && cursor != weapon && depth <= MAX_DEPTH)
				{
					cursor = cursor.GetHierarchyParent();
					depth = depth + 1;
				}
				if (cursor != weapon || depth >= MAX_DEPTH)
				{
					reason = LFV_Reject.Text(LFV_Reject.TREE_LIMIT);
					return LFV_Reject.TREE_LIMIT;
				}
				state.SetOccupant(slotKey, part.GetType());
				state.descendants = state.descendants + 1;
				reject = CheckMountChildren(profile, part, state, depth);
				if (reject != LFV_Reject.NONE)
				{
					reason = LFV_Reject.Text(reject) + " bajo " + slotKey;
					return reject;
				}
			}
		}

		if (replaced)
		{
			reason = LFV_Reject.Text(LFV_Reject.SLOT_OCCUPIED) + " en " + slotKey;
			return LFV_Reject.SLOT_OCCUPIED;
		}
		return LFV_Reject.NONE;
	}



	protected static LFV_SlotDefinition ChildSlot(GameInventory inv, EntityAI child)
	{
		int total = LFV_AssemblyConfig.NumSlots();
		for (int i = 0; i < total; i++)
		{
			LFV_SlotDefinition def = LFV_AssemblyConfig.MountableSlot(i);
			if (def == null) continue;
			int id = LFV_AssemblyConfig.SlotIdByKey(def.key);
			if (InventorySlots.IsSlotIdValid(id) && inv.FindAttachment(id) == child) return def;
		}
		return null;
	}



	protected static int CheckMountChildren(LFV_WeaponProfile profile, EntityAI parent, LFV_CompatState state, int depth)
	{
		GameInventory inv = parent.GetInventory();
		if (inv == null) return LFV_Reject.NONE;
		int count = inv.AttachmentCount();
		for (int i = 0; i < count; i++)
		{
			if (depth >= MAX_DEPTH || state.descendants >= MAX_DESCENDANTS) return LFV_Reject.TREE_LIMIT;
			EntityAI child = inv.GetAttachmentFromIndex(i);
			if (child == null) return LFV_Reject.DATA_INVALID;
			LFV_SlotDefinition childDef = ChildSlot(inv, child);
			LFV_PartDefinition row = LFV_AssemblyConfig.GetPart(child.GetType());


			if (row != null && childDef == null)
			{
				if (row.kind != "stock" || !DeclaresNativeSlot(child.GetType(), "LFV_StockPad")) return LFV_Reject.SLOT_MISSING;
				if (DeclaresNativeSlot(child.GetType(), "LFV_Stock")) return LFV_Reject.SLOT_MISSING;
				LFV_PartDefinition stockParent = LFV_AssemblyConfig.GetPart(parent.GetType());
				if (!stockParent || stockParent.kind != "stock" || !DeclaresNativeSlot(parent.GetType(), "LFV_Stock")) return LFV_Reject.SLOT_MISSING;
				int padId = InventorySlots.GetSlotIdFromString("LFV_StockPad");
				if (!InventorySlots.IsSlotIdValid(padId) || !inv.HasAttachmentSlot(padId) || inv.FindAttachment(padId) != child) return LFV_Reject.SLOT_MISSING;
				if (!child.GetInventory() || child.GetInventory().AttachmentCount() != 0) return LFV_Reject.SLOT_MISSING;
			}
			if (row != null && childDef != null)
			{
				int reject = LFV_Compat.CheckState(profile, row, childDef.key, state);
				if (reject != LFV_Reject.NONE) return reject;
				int slotId = LFV_AssemblyConfig.SlotIdByKey(childDef.key);
				if (!LFV_HandguardSlotExclusivity.IsRailCompatible(parent, child, slotId)) return LFV_Reject.INTERFACE_MISMATCH;
			}
			if (childDef != null)
			{
				if (state.IsOccupied(childDef.key)) return LFV_Reject.SLOT_OCCUPIED;
				state.SetOccupant(childDef.key, child.GetType());
			}
			state.descendants = state.descendants + 1;
			int nested = CheckMountChildren(profile, child, state, depth + 1);
			if (nested != LFV_Reject.NONE) return nested;
		}
		return LFV_Reject.NONE;
	}




	static bool AllowsFreshAssembly(EntityAI host, EntityAI incoming, int slotId)
	{
		if (!host || !incoming || !InventorySlots.IsSlotIdValid(slotId)) return true;
		if (host.IsStoreLoad() || incoming.IsStoreLoad() || incoming.IsMagazine()) return true;
		GameInventory sockets = host.GetInventory();
		if (!sockets) return true;
		EntityAI current = sockets.FindAttachment(slotId);
		if (current == incoming) return true;
		LFV_PartDefinition row = LFV_AssemblyConfig.GetPart(incoming.GetType());
		if (!row) return true;



		EntityAI owner = host;
		Weapon_Base weapon = Weapon_Base.Cast(owner);
		int depth = 1;
		while (!weapon && depth <= MAX_DEPTH)
		{
			EntityAI above = owner.GetHierarchyParent();
			if (!above || above.IsStoreLoad() || !above.GetInventory() || !above.GetInventory().HasAttachment(owner)) return true;
			owner = above;
			weapon = Weapon_Base.Cast(owner);
			depth = depth + 1;
		}
		if (!weapon || weapon.IsStoreLoad()) return true;
		LFV_WeaponProfile profile = LFV_AssemblyConfig.GetProfile(weapon.GetType());
		if (!profile) return true;
		int total = LFV_AssemblyConfig.NumSlots();
		for (int i = 0; i < total; i++)
		{
			LFV_SlotDefinition def = LFV_AssemblyConfig.MountableSlot(i);
			if (!def || LFV_AssemblyConfig.SlotIdByKey(def.key) != slotId) continue;
			if (depth > MAX_DEPTH) return false;
			LFV_CompatState state = new LFV_CompatState();

			EntityAI exclude = current;
			if (!exclude && incoming.GetHierarchyParent()) exclude = incoming;
			FillCompatState(weapon, state, exclude);
			if (LFV_Compat.CheckState(profile, row, def.key, state) != LFV_Reject.NONE) return false;
			if (!incoming.GetInventory() || CountChildren(incoming) == 0) return true;
			state.SetOccupant(def.key, incoming.GetType());
			state.descendants = state.descendants + 1;
			return CheckMountChildren(profile, incoming, state, depth) == LFV_Reject.NONE;
		}

		return true;
	}



	static bool DetachDependencyBlocked(Weapon_Base weapon, string slotKey)
	{
		if (slotKey == "stock_adapter" && weapon && weapon.GetType() == "TK_SA58")
			return LFV_HandguardSlotExclusivity.IsSA58SupportRequired(weapon, InSlot(weapon, slotKey));
		if (slotKey != LFV_FeedRule.SLOT_BARREL) return false;
		return InSlot(weapon, "handguard") != null || InSlot(weapon, "muzzle") != null;
	}




	static void FillCompatState(Weapon_Base weapon, LFV_CompatState state, EntityAI exclude = null)
	{
		if (weapon == null || state == null) return;
		int slots = LFV_AssemblyConfig.NumSlots();
		for (int i = 0; i < slots; i++)
		{
			LFV_SlotDefinition def = LFV_AssemblyConfig.MountableSlot(i);
			if (def == null) continue;
			EntityAI piece = InSlot(weapon, def.key);
			if (piece == null) continue;
			if (exclude && LFV_NetSync.IsAncestorOf(exclude, piece)) continue;
			state.SetOccupant(def.key, piece.GetType());
		}
		state.descendants = CountDescendants(weapon, 0, exclude);
	}



	static bool AnyParentOccupied(EntityAI weapon, LFV_SlotDefinition slot)
	{
		if (slot.key == "tactical" && weapon && weapon.GetType() == "TK_SR2M")
			return PhysicalParent(weapon, slot) != null;
		if (slot.key == "foregrip" && weapon && weapon.GetType() == "TK_T5000")
		{
			int idPad = LFV_AssemblyConfig.SlotIdByKey("foregrip");
			return SlotFits(weapon, idPad) && !LFV_HandguardSlotExclusivity.IsUnmappedSlot(weapon, idPad);
		}
		if (slot.key == "hg_rail_top" && weapon && (weapon.GetType() == "TK_MK17" || weapon.GetType() == "TK_UMP" || weapon.GetType() == "TK_SR2M"))
		{
			int idLateral = LFV_AssemblyConfig.SlotIdByKey("hg_rail_top");
			return SlotFits(weapon, idLateral) && !LFV_HandguardSlotExclusivity.IsUnmappedSlot(weapon, idLateral);
		}


		if (slot.key == "bipod" && weapon)
		{
			LFV_WeaponProfile perfilBipode = LFV_AssemblyConfig.GetProfile(weapon.GetType());
			if (perfilBipode && perfilBipode.directBipodRail != "")
			{
				int idBipode = LFV_AssemblyConfig.SlotIdByKey("bipod");
				if (SlotFits(weapon, idBipode) && !LFV_HandguardSlotExclusivity.IsUnmappedSlot(weapon, idBipode)) return true;
			}
		}
		if (slot.parentKey != "" && InSlot(weapon, slot.parentKey) != null) return true;
		array<string> alts = new array<string>;
		LFV_AssemblyConfig.TagsOf(slot.parentsAny, alts);
		for (int i = 0; i < alts.Count(); i++)
		{
			if (InSlot(weapon, alts.Get(i)) != null) return true;
		}
		return false;
	}










	static bool IsAssemblyReady(EntityAI weapon, out string missing)
	{
		missing = "";
		if (weapon == null) return true;

		LFV_WeaponProfile profile = LFV_AssemblyConfig.GetProfile(weapon.GetType());
		if (profile == null) return true;

		for (int i = 0; i < profile.vitalKeys.Count(); i++)
		{
			string key = profile.vitalKeys.Get(i);
			LFV_SlotDefinition slot = LFV_AssemblyConfig.GetSlot(key);
			if (slot == null) continue;

			if (slot.mark == LFV_SlotMark.CONDITIONAL)
			{

				if (!AnyParentOccupied(weapon, slot)) continue;
			}

			EntityAI piece = InSlot(weapon, key);
			if (piece == null)
			{
				if (missing != "") missing = missing + ",";
				missing = missing + key;
				continue;
			}
			if (piece.IsRuined())
			{
				if (missing != "") missing = missing + ",";
				missing = missing + key + "(ruined)";
			}
		}
		return missing == "";
	}




















	static EntityAI PhysicalParent(EntityAI host, LFV_SlotDefinition def, EntityAI candidate = null)
	{
		if (def == null) return host;
		int slotId = LFV_AssemblyConfig.SlotIdByKey(def.key);
		if (host && host.GetType() == "TK_G36" && def.key == "hg_optic")
		{
			if (!host.GetInventory()) return null;
			EntityAI handle = host.GetInventory().FindAttachment(LFV_AssemblyConfig.SlotIdByKey("receiver_optic"));
			if (handle && handle.GetType() == LFV_Compat.HKV_CARRY && SlotFits(handle, slotId)) return handle;
			if (candidate && candidate.GetType() == LFV_Compat.HKV_RED) return null;
		}

		if (host && host.GetType() == "TK_Uzi" && def.key == "hg_optic")
		{
			if (!host.GetInventory()) return null;
			EntityAI topUzi = host.GetInventory().FindAttachment(LFV_AssemblyConfig.SlotIdByKey("receiver_optic"));
			if (!topUzi || topUzi.GetType() != LFV_Compat.UZI_TOP || !SlotFits(topUzi, slotId)) return null;
			if (LFV_HandguardSlotExclusivity.IsUnmappedSlot(topUzi, slotId)) return null;
			return topUzi;
		}

		if (host && host.GetType() == "TK_SR2M" && (def.key == "light_ring" || def.key == "tactical"))
		{
			if (!host.GetInventory()) return null;
			EntityAI railSR = host.GetInventory().FindAttachment(LFV_AssemblyConfig.SlotIdByKey("hg_rail_top"));
			if (!railSR || railSR.GetType() != "TK_SR2M_Tochmash_Med_Rail_Mount" || !railSR.GetInventory()) return null;
			if (def.key == "light_ring") return railSR;
			EntityAI anillaSR = railSR.GetInventory().FindAttachment(LFV_AssemblyConfig.SlotIdByKey("light_ring"));
			if (!anillaSR || anillaSR.GetType() != "TK_All_DD_Offset_Flashlight_Mount_25mm_Mount") return null;
			return anillaSR;
		}
		if (def.key == "stock" && host)
		{
			EntityAI adapter = InSlot(host, "stock_adapter");
			if (adapter && LFV_HandguardSlotExclusivity.IsStockPeer(host, adapter))
			{

				if (host.GetInventory() && host.GetInventory().FindAttachment(slotId)) return host;
				if (adapter.GetInventory() && adapter.GetInventory().FindAttachment(slotId)) return adapter;
				if (host.GetType() == "TK_G28" && adapter.GetType() == "TK_417_HK_G28_Buffer_Tube_StockAdapter") return adapter;

				if (LFV_HandguardSlotExclusivity.IsAKStockAdapter(adapter) && LFV_HandguardSlotExclusivity.IsBufferStock(candidate) && LFV_HandguardSlotExclusivity.IsAKStockHost(host)) return adapter;
			}
		}
		if (def.key == "foregrip" && host && host.GetType() == "TK_AUG")
		{
			EntityAI canonAUG = InSlot(host, "barrel");
			if (canonAUG && canonAUG.GetType() == "TK_Aug_Steyr_A1_508mm_556x45_Barrel" && SlotFits(canonAUG, slotId)) return canonAUG;
		}
		if (def.parentKey != "" && def.parentKey != "receiver")
		{
			EntityAI parent = InSlot(host, def.parentKey);
			if (SlotFits(parent, slotId))
			{


				if (def.key == "foregrip" && candidate)
				{
					EntityAI section = parent.GetInventory().FindAttachment(LFV_AssemblyConfig.SlotIdByKey("hg_rail_top"));
					if (section && section.GetType() == "TK_Cust_Custom_Guns_Short_Rail_Section_Mount" && SlotFits(section, slotId))
					{
						string gripRail = LFV_HandguardSlotExclusivity.GetRailReq(candidate);
						if (gripRail == "fg_pic1913" && !LFV_HandguardSlotExclusivity.MatchesAnyTag(gripRail, LFV_HandguardSlotExclusivity.GetRailProv(parent)))
						{
							LFV_WeaponProfile gripProfile = LFV_AssemblyConfig.GetProfile(host.GetType());
							if (gripProfile && gripProfile.slotKeys.Find("hg_rail_top") >= 0 && LFV_HandguardSlotExclusivity.MatchesAnyTag(gripRail, LFV_HandguardSlotExclusivity.GetRailProv(section)) && !LFV_HandguardSlotExclusivity.IsUnmappedSlot(section, slotId))
								return section;
						}
					}
				}
				return parent;
			}
		}
		array<string> alts = new array<string>();
		LFV_AssemblyConfig.TagsOf(def.parentsAny, alts);
		for (int i = 0; i < alts.Count(); i++)
		{
			EntityAI alt = InSlot(host, alts.Get(i));
			if (SlotFits(alt, slotId)) return alt;
		}
		if (SlotFits(host, slotId)) return host;
		EntityAI nestedHost = FindSlotHostInTree(host, slotId, 0);
		if (nestedHost != null) return nestedHost;
		return host;
	}




	static EntityAI FindSlotHostInTree(EntityAI node, int slotId, int level)
	{
		if (node == null || level > MAX_DEPTH) return null;
		GameInventory inv = node.GetInventory();
		if (inv == null) return null;
		int count = inv.AttachmentCount();
		for (int i = 0; i < count; i++)
		{
			EntityAI child = inv.GetAttachmentFromIndex(i);
			if (child == null) continue;
			if (SlotFits(child, slotId)) return child;
			EntityAI deep = FindSlotHostInTree(child, slotId, level + 1);
			if (deep != null) return deep;
		}
		return null;
	}



	static bool SlotFits(EntityAI candidate, int slotId)
	{
		if (candidate == null) return false;
		if (candidate.GetInventory() == null) return false;
		if (!InventorySlots.IsSlotIdValid(slotId)) return false;
		return candidate.GetInventory().HasAttachmentSlot(slotId);
	}



	static bool AttachExisting(EntityAI host, EntityAI part, string slotKey, out string detail)
	{
		detail = "";
		string reason = "";
		int reject = CheckMount(host, part, slotKey, reason, detail);
		if (reject != LFV_Reject.NONE)
		{
			detail = LFV_Reject.Text(reject) + ":" + reason;
			return false;
		}

		int id = LFV_AssemblyConfig.SlotIdByKey(slotKey);



		if (!InventorySlots.IsSlotIdValid(id))
		{
			detail = "slot id invalido (" + id + ") para " + slotKey;
			return false;
		}

		EntityAI attachTo = PhysicalParent(host, LFV_AssemblyConfig.GetSlot(slotKey), part);
		if (part == null || part.GetInventory() == null)
		{
			detail = "part sin inventario";
			return false;
		}
		InventoryLocation src = new InventoryLocation();
		if (!part.GetInventory().GetCurrentInventoryLocation(src))
		{
			detail = "sin InventoryLocation origen";
			return false;
		}
		InventoryLocation dst = new InventoryLocation();
		dst.SetAttachment(attachTo, part, id);



		InventoryMode mode = InventoryMode.LOCAL;
		if (GetGame() && GetGame().IsServer() && GetGame().IsMultiplayer())
		{
			mode = InventoryMode.SERVER;
		}
		if (!part.GetInventory().TakeToDst(mode, src, dst))
		{
			detail = "TakeToDst false";
			return false;
		}




		if (!IsAttachedByInventory(attachTo, part))
		{
			detail = "no pertenece al inventario del anfitrion tras montar";
			return false;
		}
		detail = "ok children=" + CountChildren(host) + " parent=" + attachTo.GetType();
		return true;
	}

	static string BoolText(bool b)
	{
		if (b) return "1";
		return "0";
	}






	static int CheckMagazine(EntityAI weaponHost, EntityAI magazine, out string reason, out string detail)
	{
		reason = "";
		detail = "";
		EntityAI weapon = FindWeapon(weaponHost);
		if (weapon == null)
		{
			reason = "host sin arma";
			return LFV_Reject.DATA_INVALID;
		}
		if (magazine == null || !magazine.IsMagazine())
		{
			reason = "pieza sin IsMagazine()";
			return LFV_Reject.TYPE_INVALID;
		}
		LFV_WeaponProfile profile = LFV_AssemblyConfig.GetProfile(weapon.GetType());
		if (profile == null)
		{
			reason = weapon.GetType() + " sin LFV_Assembly";
			return LFV_Reject.DATA_INVALID;
		}

		string feed = EffectiveFeed(weapon, profile);
		string caliber = EffectiveCaliber(weapon, profile);
		string why = "";
		int reject = LFV_FeedRule.Check(magazine.GetType(), feed, caliber, why);
		reason = why;
		detail = "feed=" + feed + " caliber=" + caliber;
		return reject;
	}




	static bool Detach(EntityAI part, out string detail)
	{
		return DetachTo(part, null, InventoryMode.LOCAL, detail);
	}


















	static bool DetachTo(EntityAI part, InventoryLocation dst, InventoryMode mode, out string detail)
	{
		detail = "";
		if (part == null)
		{
			detail = "part null";
			return false;
		}




		Weapon_Base weapon = FindWeapon(part.GetHierarchyRoot());
		string unloadDetail = "";
		if (!IsWeaponUnloaded(weapon, unloadDetail))
		{
			detail = LFV_Reject.Text(LFV_Reject.UNLOAD_REQUIRED) + ":" + unloadDetail;
			return false;
		}
		InventoryLocation loc = new InventoryLocation();
		if (!part.GetInventory().GetCurrentInventoryLocation(loc))
		{
			detail = "sin InventoryLocation";
			return false;
		}
		if (loc.GetType() != InventoryLocationType.ATTACHMENT || loc.GetParent() == null)
		{
			detail = "no montada loc=" + loc.DumpToString();
			return false;
		}


		EntityAI oldParent = loc.GetParent();
		int before = oldParent.GetInventory().AttachmentCount();
		InventoryLocation origin = new InventoryLocation();
		origin.Copy(loc);




		InventoryLocation target = dst;
		if (target == null)
		{
			vector transform[4];
			part.GetTransform(transform);
			target = new InventoryLocation();
			target.SetGround(part, transform);
		}
		EntityAI expectedParent = target.GetParent();
		int dstType = target.GetType();


		bool moved = part.GetInventory().TakeToDst(mode, loc, target);

		EntityAI newParent = part.GetHierarchyParent();
		bool parentNull = (newParent == null);
		bool removed = !oldParent.GetInventory().HasAttachment(part);
		int after = oldParent.GetInventory().AttachmentCount();
		InventoryLocation finalLoc = new InventoryLocation();
		bool placed = part.GetInventory().GetCurrentInventoryLocation(finalLoc);

		int finalType = -1;
		if (placed) finalType = finalLoc.GetType();
		if (placed) placed = (finalLoc.IsValid() && finalType == dstType && finalLoc.GetItem() == part && finalLoc.CompareLocationOnly(target));
		bool alive = !part.IsSetForDeletion();
		bool unlinked = (moved && removed && newParent == expectedParent && after == before - 1);
		bool ok = (unlinked && placed && alive);

		string rollback = "-";
		if (!ok)
		{

			InventoryLocation current = new InventoryLocation();
			bool hasCurrent = part.GetInventory().GetCurrentInventoryLocation(current);
			bool intact = (hasCurrent && current.CompareLocationOnly(origin) && part.GetHierarchyParent() == oldParent && oldParent.GetInventory().HasAttachment(part) && after == before);
			if (!intact)
			{
				bool back = false;
				if (hasCurrent) back = part.GetInventory().TakeToDst(mode, current, origin);
				InventoryLocation restored = new InventoryLocation();
				bool hasRestored = part.GetInventory().GetCurrentInventoryLocation(restored);
				bool restoredOk = (back && hasRestored && restored.IsValid() && restored.CompareLocationOnly(origin) && part.GetHierarchyParent() == oldParent && oldParent.GetInventory().FindAttachment(origin.GetSlot()) == part && oldParent.GetInventory().AttachmentCount() == before);
				rollback = "" + restoredOk;
			}
		}

		detail = "move=" + moved + " before=" + before + " after=" + after;
		detail = detail + " parent_null=" + parentNull + " unlink=" + unlinked;
		detail = detail + " dst=" + typename.EnumToString(InventoryLocationType, dstType);
		detail = detail + " placed=" + placed + " alive=" + alive + " rollback=" + rollback;

		if (ok)
			LFV_Logger.Trace(LFV_Logger.MOD_ASSEMBLY, "detach " + part.GetType() + " " + detail);
		else
			LFV_Logger.Warn(LFV_Logger.MOD_ASSEMBLY, "detach fallido " + part.GetType() + " " + detail);
		return ok;
	}



	static string Describe(EntityAI weapon)
	{
		if (weapon == null) return "weapon=null";
		LFV_WeaponProfile profile = LFV_AssemblyConfig.GetProfile(weapon.GetType());
		if (profile == null) return weapon.GetType() + " profile=none";
		string missing = "";
		bool ready = IsAssemblyReady(weapon, missing);
		string unloadDetail = "";
		bool unloaded = IsWeaponUnloaded(Weapon_Base.Cast(weapon), unloadDetail);
		return weapon.GetType() + " profile=" + profile.profileId + " children=" + CountChildren(weapon) + " ready=" + ready + " missing=" + missing + " unloaded=" + BoolText(unloaded) + " unloadDetail=" + unloadDetail;
	}
};
