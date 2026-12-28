































class LFV_Wear
{
	static const int WEAR_MAX = 10000;
	static const float RECOIL_WEAR_COEF = 0.40;
	static const float WEAR_PROBABILITY_COEF = 0.030;
	static const float AMMO_PROBABILITY_COEF = 0.012;
	static const float SUPPRESSOR_WEAR_FACTOR = 1.30;

	static int ClampWear(int wp)
	{
		if (wp < 0) return 0;
		if (wp > WEAR_MAX) return WEAR_MAX;
		return wp;
	}



	static int AddWear(int wp, int delta)
	{
		int current = ClampWear(wp);
		if (delta <= 0) return current;
		if (delta >= WEAR_MAX - current) return WEAR_MAX;
		return current + delta;
	}

	static string GetWearState(int wp)
	{
		int current = ClampWear(wp);
		if (current < 1000) return "A";
		if (current < 3000) return "B";
		if (current < 5500) return "C";
		if (current < 7500) return "D";
		if (current < 9000) return "E";
		return "F";
	}

	static float GetWear01(int wp)
	{

		return (float)ClampWear(wp) / (float)WEAR_MAX;
	}

	static float GetRecoilFactor(int wp)
	{
		float w = GetWear01(wp);
		return 1.0 + RECOIL_WEAR_COEF * w * w;
	}


	static float GetWearProbability(int wp)
	{
		float w = GetWear01(wp);
		return WEAR_PROBABILITY_COEF * w * w * w;
	}






	static int WearFromShot(float kCal, float rho, bool suppressorMounted = false, bool suppressorRuined = false)
	{
		float pressure = rho;
		float muzzleFactor = 1.0;
		float delta;
		if (kCal <= 0.0) return 0;
		if (pressure <= 0.0) pressure = 1.0;
		if (suppressorMounted && !suppressorRuined) muzzleFactor = SUPPRESSOR_WEAR_FACTOR;
		delta = kCal * pressure * pressure * muzzleFactor;
		if (delta >= WEAR_MAX) return WEAR_MAX;

		return (int)Math.Ceil(delta);
	}




	static float WearFromAmmo(float rho)
	{
		float probability;
		if (rho <= 1.0) return 0.0;
		probability = AMMO_PROBABILITY_COEF * (rho * rho - 1.0);
		if (probability > 1.0) return 1.0;
		return probability;
	}
};
