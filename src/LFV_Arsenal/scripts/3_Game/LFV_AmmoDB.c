









































































































































































































































class LFV_AmmoInfo
{

	static const int SOURCE_REUSE = 0;
	static const int SOURCE_NEW = 1;
	static const int SOURCE_NEW_AP = 2;
	static const int SOURCE_PLACEHOLDER = 3;


	static const int DAMAGE_BLOOD = 100;



	static const int PENETRATION_UNKNOWN = -1;

	string className;
	string magazineClass;
	string typeId;
	string caliber;
	int damageHealth;
	int penetration;
	float velocity;
	float airFriction;
	float dispersionFactor;
	float pressureRatio;
	int tierMin;
	int tierMax;
	int source;

	void LFV_AmmoInfo(string p_className, string p_magazineClass, string p_typeId, string p_caliber, int p_damageHealth, int p_penetration, float p_velocity, float p_airFriction, float p_dispersionFactor, float p_pressureRatio, int p_tierMin, int p_tierMax, int p_source)
	{
		className = p_className;
		magazineClass = p_magazineClass;
		typeId = p_typeId;
		caliber = p_caliber;
		damageHealth = p_damageHealth;
		penetration = p_penetration;
		velocity = p_velocity;
		airFriction = p_airFriction;
		dispersionFactor = p_dispersionFactor;
		pressureRatio = p_pressureRatio;
		tierMin = p_tierMin;
		tierMax = p_tierMax;
		source = p_source;
	}


	int DamageShock()
	{

		if (className == "Bullet_12GaugeRubberSlug") return 150;
		if (className == "Bullet_12GaugeBeanbag") return 100;
		if (className == "Bullet_Flare" || className == "Bullet_FlareRed" || className == "Bullet_FlareGreen" || className == "Bullet_FlareBlue") return 0;
		return damageHealth;
	}

	int DamageBlood()
	{
		if (className == "Bullet_12GaugeRubberSlug" || className == "Bullet_12GaugeBeanbag") return 0;
		return DAMAGE_BLOOD;
	}



	int ArmorClass()
	{
		if (penetration == PENETRATION_UNKNOWN) return 0;
		if (penetration >= 50) return 4;
		if (penetration < 0) return 0;
		return penetration / 10;
	}


	string ArmorClassText()
	{
		if (penetration == PENETRATION_UNKNOWN) return "?";
		if (penetration >= 50) return "4+";
		int claseA = ArmorClass();
		return claseA.ToString();
	}


	float WearFactor()
	{
		return pressureRatio * pressureRatio;
	}

	bool RequiresCfgAmmo()
	{
		return source != SOURCE_REUSE;
	}


	bool IsGated()
	{
		return source == SOURCE_NEW_AP;
	}




	bool IsPlaceholder()
	{
		return source == SOURCE_PLACEHOLDER;
	}
};



class LFV_AmmoDB
{
	protected static ref array<ref LFV_AmmoInfo> s_Rows;
	protected static ref map<string, ref LFV_AmmoInfo> s_ByClass;
	protected static ref map<string, ref LFV_AmmoInfo> s_ById;



	protected static void Ensure()
	{
		if (s_Rows != null) return;
		s_Rows = new array<ref LFV_AmmoInfo>;
		s_ByClass = new map<string, ref LFV_AmmoInfo>;
		s_ById = new map<string, ref LFV_AmmoInfo>;


		AddRow("Bullet_556x45", "Ammo_556x45", "M855", "556x45", 110, 31, 850, 0.00125, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("Bullet_556x45Tracer", "Ammo_556x45Tracer", "M856", "556x45", 110, 31, 850, 0.00125, 1.02, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("TK_Bullet_556x45_M855A1", "TK_Ammo_556x45_M855A1", "M855A1", "556x45", 105, 42, 876, 0.00121, 0.97, 1.10, 3, 3, LFV_AmmoInfo.SOURCE_NEW_AP);
		AddRow("TK_Bullet_556x45_M995", "TK_Ammo_556x45_M995", "M995", "556x45", 94, 55, 893, 0.00119, 0.95, 1.18, 4, 4, LFV_AmmoInfo.SOURCE_NEW_AP);



		AddRow("TK_Bullet_127x99_PS", "TK_Ammo_127x99_PS", "127x99PS", "127x99", 851, LFV_AmmoInfo.PENETRATION_UNKNOWN, 887, 0.00100, 1.00, 1.00, 3, 3, LFV_AmmoInfo.SOURCE_NEW);


		AddRow("Bullet_308Win", "Ammo_308Win", "M80", "762x51", 150, 37, 770, 0.00100, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("Bullet_308WinTracer", "Ammo_308WinTracer", "M62", "762x51", 150, 37, 770, 0.00100, 1.02, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("TK_Bullet_762x51_M61", "TK_Ammo_762x51_M61", "M61", "762x51", 135, 65, 785, 0.00097, 0.97, 1.12, 4, 4, LFV_AmmoInfo.SOURCE_NEW_AP);
		AddRow("TK_Bullet_762x51_M993", "TK_Ammo_762x51_M993", "M993", "762x51", 128, 78, 801, 0.00095, 0.95, 1.28, 4, 4, LFV_AmmoInfo.SOURCE_NEW_AP);



		AddRow("Bullet_762x54", "Ammo_762x54", "762x54LPS", "762x54r", 150, LFV_AmmoInfo.PENETRATION_UNKNOWN, 785, 0.00100, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("Bullet_762x54Tracer", "Ammo_762x54Tracer", "762x54Tracer", "762x54r", 150, LFV_AmmoInfo.PENETRATION_UNKNOWN, 785, 0.00100, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_REUSE);








		AddRow("Bullet_545x39", "Ammo_545x39", "545PS", "545x39", 115, LFV_AmmoInfo.PENETRATION_UNKNOWN, 880, 0.00125, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("Bullet_545x39Tracer", "Ammo_545x39Tracer", "545T", "545x39", 115, LFV_AmmoInfo.PENETRATION_UNKNOWN, 880, 0.00125, 1.02, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_REUSE);



		AddRow("Bullet_762x39", "Ammo_762x39", "762x39PS", "762x39", 110, LFV_AmmoInfo.PENETRATION_UNKNOWN, 640, 0.00150, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("Bullet_762x39Tracer", "Ammo_762x39Tracer", "762x39T45M", "762x39", 110, LFV_AmmoInfo.PENETRATION_UNKNOWN, 640, 0.00150, 1.02, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_REUSE);







		AddRow("Bullet_9x39", "Ammo_9x39", "9x39SP", "9x39", 75, LFV_AmmoInfo.PENETRATION_UNKNOWN, 280, 0.00150, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("Bullet_9x39AP", "Ammo_9x39AP", "9x39AP", "9x39", 75, LFV_AmmoInfo.PENETRATION_UNKNOWN, 320, 0.00150, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_REUSE);


		AddRow("Bullet_45ACP", "Ammo_45ACP", "45FMJ", "1143x23", 40, 9, 260, 0.00100, 1.00, 1.00, 1, 2, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("TK_Bullet_45ACP_HydraShok", "TK_Ammo_45ACP_HydraShok", "45HydraShok", "1143x23", 44, 5, 252, 0.00105, 1.05, 1.06, 2, 2, LFV_AmmoInfo.SOURCE_NEW);
		AddRow("TK_Bullet_45ACP_RIP", "TK_Ammo_45ACP_RIP", "45RIP", "1143x23", 52, 2, 234, 0.00115, 1.20, 1.20, 2, 2, LFV_AmmoInfo.SOURCE_NEW);
		AddRow("TK_Bullet_45ACP_AP", "TK_Ammo_45ACP_AP", "45AP", "1143x23", 36, 30, 273, 0.00095, 1.00, 1.08, 4, 4, LFV_AmmoInfo.SOURCE_NEW_AP);








		AddRow("Bullet_9x19", "Ammo_9x19", "9x19FMJ", "9x19", 40, 11, 350, 0.00230, 1.00, 1.00, 1, 2, LFV_AmmoInfo.SOURCE_REUSE);







		AddRow("TK_Bullet_127x33_PS", "TK_Ammo_127x33_PS", "127x33PS", "127x33", 153, LFV_AmmoInfo.PENETRATION_UNKNOWN, 449.58, 0.00230, 1.00, 1.00, 1, 2, LFV_AmmoInfo.SOURCE_NEW);





		AddRow("TK_Bullet_762x25TT_PS", "TK_Ammo_762x25TT_PS", "762x25TTPS", "762x25tt", 40, LFV_AmmoInfo.PENETRATION_UNKNOWN, 430, 0.00230, 1.00, 1.00, 1, 2, LFV_AmmoInfo.SOURCE_NEW);
		AddRow("TK_Bullet_9x21_PS", "TK_Ammo_9x21_PS", "9x21PS", "9x21", 45, LFV_AmmoInfo.PENETRATION_UNKNOWN, 415, 0.00230, 1.00, 1.00, 1, 2, LFV_AmmoInfo.SOURCE_NEW);






		AddRow("TK_Bullet_93x64_TUG", "TK_Ammo_93x64_TUG", "93x64TUG", "93x64", 238, LFV_AmmoInfo.PENETRATION_UNKNOWN, 785, 0.00100, 1.00, 1.00, 3, 3, LFV_AmmoInfo.SOURCE_NEW);


		AddRow("TK_Bullet_46x30_FMJ_SX", "TK_Ammo_46x30_FMJ_SX", "46FMJSX", "46x30", 40, 20, 722, 0.00180, 1.00, 1.00, 3, 3, LFV_AmmoInfo.SOURCE_NEW);
		AddRow("TK_Bullet_46x30_AP_SX", "TK_Ammo_46x30_AP_SX", "46APSX", "46x30", 36, 54, 758, 0.00171, 0.95, 1.25, 4, 4, LFV_AmmoInfo.SOURCE_NEW_AP);
		AddRow("TK_Bullet_46x30_Subsonic_SX", "TK_Ammo_46x30_Subsonic_SX", "46SubsonicSX", "46x30", 40, 8, 303, 0.00180, 1.10, 0.85, 3, 3, LFV_AmmoInfo.SOURCE_NEW);



		AddRow("TK_Bullet_57x28_SS190", "TK_Ammo_57x28_SS190", "57SS190", "57x28", 110, LFV_AmmoInfo.PENETRATION_UNKNOWN, 850, 0.00125, 1.00, 1.00, 3, 3, LFV_AmmoInfo.SOURCE_PLACEHOLDER);
		AddRow("TK_Bullet_57x28_SS198LF", "TK_Ammo_57x28_SS198LF", "57SS198LF", "57x28", 110, LFV_AmmoInfo.PENETRATION_UNKNOWN, 850, 0.00125, 1.00, 1.00, 3, 3, LFV_AmmoInfo.SOURCE_PLACEHOLDER);
		AddRow("TK_Bullet_57x28_SB193", "TK_Ammo_57x28_SB193", "57SB193", "57x28", 110, LFV_AmmoInfo.PENETRATION_UNKNOWN, 850, 0.00125, 1.00, 1.00, 3, 3, LFV_AmmoInfo.SOURCE_PLACEHOLDER);


		AddRow("TK_Bullet_762x35_M62", "TK_Ammo_762x35_M62", "300M62", "762x35", 110, LFV_AmmoInfo.PENETRATION_UNKNOWN, 850, 0.00125, 1.00, 1.00, 3, 3, LFV_AmmoInfo.SOURCE_PLACEHOLDER);
		AddRow("TK_Bullet_762x35_AP", "TK_Ammo_762x35_AP", "300AP", "762x35", 110, LFV_AmmoInfo.PENETRATION_UNKNOWN, 850, 0.00125, 1.00, 1.00, 3, 3, LFV_AmmoInfo.SOURCE_PLACEHOLDER);
		AddRow("TK_Bullet_762x35_Whisper", "TK_Ammo_762x35_Whisper", "300Whisper", "762x35", 110, LFV_AmmoInfo.PENETRATION_UNKNOWN, 850, 0.00125, 1.00, 1.00, 3, 3, LFV_AmmoInfo.SOURCE_PLACEHOLDER);



		AddRow("Bullet_12GaugePellets", "Ammo_12gaPellets", "12Pellets", "12x70", 35, LFV_AmmoInfo.PENETRATION_UNKNOWN, 340, 0.00575, 1.00, 1.00, 1, 2, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("Bullet_12GaugeSlug", "Ammo_12gaSlug", "12Slug", "12x70", 110, LFV_AmmoInfo.PENETRATION_UNKNOWN, 380, 0.00500, 1.00, 1.00, 2, 2, LFV_AmmoInfo.SOURCE_REUSE);





		AddRow("TK_Bullet_20x70_Shot75", "TK_Ammo_20x70_Shot75", "20x70Shot75", "20x70", 18, LFV_AmmoInfo.PENETRATION_UNKNOWN, 340, 0.00575, 1.00, 1.00, 1, 2, LFV_AmmoInfo.SOURCE_PLACEHOLDER);
		AddRow("TK_Bullet_20x70_Shot62", "TK_Ammo_20x70_Shot62", "20x70Shot62", "20x70", 10, LFV_AmmoInfo.PENETRATION_UNKNOWN, 340, 0.00575, 1.00, 1.00, 1, 2, LFV_AmmoInfo.SOURCE_PLACEHOLDER);
		AddRow("TK_Bullet_20x70_Shot56", "TK_Ammo_20x70_Shot56", "20x70Shot56", "20x70", 7, LFV_AmmoInfo.PENETRATION_UNKNOWN, 340, 0.00575, 1.00, 1.00, 1, 2, LFV_AmmoInfo.SOURCE_PLACEHOLDER);
		AddRow("TK_Bullet_20x70_Poleva3", "TK_Ammo_20x70_Poleva3", "20x70Poleva3", "20x70", 83, LFV_AmmoInfo.PENETRATION_UNKNOWN, 380, 0.00500, 1.00, 1.00, 2, 2, LFV_AmmoInfo.SOURCE_PLACEHOLDER);
		AddRow("TK_Bullet_20x70_Poleva6u", "TK_Ammo_20x70_Poleva6u", "20x70Poleva6u", "20x70", 60, LFV_AmmoInfo.PENETRATION_UNKNOWN, 323, 0.00500, 1.00, 1.00, 2, 2, LFV_AmmoInfo.SOURCE_PLACEHOLDER);







		AddRow("TK_Bullet_9x18PM_PS", "TK_Ammo_9x18PM_PS", "9x18PMPS", "9x18pm", 24, LFV_AmmoInfo.PENETRATION_UNKNOWN, 315, 0.00230, 1.00, 1.00, 1, 2, LFV_AmmoInfo.SOURCE_PLACEHOLDER);




		AddRow("TK_Bullet_127x55_PS", "TK_Ammo_127x55_PS", "127x55PS", "127x55", 111, LFV_AmmoInfo.PENETRATION_UNKNOWN, 300, 0.001725, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_NEW);


		AddRow("TK_Bullet_23x75_Barrikada", "TK_Ammo_23x75_Barrikada", "23x75Barrikada", "23x75", 138, LFV_AmmoInfo.PENETRATION_UNKNOWN, 380, 0.00500, 1.00, 1.00, 2, 2, LFV_AmmoInfo.SOURCE_PLACEHOLDER);
		AddRow("TK_Bullet_23x75_Shrapnel10", "TK_Ammo_23x75_Shrapnel10", "23x75Shrapnel10", "23x75", 35, LFV_AmmoInfo.PENETRATION_UNKNOWN, 340, 0.00575, 1.00, 1.00, 1, 2, LFV_AmmoInfo.SOURCE_PLACEHOLDER);






		AddRow("TK_Bullet_86x70_PS", "TK_Ammo_86x70_PS", "86x70PS", "86x70", 311, LFV_AmmoInfo.PENETRATION_UNKNOWN, 871.728, 0.00100, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_NEW);





		AddRow("TK_Bullet_366tkm_PS", "TK_Ammo_366tkm_PS", "366tkmPS", "366tkm", 119, LFV_AmmoInfo.PENETRATION_UNKNOWN, 610, 0.00115, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_NEW);





		AddRow("TK_Bullet_784x49_PS", "TK_Ammo_784x49_PS", "784x49PS", "784x49", 172, LFV_AmmoInfo.PENETRATION_UNKNOWN, 810.768, 0.00100, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_NEW);







		AddRow("TK_Bullet_68x51_PS", "TK_Ammo_68x51_PS", "68x51PS", "68x51", 185, LFV_AmmoInfo.PENETRATION_UNKNOWN, 914.4, 0.00100, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_NEW);




		AddRow("TK_Bullet_127x108_PS", "TK_Ammo_127x108_PS", "127x108PS", "127x108", 822, LFV_AmmoInfo.PENETRATION_UNKNOWN, 820, 0.00100, 1.00, 1.00, 3, 3, LFV_AmmoInfo.SOURCE_NEW);











		AddRow("Bullet_Flare", "Ammo_Flare", "26x75Senal", "26x75", 10, LFV_AmmoInfo.PENETRATION_UNKNOWN, 80, 0.060, 1.00, 1.00, 1, 1, LFV_AmmoInfo.SOURCE_REUSE);





		AddRow("TK_Bullet_58x42_PS", "TK_Ammo_58x42_PS", "58x42PS", "58x42", 121, LFV_AmmoInfo.PENETRATION_UNKNOWN, 840, 0.00125, 1.00, 1.00, 2, 3, LFV_AmmoInfo.SOURCE_NEW);


		AddRow("Bullet_12GaugeRubberSlug", "Ammo_12gaRubberSlug", "12RubberSlug", "12x70", 0, LFV_AmmoInfo.PENETRATION_UNKNOWN, 60, 0.020, 1.00, 1.00, 2, 2, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("Bullet_12GaugeBeanbag", "Ammo_12gaBeanbag", "12Beanbag", "12x70", 0, LFV_AmmoInfo.PENETRATION_UNKNOWN, 240, 0.006, 1.00, 1.00, 2, 2, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("Bullet_FlareRed", "Ammo_FlareRed", "26x75SenalRoja", "26x75", 10, LFV_AmmoInfo.PENETRATION_UNKNOWN, 80, 0.060, 1.00, 1.00, 1, 1, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("Bullet_FlareGreen", "Ammo_FlareGreen", "26x75SenalVerde", "26x75", 10, LFV_AmmoInfo.PENETRATION_UNKNOWN, 80, 0.060, 1.00, 1.00, 1, 1, LFV_AmmoInfo.SOURCE_REUSE);
		AddRow("Bullet_FlareBlue", "Ammo_FlareBlue", "26x75SenalAzul", "26x75", 10, LFV_AmmoInfo.PENETRATION_UNKNOWN, 80, 0.060, 1.00, 1.00, 1, 1, LFV_AmmoInfo.SOURCE_REUSE);
	}


	protected static void AddRow(string bullet, string magazine, string typeId, string caliber, int damage, int pen, float velocity, float airFriction, float dispersion, float pressure, int tierMin, int tierMax, int source)
	{
		if (bullet == "") return;
		if (s_ByClass.Contains(bullet)) return;
		LFV_AmmoInfo row = new LFV_AmmoInfo(bullet, magazine, typeId, caliber, damage, pen, velocity, airFriction, dispersion, pressure, tierMin, tierMax, source);
		s_Rows.Insert(row);
		s_ByClass.Set(bullet, row);
		if (magazine != "") s_ByClass.Set(magazine, row);
		if (typeId != "" && !s_ById.Contains(typeId)) s_ById.Set(typeId, row);
	}




	static void Reset()
	{
		s_Rows = null;
		s_ByClass = null;
		s_ById = null;
	}

	static int Count()
	{
		Ensure();
		return s_Rows.Count();
	}


	static LFV_AmmoInfo Row(int index)
	{
		Ensure();
		if (index < 0) return null;
		if (index >= s_Rows.Count()) return null;
		return s_Rows.Get(index);
	}




	static LFV_AmmoInfo Get(string ammoClass)
	{
		Ensure();
		if (ammoClass == "") return null;
		if (s_ByClass.Contains(ammoClass)) return s_ByClass.Get(ammoClass);
		return null;
	}

	static LFV_AmmoInfo GetById(string typeId)
	{
		Ensure();
		if (typeId == "") return null;
		if (s_ById.Contains(typeId)) return s_ById.Get(typeId);
		return null;
	}

	static bool Has(string ammoClass)
	{
		return Get(ammoClass) != null;
	}

	static string CaliberOf(string ammoClass)
	{
		LFV_AmmoInfo row = Get(ammoClass);
		if (row == null) return "";
		return row.caliber;
	}






	static bool Fits(string ammoClass, string caliber)
	{
		if (caliber == "") return false;
		LFV_AmmoInfo row = Get(ammoClass);
		if (row == null) return false;
		return NormalizeCaliber(row.caliber) == NormalizeCaliber(caliber);
	}

	static string NormalizeCaliber(string caliber)
	{
		string s = caliber.Trim();
		if (s == "") return "";
		s.ToLower();
		s.Replace(".", "");
		s.Replace(" ", "");
		s.Replace("_", "");
		s.Replace("-", "");
		s.Replace("/", "");
		return StripAlphaPrefix(s);
	}



	protected static string StripAlphaPrefix(string s)
	{
		string digits = "0123456789";
		for (int i = 0; i < s.Length(); i++)
		{
			string ch = s.Substring(i, 1);
			if (digits.IndexOf(ch) == -1) continue;
			if (i == 0) return s;
			return s.Substring(i, s.Length() - i);
		}
		return s;
	}



	static array<string> ClassesOf(string caliber)
	{
		array<string> out_classes = new array<string>();
		if (caliber == "") return out_classes;
		Ensure();
		string wanted = NormalizeCaliber(caliber);
		for (int i = 0; i < s_Rows.Count(); i++)
		{
			LFV_AmmoInfo row = s_Rows.Get(i);
			if (NormalizeCaliber(row.caliber) != wanted) continue;
			out_classes.Insert(row.className);
			if (row.magazineClass != "") out_classes.Insert(row.magazineClass);
		}
		return out_classes;
	}

	static bool IsCoveredCaliber(string caliber)
	{
		if (caliber == "") return false;
		Ensure();
		string wanted = NormalizeCaliber(caliber);
		for (int i = 0; i < s_Rows.Count(); i++)
		{
			LFV_AmmoInfo row = s_Rows.Get(i);
			if (NormalizeCaliber(row.caliber) == wanted) return true;
		}
		return false;
	}










	static array<string> CatalogCalibers()
	{
		array<string> out_calibers = new array<string>();
		out_calibers.Insert("556x45");
		out_calibers.Insert("762x51");
		out_calibers.Insert("762x54r");
		out_calibers.Insert("93x64");
		out_calibers.Insert("1143x23");
		out_calibers.Insert("9x19");
		out_calibers.Insert("9x21");
		out_calibers.Insert("127x33");
		out_calibers.Insert("762x25tt");
		out_calibers.Insert("46x30");
		out_calibers.Insert("762x39");




		out_calibers.Insert("545x39");
		out_calibers.Insert("57x28");
		out_calibers.Insert("762x35");
		out_calibers.Insert("12x70");

		out_calibers.Insert("20x70");


		out_calibers.Insert("9x18pm");


		out_calibers.Insert("127x55");
		out_calibers.Insert("23x75");
		out_calibers.Insert("127x99");


		out_calibers.Insert("86x70");


		out_calibers.Insert("68x51");


		out_calibers.Insert("366tkm");





		out_calibers.Insert("9x39");


		out_calibers.Insert("784x49");


		out_calibers.Insert("127x108");

		out_calibers.Insert("26x75");


		out_calibers.Insert("58x42");
		return out_calibers;
	}



	static array<string> UncoveredCalibers()
	{
		array<string> out_missing = new array<string>();
		array<string> all_calibers = CatalogCalibers();
		for (int i = 0; i < all_calibers.Count(); i++)
		{
			string cal = all_calibers.Get(i);
			if (!IsCoveredCaliber(cal)) out_missing.Insert(cal);
		}
		return out_missing;
	}
};
