

































class LFV_StatsCalculator
{




	static const int CAPACITY = 32;






	static LFV_PartDefinition s_Parts[CAPACITY];
	static LFV_PartDefinition s_Installed[CAPACITY];



	protected static ref map<string, ref LFV_PartDefinition> s_MagazineTares;
	protected static ref LFV_PartDefinition s_ArmytekBattery;



	protected static ref LFV_PartDefinition s_CarrierMassStock;
	protected static ref LFV_PartDefinition s_CarrierMassPad;





	protected static ref LFV_PartDefinition s_RuinedRows[CAPACITY];






	static LFV_DerivedStats Compute(EntityAI weapon)
	{
		LFV_DerivedStats empty = new LFV_DerivedStats();
		empty.Clear();
		if (weapon == null) return empty;

		LFV_WeaponProfile profile = LFV_AssemblyConfig.GetProfile(weapon.GetType());
		if (profile == null) return empty;







		int n = 0;
		int m = 0;
		Collect(weapon, null, s_Parts, n, s_Installed, m);




		float ammoKg = AmmoMassKg(Weapon_Base.Cast(weapon));
		LFV_DerivedStats stats = LFV_Stats.Calc(profile, s_Parts, n, s_Installed, m, ammoKg);





		string missing = "";
		stats.assemblyReady = LFV_AssemblyService.IsAssemblyReady(weapon, missing);
		stats.missing = missing;




		Weapon_Base wb = Weapon_Base.Cast(weapon);
		GameInventory inv = weapon.GetInventory();
		if (wb != null && inv != null)
		{
			ItemOptics optic = LFV_NestedOptics.FindOptics(wb);
			if (optic != null)
			{
				stats.opticOperative = true;
				if (stats.opticType == "") stats.opticType = optic.GetType();
			}
		}

		return stats;
	}





	static float AmmoMassKg(Weapon_Base gun)
	{
		if (!gun || !g_Game) return -1.0;
		int muzzles = gun.GetMuzzleCount();
		if (muzzles < 1) return -1.0;
		float grams = 0.0;
		Magazine counted = null;
		for (int i = 0; i < muzzles; i++)
		{
			if (!gun.IsChamberEmpty(i))
			{
				string chamber = gun.GetChamberAmmoTypeName(i);
				if (chamber == "") return -1.0;
				float chamberGrams = g_Game.ConfigGetFloat("CfgMagazines " + chamber + " weight");
				if (chamberGrams <= 0.0) return -1.0;
				grams += chamberGrams;
			}
			if (gun.HasInternalMagazine(i))
			{
				int rounds = gun.GetInternalMagazineCartridgeCount(i);
				if (rounds < 0 || rounds > gun.GetInternalMagazineMaxCartridgeCount(i)) return -1.0;
				for (int j = 0; j < rounds; j++)
				{
					float damage;
					string bullet;
					if (!gun.GetInternalMagazineCartridgeInfo(i, j, damage, bullet)) return -1.0;
					if (bullet == "") return -1.0;
					string pile;
					if (!g_Game.ConfigGetText("CfgAmmo " + bullet + " spawnPileType", pile)) return -1.0;
					if (pile == "") return -1.0;
					float internalGrams = g_Game.ConfigGetFloat("CfgMagazines " + pile + " weight");
					if (internalGrams <= 0.0) return -1.0;
					grams += internalGrams;
				}
			}



			Magazine mag = gun.GetMagazine(i);
			if (!mag || mag == counted) continue;
			if (counted) return -1.0;
			counted = mag;
			int amount = mag.GetAmmoCount();
			if (amount < 0 || amount > mag.GetAmmoMax()) return -1.0;
			if (amount == 0) continue;
			float unitGrams = mag.ConfigGetFloat("weightPerQuantityUnit");
			if (unitGrams <= 0.0) return -1.0;
			grams += amount * unitGrams;
		}
		return grams * 0.001;
	}




	static vector RecoilVector(LFV_DerivedStats stats)
	{
		return Vector(stats.factorH, stats.factorV, 1.0);
	}


	static string B(bool b)
	{
		if (b) return "1";
		return "0";
	}

	static string Describe(EntityAI weapon)
	{
		LFV_DerivedStats s = Compute(weapon);
		if (!s.hasProfile) return "sin perfil LFV";


		string linea = "profile=" + s.profileId;
		linea = linea + " ready=" + B(s.assemblyReady);
		linea = linea + " missing=" + s.missing;
		linea = linea + " children=" + s.directChildren;
		linea = linea + " W=" + s.massTotal;
		linea = linea + " E=" + s.ergonomics;
		linea = linea + " FV=" + s.factorV;
		linea = linea + " FH=" + s.factorH;
		linea = linea + " FD=" + s.factorD;
		linea = linea + " FADS=" + s.factorADS;
		linea = linea + " FN=" + s.factorN;
		linea = linea + " optic=" + B(s.opticOperative);
		return linea;
	}







	static bool AportaEstadisticaPorKind(string kind)
	{
		if (kind == "") return false;
		LFV_SlotDefinition def = LFV_AssemblyConfig.GetSlot(kind);
		if (def == null) return false;
		return def.depth <= 1;
	}








	static void Collect(EntityAI weapon, EntityAI skip, LFV_PartDefinition direct[], out int nDirect, LFV_PartDefinition installed[], out int nInstalled)
	{
		int i;
		int count;
		GameInventory inv;
		EntityAI child;
		LFV_PartDefinition row;
		int directStockIndex = -1;
		int carrierIndex = -1;
		int carrierEnd = -1;

		s_CarrierMassStock = null;
		s_CarrierMassPad = null;
		nDirect = 0;
		nInstalled = 0;
		if (weapon == null) return;


		inv = weapon.GetInventory();
		if (inv == null) return;



		count = inv.AttachmentCount();
		for (i = 0; i < count; i++)
		{
			child = inv.GetAttachmentFromIndex(i);
			if (child == null) continue;
			if (child == skip) continue;
			if (nInstalled >= CAPACITY) break;
			row = RowOf(child, nInstalled);
			if (row == null) continue;
			if (nDirect < CAPACITY)
			{
				direct[nDirect] = row;
				nDirect = nDirect + 1;
			}
			if (row.kind == "stock" && !row.isStockPad) directStockIndex = nInstalled;
			installed[nInstalled] = row;
			nInstalled = nInstalled + 1;
			int prevInstalled = nInstalled;
			nInstalled = AppendSubtree(child, skip, installed, nInstalled);
			if (row.kind == "stock_adapter" && prevInstalled < nInstalled)
			{
				carrierIndex = prevInstalled - 1;
				carrierEnd = nInstalled;
			}



			for (int sIdx = prevInstalled; sIdx < nInstalled; sIdx++)
			{
				if (nDirect < CAPACITY && AportaEstadisticaPorKind(installed[sIdx].kind))
				{
					direct[nDirect] = installed[sIdx];
					nDirect = nDirect + 1;
				}
			}
		}

		if (directStockIndex >= 0 && carrierIndex >= 0)
			MarkCarriedStock(inv, skip, installed, directStockIndex, carrierIndex, carrierEnd);



		if (nInstalled >= CAPACITY) return;
		row = DryMagazineRow(weapon, skip);
		if (row == null) return;
		installed[nInstalled] = row;
		nInstalled = nInstalled + 1;
	}




	protected static void MarkCarriedStock(GameInventory inv, EntityAI skip, LFV_PartDefinition installed[], int directIndex, int carrierIndex, int endIndex)
	{
		int stockSlot = LFV_AssemblyConfig.SlotIdByKey("stock");
		int carrierSlot = LFV_AssemblyConfig.SlotIdByKey("stock_adapter");
		if (!InventorySlots.IsSlotIdValid(stockSlot) || !InventorySlots.IsSlotIdValid(carrierSlot)) return;
		EntityAI directStock = inv.FindAttachment(stockSlot);
		EntityAI carrier = inv.FindAttachment(carrierSlot);
		if (!directStock || !carrier || directStock == skip || carrier == skip) return;
		if (!installed[directIndex] || !installed[carrierIndex]) return;
		if (directStock.GetType() != installed[directIndex].className || carrier.GetType() != installed[carrierIndex].className) return;
		GameInventory carrierInv = carrier.GetInventory();
		if (!carrierInv) return;
		EntityAI carriedStock = carrierInv.FindAttachment(stockSlot);
		if (!carriedStock || carriedStock == directStock || carriedStock == skip) return;

		int stockIndex = -1;
		int padIndex = -1;
		for (int i = carrierIndex + 1; i < endIndex; i++)
		{
			if (!installed[i] || installed[i].kind != "stock") continue;
			if (installed[i].isStockPad) padIndex = i;
			else if (installed[i].className == carriedStock.GetType()) stockIndex = i;
		}
		if (stockIndex < 0) return;
		LFV_PartDefinition physicalStock = NeutralCopy(installed[stockIndex]);
		physicalStock.isCarrierStockMass = true;
		s_CarrierMassStock = physicalStock;
		installed[stockIndex] = physicalStock;

		if (padIndex < 0 || !directStock.GetInventory() || !carriedStock.GetInventory()) return;
		int padSlot = LFV_AssemblyConfig.SlotId("LFV_StockPad");
		if (!InventorySlots.IsSlotIdValid(padSlot)) return;
		EntityAI directPad = directStock.GetInventory().FindAttachment(padSlot);
		EntityAI carriedPad = carriedStock.GetInventory().FindAttachment(padSlot);
		if (!directPad || !carriedPad || directPad == carriedPad || directPad == skip || carriedPad == skip) return;
		if (carriedPad.GetType() != installed[padIndex].className) return;
		LFV_PartDefinition physicalPad = NeutralCopy(installed[padIndex]);
		physicalPad.isCarrierStockMass = true;
		s_CarrierMassPad = physicalPad;
		installed[padIndex] = physicalPad;
	}




	protected static LFV_PartDefinition DryMagazineRow(EntityAI weapon, EntityAI skip)
	{
		Weapon_Base gun = Weapon_Base.Cast(weapon);
		if (gun == null) return null;
		int muzzles = gun.GetMuzzleCount();
		for (int i = 0; i < muzzles; i++)
		{
			Magazine mag = gun.GetMagazine(i);
			if (mag == null) continue;
			if (mag == skip) continue;
			string magType = mag.GetType();
			if (s_MagazineTares == null) s_MagazineTares = new map<string, ref LFV_PartDefinition>;
			if (s_MagazineTares.Contains(magType)) return s_MagazineTares.Get(magType);



			float grams = mag.ConfigGetFloat("weight");
			if (grams <= 0.0) return null;
			LFV_PartDefinition tare = new LFV_PartDefinition(magType);
			tare.kind = LFV_FeedRule.SLOT_MAGAZINE;
			tare.massKg = grams * 0.001;
			s_MagazineTares.Set(magType, tare);
			return tare;
		}
		return null;
	}




	static int AppendSubtree(EntityAI root, EntityAI skip, LFV_PartDefinition list[], int count)
	{
		EntityAI cola[32];
		int nCola;
		int cabeza;
		int i;
		int total;
		GameInventory inv;
		GameInventory sub;
		EntityAI child;
		EntityAI padre;
		LFV_PartDefinition row;

		nCola = 0;
		cabeza = 0;
		if (root == null) return count;
		inv = root.GetInventory();
		if (inv == null) return count;

		total = inv.AttachmentCount();
		for (i = 0; i < total; i++)
		{
			child = inv.GetAttachmentFromIndex(i);
			if (child == null) continue;
			if (child == skip) continue;
			if (count >= CAPACITY) return count;
			row = RowOf(child, count);
			if (row == null) continue;
			list[count] = row;
			count = count + 1;
			if (nCola < 32)
			{
				cola[nCola] = child;
				nCola = nCola + 1;
			}
		}

		while (cabeza < nCola)
		{
			padre = cola[cabeza];
			cabeza = cabeza + 1;
			if (padre == null) continue;
			sub = padre.GetInventory();
			if (sub == null) continue;
			total = sub.AttachmentCount();
			for (i = 0; i < total; i++)
			{
				child = sub.GetAttachmentFromIndex(i);
				if (child == null) continue;
				if (child == skip) continue;
				if (count >= CAPACITY) return count;
				row = RowOf(child, count);
				if (row == null) continue;
				list[count] = row;
				count = count + 1;
				if (nCola < 32)
				{
					cola[nCola] = child;
					nCola = nCola + 1;
				}
			}
		}
		return count;
	}



	static LFV_PartDefinition RowOf(EntityAI child, int position)
	{
		if (position < 0 || position >= CAPACITY) return null;
		LFV_PartDefinition part;
		if (child == null) return null;

		if (Magazine.Cast(child)) return null;


		if (child.GetType() == "Battery9V")
		{
			EntityAI lamp = child.GetHierarchyParent();
			if (lamp && lamp.GetType() == "TK_LFV_Armytek_Light" && lamp.FindAttachmentBySlotName("BatteryD") == child)
			{
				if (!s_ArmytekBattery)
				{
					float batteryGrams = child.ConfigGetFloat("weight");
					if (batteryGrams <= 0.0) return null;
					s_ArmytekBattery = new LFV_PartDefinition("Battery9V");
					s_ArmytekBattery.kind = "tactical_battery";
					s_ArmytekBattery.massKg = batteryGrams * 0.001;
				}
				return s_ArmytekBattery;
			}
		}
		part = LFV_AssemblyConfig.GetPart(child.GetType());
		if (part == null) return null;
		if (!child.IsRuined()) return part;
		s_RuinedRows[position] = NeutralCopy(part);
		return s_RuinedRows[position];
	}







	static LFV_PartDefinition NeutralCopy(LFV_PartDefinition source)
	{
		LFV_PartDefinition copy = new LFV_PartDefinition(source.className);
		copy.partId = source.partId;
		copy.kind = source.kind;
		copy.caliber = source.caliber;
		copy.massKg = source.massKg;
		copy.isStockPad = source.isStockPad;
		copy.requiresAll = source.requiresAll;
		copy.requiresAny = source.requiresAny;
		copy.rejectsAny = source.rejectsAny;
		copy.exclusiveGroup = source.exclusiveGroup;
		copy.e = 0;
		copy.v = 0;
		copy.h = 0;
		copy.d = 0;
		copy.t = 0;
		copy.n = 0;
		return copy;
	}
};
