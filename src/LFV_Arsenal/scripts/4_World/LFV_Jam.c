


































































































































class LFV_Jam
{

	static const float SYNC_DEADBAND = 0.001;


	static const int FAULT_SOFT = 1;
	static const int FAULT_HARD = 2;
	static const int FAULT_DOUBLE_FEED = 3;


	static const float DEFAULT_HARD_SHARE = 0.0;
	static const float DEFAULT_DOUBLE_FEED_SHARE = 0.0;

	static float Clamp01(float value)
	{
		if (value != value) return 0.0;
		if (value < 0.0) return 0.0;
		if (value > 1.0) return 1.0;
		return value;
	}



	static float Union01(float a, float b)
	{
		return Clamp01(1.0 - (1.0 - Clamp01(a)) * (1.0 - Clamp01(b)));
	}


	static float GetLFVChance(int wp, float rho)
	{
		return Union01(LFV_Wear.GetWearProbability(wp), LFV_Wear.WearFromAmmo(rho));
	}




	static float GetTotalChance(int wp, float rho, float pVanilla)
	{
		return Union01(pVanilla, GetLFVChance(wp, rho));
	}




	static int GetWearAfterShots(float kCal, int shots)
	{
		int perShot;
		if (shots <= 0) return 0;
		perShot = LFV_Wear.WearFromShot(kCal, 1.0, false, false);
		if (perShot <= 0) return 0;
		if (perShot >= LFV_Wear.WEAR_MAX) return LFV_Wear.WEAR_MAX;
		if (shots > LFV_Wear.WEAR_MAX / perShot) return LFV_Wear.WEAR_MAX;
		return perShot * shots;
	}



	static float GetTotalChanceFromShots(float kCal, int shots, float rho, float pVanilla)
	{
		return GetTotalChance(GetWearAfterShots(kCal, shots), rho, pVanilla);
	}





	static float GetDecisionChance(bool multiplayer, float chance, float syncChance)
	{
		if (multiplayer) return Clamp01(syncChance);
		return Clamp01(chance);
	}



	static bool ShouldPushSync(float syncChance, float chance)
	{
		return Math.AbsFloat(syncChance - chance) > SYNC_DEADBAND;
	}




	static bool PassesJamRoll(float decisionChance, float rnd01)
	{
		return rnd01 < Clamp01(decisionChance);
	}





	static bool JamCheck(int wp, float rho, float pVanilla, bool multiplayer, float syncChance, float rnd01)
	{
		float chance = GetTotalChance(wp, rho, pVanilla);
		return PassesJamRoll(GetDecisionChance(multiplayer, chance, syncChance), rnd01);
	}


	static float GetFaultProbability(float pTotal, int fault, float hardShare, float doubleFeedShare)
	{
		float total = Clamp01(pTotal);
		float hard = Clamp01(hardShare);
		float dbl = Clamp01(doubleFeedShare);
		if (fault == FAULT_SOFT) return total * (1.0 - hard);
		if (fault == FAULT_HARD) return total * hard * (1.0 - dbl);
		if (fault == FAULT_DOUBLE_FEED) return total * hard * dbl;
		return 0.0;
	}







	static int ClassifyFault(float rnd01, float hardShare, float doubleFeedShare)
	{
		float hard = Clamp01(hardShare);
		float dbl = Clamp01(doubleFeedShare);
		if (hard <= 0.0) return FAULT_SOFT;
		if (rnd01 >= hard) return FAULT_SOFT;
		if (dbl <= 0.0) return FAULT_HARD;
		if (rnd01 < hard * dbl) return FAULT_DOUBLE_FEED;
		return FAULT_HARD;
	}

	static string GetFaultBand(int fault)
	{
		if (fault == FAULT_SOFT) return "A";
		if (fault == FAULT_HARD) return "B";
		if (fault == FAULT_DOUBLE_FEED) return "B";
		return "?";
	}

	static string GetFaultText(int fault)
	{
		if (fault == FAULT_SOFT) return "fallo blando";
		if (fault == FAULT_HARD) return "fallo duro";
		if (fault == FAULT_DOUBLE_FEED) return "doble alimentacion";
		return "sin clasificar";
	}



	static string GetWearBand(int wp)
	{
		return LFV_Wear.GetWearState(wp);
	}
};
