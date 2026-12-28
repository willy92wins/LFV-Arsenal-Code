

































































class LFV_WearProbe
{
	static const int MAX_SHOTS = 8;

	static int s_Calls;
	static int s_ServerShots;
	static int s_ClientCalls;
	static int s_SimShots;
	static string s_LastAmmo;
	static string s_LastWeapon;
	static int s_LastDelta;
	static int s_LastKCal;
	static float s_LastRho;
	static float s_LastKappa;
	static int s_LastWpBefore;
	static int s_LastWpAfter;

	static ref array<string> s_Ammo;
	static ref array<int> s_KCal;
	static ref array<float> s_Rho;
	static ref array<float> s_Kappa;
	static ref array<int> s_Delta;
	static ref array<int> s_WpAfter;


	static ref array<int> s_Origin;
	static ref array<Weapon_Base> s_Weapon;
	static Weapon_Base s_Reference;


	static int s_Saves;
	static int s_Loads;
	static string s_LoadWeapon;
	static int s_LoadWp;
	static int s_LoadExpected;
	static bool s_LoadMarked;
	static string s_LoadKey;

	static void Ensure()
	{
		if (s_Ammo != null) return;
		s_Ammo = new array<string>;
		s_KCal = new array<int>;
		s_Rho = new array<float>;
		s_Kappa = new array<float>;
		s_Delta = new array<int>;
		s_WpAfter = new array<int>;
		s_Origin = new array<int>;
		s_Weapon = new array<Weapon_Base>;
	}

	static void Reset()
	{
		Ensure();
		s_Calls = 0;
		s_ServerShots = 0;
		s_ClientCalls = 0;
		s_SimShots = 0;
		s_LastAmmo = "";
		s_LastWeapon = "";
		s_LastDelta = 0;
		s_LastKCal = 0;
		s_LastRho = 1.0;
		s_LastKappa = 1.0;
		s_LastWpBefore = 0;
		s_LastWpAfter = 0;
		s_Ammo.Clear();
		s_KCal.Clear();
		s_Rho.Clear();
		s_Kappa.Clear();
		s_Delta.Clear();
		s_WpAfter.Clear();
		s_Origin.Clear();
		s_Weapon.Clear();
		s_Reference = null;

	}

	static string PersistPath()
	{
		return "$profile:lfv_f13b_persist.txt";
	}


	static string PersistKey(Weapon_Base weapon)
	{
		int a, b, c, d;
		weapon.GetPersistentID(a, b, c, d);
		if (a == 0 && b == 0 && c == 0 && d == 0) return "";
		return a.ToString() + ":" + b + ":" + c + ":" + d;
	}



	static void PersistSaved(Weapon_Base weapon, int wp)
	{
		if (!LFV_AssemblyConfig.GateEnabled()) return;
		if (weapon != s_Reference) return;
		string key = PersistKey(weapon);
		if (key == "")
		{
			Print("LFV13B persist sin_id: no se ha armado la expectativa");
			return;
		}
		FileHandle fh = OpenFile(PersistPath(), FileMode.WRITE);
		if (fh == 0) return;
		FPrintln(fh, key + " " + weapon.GetType() + " " + wp);
		CloseFile(fh);
		s_Saves = s_Saves + 1;
	}



	static void PersistLoaded(Weapon_Base weapon, int wp, bool marked)
	{
		if (!LFV_AssemblyConfig.GateEnabled()) return;
		if (s_Loads > 0) return;
		FileHandle fh = OpenFile(PersistPath(), FileMode.READ);
		if (fh == 0) return;
		string line;
		FGets(fh, line);
		CloseFile(fh);
		array<string> fields = new array<string>;
		line.Split(" ", fields);
		if (fields.Count() != 3) return;
		string key = PersistKey(weapon);
		if (key == "" || fields.Get(0) != key) return;
		if (fields.Get(1) != weapon.GetType()) return;
		s_Loads = 1;
		s_LoadKey = key;
		s_LoadWeapon = weapon.GetType();
		s_LoadWp = wp;
		s_LoadExpected = fields.Get(2).ToInt();
		s_LoadMarked = marked;
	}

	static void Record(string ammo, int kCal, float rho, float kappa, int delta, int wpAfter, Weapon_Base weapon, int origin)
	{
		Ensure();


		if (origin == 1)
		{
			if (s_Reference == null) s_Reference = weapon;
			if (weapon != s_Reference) return;
		}





		if (s_Ammo.Count() >= MAX_SHOTS)
		{
			s_Ammo.RemoveOrdered(0);
			s_KCal.RemoveOrdered(0);
			s_Rho.RemoveOrdered(0);
			s_Kappa.RemoveOrdered(0);
			s_Delta.RemoveOrdered(0);
			s_WpAfter.RemoveOrdered(0);
			s_Origin.RemoveOrdered(0);
			s_Weapon.RemoveOrdered(0);
		}
		s_Ammo.Insert(ammo);
		s_KCal.Insert(kCal);
		s_Rho.Insert(rho);
		s_Kappa.Insert(kappa);
		s_Delta.Insert(delta);
		s_WpAfter.Insert(wpAfter);
		s_Origin.Insert(origin);
		s_Weapon.Insert(weapon);

		s_LastAmmo = ammo;
		s_LastDelta = delta;
		s_LastKCal = kCal;
		s_LastRho = rho;
		s_LastKappa = kappa;
		s_LastWpAfter = wpAfter;
	}
};



class LFV_WearRuntime
{
	protected static bool s_ConfigChecked;




	static void CheckConfigOnce()
	{
		string aviso;
		if (s_ConfigChecked) return;
		if (!g_Game) return;
		s_ConfigChecked = true;
		if (!LFV_WearConfig.HasWearBlock())
		{
			LFV_Logger.Warn(LFV_Logger.MOD_WEAR, "falta CfgLFVArsenal Wear; K_cal=0 y sin desgaste");
			return;
		}
		aviso = Drift();
		if (aviso != "") LFV_Logger.Warn(LFV_Logger.MOD_WEAR, "config diverge del codigo: " + aviso);
	}

	static void ResetCheck()
	{
		s_ConfigChecked = false;
	}

	protected static string Drift()
	{
		string out_text = "";
		if (LFV_WearConfig.WearMax() != LFV_Wear.WEAR_MAX) out_text = out_text + " wearMax";
		if (Math.AbsFloat(LFV_WearConfig.RecoilWearCoef() - LFV_Wear.RECOIL_WEAR_COEF) > 0.000001) out_text = out_text + " recoilWearCoef";
		if (Math.AbsFloat(LFV_WearConfig.JamWearCoef() - LFV_Wear.WEAR_PROBABILITY_COEF) > 0.000001) out_text = out_text + " jamWearCoef";
		if (Math.AbsFloat(LFV_WearConfig.JamAmmoCoef() - LFV_Wear.AMMO_PROBABILITY_COEF) > 0.000001) out_text = out_text + " jamAmmoCoef";
		if (Math.AbsFloat(LFV_WearConfig.SuppressorWearFactor() - LFV_Wear.SUPPRESSOR_WEAR_FACTOR) > 0.000001) out_text = out_text + " suppressorWearFactor";
		return out_text;
	}




	static float Pressure(string ammoClass)
	{
		LFV_AmmoInfo info;
		if (ammoClass == "") return 1.0;
		info = LFV_AmmoDB.Get(ammoClass);
		if (info == null) return 1.0;
		if (info.pressureRatio <= 0.0) return 1.0;
		return info.pressureRatio;
	}


	static string ChamberedAmmo(Weapon_Base weapon)
	{
		float damage = 0;
		string ammo = "";
		if (weapon == null) return "";
		if (weapon.GetCartridgeInfo(weapon.GetCurrentMuzzle(), damage, ammo)) return ammo;
		return "";
	}



	static int ShotDelta(Weapon_Base weapon, string ammoType, bool suppressorMounted, bool suppressorRuined, out int kCal, out float rho, out float kappa)
	{
		LFV_WeaponProfile profile;
		kCal = 0;
		rho = Pressure(ammoType);
		kappa = 1.0;
		if (weapon == null) return 0;
		if (!LFV_AssemblyConfig.HasProfile(weapon.GetType())) return 0;
		profile = LFV_AssemblyConfig.GetProfile(weapon.GetType());
		if (profile == null) return 0;
		kCal = LFV_WearConfig.KCal(profile.caliber);
		if (kCal <= 0) return 0;
		if (suppressorMounted && !suppressorRuined) kappa = LFV_Wear.SUPPRESSOR_WEAR_FACTOR;
		return LFV_Wear.WearFromShot(kCal, rho, suppressorMounted, suppressorRuined);
	}



	static float ComposeChance(Weapon_Base weapon, float vanillaChance)
	{
		float rho;
		if (weapon == null) return vanillaChance;
		if (!LFV_AssemblyConfig.HasProfile(weapon.GetType())) return vanillaChance;
		rho = Pressure(ChamberedAmmo(weapon));
		return LFV_Jam.GetTotalChance(weapon.LFV_GetWearPoints(), rho, vanillaChance);
	}



	static vector RecoilWithWear(Weapon_Base weapon, vector base)
	{
		float fr = 1.0;
		if (weapon != null) fr = LFV_Wear.GetRecoilFactor(weapon.LFV_GetWearPoints());
		return Vector(base[0] * fr, base[1] * fr, base[2]);
	}
};


modded class Weapon_Base
{


	static const int LFV_WP_MARK = 0x4C465657;

	protected int m_LFV_WP;

	void Weapon_Base()
	{

		RegisterNetSyncVariableInt("m_LFV_WP", 0, LFV_Wear.WEAR_MAX);
	}



	int LFV_GetWearPoints()
	{
		return LFV_Wear.ClampWear(m_LFV_WP);
	}

	float LFV_GetWear01()
	{
		return LFV_Wear.GetWear01(m_LFV_WP);
	}

	float LFV_GetRecoilFactor()
	{
		return LFV_Wear.GetRecoilFactor(m_LFV_WP);
	}

	string LFV_GetWearBand()
	{
		return LFV_Wear.GetWearState(m_LFV_WP);
	}

	bool LFV_HasWearProfile()
	{
		return LFV_AssemblyConfig.HasProfile(GetType());
	}

	void LFV_SetWearPoints(int wp)
	{
		int clamped = LFV_Wear.ClampWear(wp);
		if (clamped == m_LFV_WP) return;
		m_LFV_WP = clamped;
		if (g_Game && g_Game.IsServer()) SetSynchDirty();
	}








	int LFV_RegisterShot(string ammoType)
	{
		return LFV_RegisterShotEx(ammoType, 0);
	}

	int LFV_RegisterShotEx(string ammoType, int origin)
	{
		ItemBase suppressor;
		int kCal = 0;
		float rho = 1.0;
		float kappa = 1.0;
		int before;
		int delta;
		int after;
		bool mounted = false;
		bool ruined = false;

		if (!g_Game) return 0;
		if (!g_Game.IsServer()) return 0;
		if (!LFV_AssemblyConfig.HasProfile(GetType())) return 0;

		LFV_WearRuntime.CheckConfigOnce();

		suppressor = GetAttachedSuppressor();
		if (suppressor != null)
		{
			mounted = true;
			ruined = suppressor.IsRuined();
		}

		delta = LFV_WearRuntime.ShotDelta(this, ammoType, mounted, ruined, kCal, rho, kappa);
		if (delta <= 0) return 0;

		before = LFV_Wear.ClampWear(m_LFV_WP);
		after = LFV_Wear.AddWear(before, delta);


		if (after == before) return 0;
		delta = after - before;
		m_LFV_WP = after;
		SetSynchDirty();

		LFV_WearProbe.Record(ammoType, kCal, rho, kappa, delta, after, this, origin);
		LFV_WearProbe.s_LastWpBefore = before;

		if (LFV_Logger.Enabled(LFV_Logger.TRACE))
		{
			string linea = "arma=" + GetType() + " ammo=" + ammoType;
			linea = linea + " K_cal=" + kCal + " rho=" + string.Format("%1", rho);
			linea = linea + " kappa=" + string.Format("%1", kappa);
			linea = linea + " dWP=" + delta + " WP=" + after;
			linea = linea + " banda=" + LFV_Wear.GetWearState(after);
			LFV_Logger.Trace(LFV_Logger.MOD_WEAR, linea);
		}
		return delta;
	}



	override void EEFired(int muzzleType, int mode, string ammoType)
	{
		super.EEFired(muzzleType, mode, ammoType);

		if (!g_Game) return;
		LFV_WearProbe.s_Calls = LFV_WearProbe.s_Calls + 1;
		LFV_WearProbe.s_LastWeapon = GetType();

		if (!g_Game.IsServer())
		{

			LFV_WearProbe.s_ClientCalls = LFV_WearProbe.s_ClientCalls + 1;
			return;
		}

		LFV_WearProbe.s_ServerShots = LFV_WearProbe.s_ServerShots + 1;
		LFV_RegisterShotEx(ammoType, 1);
	}

	override float GetChanceToJam()
	{
		return LFV_WearRuntime.ComposeChance(this, super.GetChanceToJam());
	}



	override void OnStoreSave(ParamsWriteContext ctx)
	{
		super.OnStoreSave(ctx);
		ctx.Write(LFV_WP_MARK);
		ctx.Write(LFV_Wear.ClampWear(m_LFV_WP));


		if (LFV_AssemblyConfig.HasProfile(GetType()))
			LFV_WearProbe.PersistSaved(this, LFV_Wear.ClampWear(m_LFV_WP));
	}

	override bool OnStoreLoad(ParamsReadContext ctx, int version)
	{
		int mark = 0;
		int wp = 0;
		if (!super.OnStoreLoad(ctx, version)) return false;

		if (!ctx.Read(mark))
		{
			LFV_WearProbe.PersistLoaded(this, 0, false);
			return true;
		}



		if (mark != LFV_WP_MARK)
		{
			LFV_WearProbe.PersistLoaded(this, 0, false);
			return true;
		}
		if (!ctx.Read(wp))
		{
			LFV_WearProbe.PersistLoaded(this, 0, false);
			return true;
		}
		m_LFV_WP = LFV_Wear.ClampWear(wp);
		if (LFV_AssemblyConfig.HasProfile(GetType()))
			LFV_WearProbe.PersistLoaded(this, m_LFV_WP, true);
		if (g_Game && g_Game.IsServer()) SetSynchDirty();
		return true;
	}
};



modded class BoltActionRifle_Base
{
	override float GetChanceToJam()
	{


		return LFV_WearRuntime.ComposeChance(this, 0.0);
	}
};

modded class RifleSingleShot_Base
{
	override float GetChanceToJam()
	{

		return LFV_WearRuntime.ComposeChance(this, 0.0);
	}
};
