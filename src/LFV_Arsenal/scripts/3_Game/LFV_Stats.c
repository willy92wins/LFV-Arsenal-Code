












































































class LFV_Stats
{

	static const float V_MIN = 0.65;
	static const float V_MAX = 1.35;
	static const float D_MIN = 0.80;
	static const float D_MAX = 1.25;
	static const float T_MIN = 0.80;
	static const float T_MAX = 1.40;
	static const float N_MIN = 0.20;
	static const float N_MAX = 1.20;
	static const float FE_MIN = 0.70;
	static const float FE_MAX = 1.50;
	static const float ADS_MIN = 0.65;
	static const float ADS_MAX = 1.80;
	static const float E_ABS_MIN = 0.0;
	static const float E_ABS_MAX = 100.0;
	static const float E_PER_POINT = 0.01;
	static const float KG_TIME = 0.08;
	static const float KG_ERGO = 2.0;
	static const float PERCENT = 100.0;



	static const string SLOT_OPTIC = "receiver_optic";




	static const float REFERENCE_MASS_FALLBACK = 3.20;






	static const int MAX_PARTS = 64;













	static LFV_DerivedStats Calc(LFV_WeaponProfile w, LFV_PartDefinition parts[], int n, LFV_PartDefinition installed[], int installedCount, float ammoMassKg = 0.0)
	{
		LFV_DerivedStats stats = new LFV_DerivedStats();
		int i;
		int pieces;
		float sumE;
		float sumV;
		float sumH;
		float sumD;
		float sumT;
		float sumN;
		float partsMass;
		float ammoMass;
		float referenceKg;
		string opticType;
		LFV_PartDefinition part;
		LFV_SlotDefinition slot;

		stats.Clear();
		if (w == null) return stats;
		stats.hasProfile = true;
		stats.profileId = w.profileId;

		sumE = 0;
		sumV = 0;
		sumH = 0;
		sumD = 0;
		sumT = 0;
		sumN = 0;
		partsMass = 0;
		pieces = 0;
		opticType = "";

		if (n > 0)
		{
			if (n > MAX_PARTS) n = MAX_PARTS;
			if (n < 0) n = 0;
			for (i = 0; i < n; i++)
			{
				part = parts[i];
				if (part == null) continue;

				if (part.isStockPad) continue;




				slot = LFV_AssemblyConfig.GetSlot(part.kind);
				if (slot == null) continue;
				if (RepeatedSlot(parts, i, part.kind)) continue;

				pieces = pieces + 1;
				sumE = sumE + part.e;
				sumV = sumV + part.v;
				sumH = sumH + part.h;
				sumD = sumD + part.d;
				sumT = sumT + part.t;
				sumN = sumN + part.n;


				if (part.kind == SLOT_OPTIC)
				{
					stats.opticOperative = true;
					if (part.partId != "") opticType = part.partId;
					else opticType = part.className;
				}
			}
		}
		else
		{
			n = 0;
		}

		stats.directChildren = pieces;
		stats.opticType = opticType;
		stats.sumE = sumE;
		stats.sumV = sumV;
		stats.sumH = sumH;
		stats.sumD = sumD;
		stats.sumT = sumT;
		stats.sumN = sumN;




		partsMass = MassOf(installed, installedCount);

		referenceKg = REFERENCE_MASS_FALLBACK;
		if (w.referenceMassKg > 0) referenceKg = w.referenceMassKg;

		stats.massDry = w.receptorMassKg + partsMass;
		stats.ammoMassKnown = ammoMassKg >= 0.0;
		ammoMass = 0;
		if (ammoMassKg > 0) ammoMass = ammoMassKg;
		stats.massTotal = stats.massDry + ammoMass;
		stats.excessMass = stats.massTotal - referenceKg;
		if (stats.excessMass < 0) stats.excessMass = 0;


		stats.ergonomics = Math.Clamp(w.e0 + sumE - KG_ERGO * stats.excessMass, E_ABS_MIN, E_ABS_MAX);
		stats.factorV = Math.Clamp(1.0 + sumV / PERCENT, V_MIN, V_MAX);
		stats.recoilV = w.rv0 * stats.factorV;
		stats.factorH = Math.Clamp(1.0 + sumH / PERCENT, V_MIN, V_MAX);
		stats.recoilH = w.rh0 * stats.factorH;


		stats.factorD = Math.Clamp(1.0 + sumD / PERCENT, D_MIN, D_MAX);
		stats.dispersion = w.d0 * stats.factorD;
		stats.precisionIndex = PERCENT / stats.factorD;


		stats.factorE = Math.Clamp(1.0 + E_PER_POINT * (w.e0 - stats.ergonomics), FE_MIN, FE_MAX);
		stats.factorT = Math.Clamp(1.0 + sumT / PERCENT, T_MIN, T_MAX);
		stats.factorW = 1.0 + KG_TIME * stats.excessMass;
		stats.factorADS = Math.Clamp(stats.factorE * stats.factorT * stats.factorW, ADS_MIN, ADS_MAX);
		stats.adsMs = w.tRouteMs * stats.factorADS;
		stats.adsSpeedIndex = PERCENT / stats.factorADS;


		stats.factorN = Math.Clamp(1.0 + sumN / PERCENT, N_MIN, N_MAX);
		stats.noise = w.n0 * stats.factorN;
		stats.noiseIndex = PERCENT * stats.factorN;







		stats.assemblyReady = false;
		return stats;
	}







	protected static bool RepeatedSlot(LFV_PartDefinition parts[], int index, string kind, bool forMass = false)
	{
		int j;
		LFV_PartDefinition other;
		if (kind == "") return false;
		for (j = 0; j < index; j++)
		{
			other = parts[j];
			if (other == null) continue;


			if (other.kind == kind && other.isStockPad == parts[index].isStockPad)
			{


				if (forMass && kind == "stock" && other.isCarrierStockMass != parts[index].isCarrierStockMass) continue;
				return true;
			}
		}
		return false;
	}




	protected static float MassOf(LFV_PartDefinition list[], int count)
	{
		int i;
		float total;
		LFV_PartDefinition part;
		total = 0;
		if (count <= 0) return total;
		if (count > MAX_PARTS) count = MAX_PARTS;
		if (count < 0) count = 0;
		for (i = 0; i < count; i++)
		{
			part = list[i];
			if (part == null) continue;
			if (LFV_AssemblyConfig.GetSlot(part.kind) == null) continue;
			if (RepeatedSlot(list, i, part.kind, true)) continue;
			total = total + part.massKg;
		}
		return total;
	}
};
