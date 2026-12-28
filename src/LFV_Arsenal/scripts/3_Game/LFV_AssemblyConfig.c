















class LFV_AssemblyConfig
{
	protected static ref array<ref LFV_SlotDefinition> s_Slots;
	protected static ref map<string, ref LFV_SlotDefinition> s_SlotByKey;
	protected static ref map<string, ref LFV_PartDefinition> s_Parts;
	protected static ref map<string, ref LFV_MagazineFeed> s_MagFeeds;
	protected static ref map<string, ref LFV_WeaponProfile> s_Profiles;
	protected static ref map<string, int> s_SlotIds;

	static const string PATH_ROOT = "CfgLFVArsenal";



	static string CfgText(string path)
	{
		if (!g_Game.ConfigIsExisting(path)) return "";
		string out_val = "";
		g_Game.ConfigGetText(path, out_val);
		return out_val;
	}

	static float CfgFloat(string path)
	{
		if (!g_Game.ConfigIsExisting(path)) return 0.0;
		return g_Game.ConfigGetFloat(path);
	}

	static int CfgInt(string path)
	{
		if (!g_Game.ConfigIsExisting(path)) return 0;
		return g_Game.ConfigGetInt(path);
	}

	static bool CfgBool(string path)
	{
		return CfgInt(path) != 0;
	}



	static void EnsureSlots()
	{
		if (s_Slots != null) return;
		s_Slots = new array<ref LFV_SlotDefinition>;
		s_SlotByKey = new map<string, ref LFV_SlotDefinition>;

		string base = PATH_ROOT + " Slots";
		int count = g_Game.ConfigGetChildrenCount(base);
		for (int i = 0; i < count; i++)
		{
			string key = "";
			g_Game.ConfigGetChildName(base, i, key);
			if (key == "") continue;
			string p = base + " " + key;
			string nativeName = CfgText(p + " native");
			string parent = CfgText(p + " parent");
			int mark = LFV_SlotMark.FromText(CfgText(p + " mark"));
			int depth = CfgInt(p + " depth");
			string exports = CfgText(p + " exports");
			bool mountable = CfgBool(p + " mountable");
			bool informative = CfgBool(p + " informative");
			string parentsAny = CfgText(p + " parentsAny");
			LFV_SlotDefinition def = new LFV_SlotDefinition(key, nativeName, parent, mark, depth, exports, mountable, informative, parentsAny);
			s_Slots.Insert(def);
			s_SlotByKey.Set(key, def);
		}
	}

	static int NumSlots()
	{
		EnsureSlots();
		int n = 0;
		for (int i = 0; i < s_Slots.Count(); i++)
		{
			if (s_Slots.Get(i).mountable) n = n + 1;
		}
		return n;
	}


	static LFV_SlotDefinition MountableSlot(int index)
	{
		EnsureSlots();
		int seen = 0;
		for (int i = 0; i < s_Slots.Count(); i++)
		{
			LFV_SlotDefinition def = s_Slots.Get(i);
			if (!def.mountable) continue;
			if (seen == index) return def;
			seen = seen + 1;
		}
		return null;
	}


	static LFV_SlotDefinition GetSlot(string key)
	{
		EnsureSlots();
		if (s_SlotByKey.Contains(key)) return s_SlotByKey.Get(key);
		return null;
	}

	static int TotalSlots()
	{
		EnsureSlots();
		return s_Slots.Count();
	}

	static string NativeName(string key)
	{
		LFV_SlotDefinition def = GetSlot(key);
		if (def == null) return "";
		return def.nativeName;
	}


	static int SlotId(string nativeName)
	{
		if (nativeName == "") return -1;
		if (s_SlotIds == null) s_SlotIds = new map<string, int>;
		if (s_SlotIds.Contains(nativeName)) return s_SlotIds.Get(nativeName);
		int id = InventorySlots.GetSlotIdFromString(nativeName);
		s_SlotIds.Set(nativeName, id);
		return id;
	}

	static int SlotIdByKey(string key)
	{
		return SlotId(NativeName(key));
	}



	static LFV_WeaponProfile GetProfile(string weaponType)
	{
		if (weaponType == "") return null;
		if (s_Profiles == null) s_Profiles = new map<string, ref LFV_WeaponProfile>;
		if (s_Profiles.Contains(weaponType)) return s_Profiles.Get(weaponType);

		string base = "CfgWeapons " + weaponType + " LFV_Assembly";
		if (!g_Game.ConfigIsExisting(base))
		{
			s_Profiles.Set(weaponType, null);
			return null;
		}

		LFV_WeaponProfile profile = new LFV_WeaponProfile();
		profile.profileId = CfgText(base + " profileId");
		profile.caliber = CfgText(base + " caliber");
		if (g_Game.ConfigIsExisting(base + " receptorMassKg"))
		{

			profile.receptorMassKg = CfgFloat(base + " receptorMassKg");
		}
		else
		{

			profile.receptorMassKg = CfgFloat("CfgWeapons " + weaponType + " weight") * 0.001;
		}
		float refMass = CfgFloat(base + " referenceMassKg");
		if (refMass > 0) profile.referenceMassKg = refMass;
		float e0 = CfgFloat(base + " e0");
		if (e0 > 0) profile.e0 = e0;
		float rv0 = CfgFloat(base + " rv0");
		if (rv0 > 0) profile.rv0 = rv0;
		float rh0 = CfgFloat(base + " rh0");
		if (rh0 > 0) profile.rh0 = rh0;
		float d0 = CfgFloat(base + " d0");
		if (d0 > 0) profile.d0 = d0;
		float n0 = CfgFloat(base + " n0");
		if (n0 > 0) profile.n0 = n0;
		float tRoute = CfgFloat(base + " tRouteMs");
		if (tRoute > 0) profile.tRouteMs = tRoute;
		profile.tags = CfgText(base + " tags");

		array<string> keys = new array<string>;
		if (g_Game.ConfigIsExisting(base + " slots"))
		{
			g_Game.ConfigGetTextArray(base + " slots", keys);
		}
		if (keys.Count() == 0)
		{

			int n = NumSlots();
			for (int i = 0; i < n; i++)
			{
				keys.Insert(MountableSlot(i).key);
			}
		}
		for (int j = 0; j < keys.Count(); j++)
		{
			string k = keys.Get(j);
			if (k == "") continue;
			profile.slotKeys.Insert(k);
			if (k == "bipod") profile.directBipodRail = DirectBipodRail(weaponType);
		}











		array<string> vital = new array<string>;
		if (g_Game.ConfigIsExisting(base + " vital"))
		{
			profile.vitalDeclared = true;
			g_Game.ConfigGetTextArray(base + " vital", vital);
		}
		for (int w = 0; w < vital.Count(); w++)
		{
			string vk = vital.Get(w);
			vk = vk.Trim();
			if (vk == "") continue;
			string vErr = ValidarVital(profile, vk);
			if (vErr != "")
			{
				if (profile.profileError == "") profile.profileError = vErr;
				continue;
			}
			profile.vitalKeys.Insert(vk);
		}
		if (profile.profileError != "")
		{


			string msg = "perfil " + weaponType;
			msg = msg + " invalido: ";
			msg = msg + profile.profileError;
			LFV_Logger.Log(LFV_Logger.ERR, LFV_Logger.MOD_CONFIG, msg);
		}

		s_Profiles.Set(weaponType, profile);
		return profile;
	}





	static string ValidarVital(LFV_WeaponProfile profile, string key)
	{
		string err;
		if (GetSlot(key) == null)
		{
			err = "vital[] nombra '" + key;
			err = err + "', que no es ranura de CfgLFVArsenal Slots";
			return err;
		}
		if (profile.slotKeys.Find(key) < 0)
		{
			err = "vital[] nombra '" + key;
			err = err + "', que el arma no declara en slots[]";
			return err;
		}
		return "";
	}

	static bool HasProfile(string weaponType)
	{
		return GetProfile(weaponType) != null;
	}





	private static string DirectBipodRail(string weaponType)
	{
		string base = "CfgWeapons " + weaponType;
		LFV_SlotDefinition bipod = GetSlot("bipod");
		if (!bipod || !g_Game.ConfigIsExisting(base + " attachments")) return "";
		array<string> nativeSlots = new array<string>();
		g_Game.ConfigGetTextArray(base + " attachments", nativeSlots);
		if (!HasTag(nativeSlots, bipod.nativeName)) return "";
		array<string> providers = new array<string>();
		TagsOf(CfgText(base + " lfvRailProv"), providers);
		for (int i = 0; i < providers.Count(); i++)
		{
			string rail = providers.Get(i);
			if (rail.IndexOf("bipod_") == 0 && rail != "bipod_pic1913") return rail;
		}
		return "";
	}



	static string ReceiverMountInterfaces(string partType)
	{
		string base = "CfgVehicles " + partType;
		string providers = CfgText(base + " lfvRailProv");
		if (providers == "" || g_Game.IsKindOf(partType, "ItemOptics")) return "";
		if (!g_Game.ConfigIsExisting(base + " inventorySlot")) return "";
		if (!g_Game.ConfigIsExisting(base + " attachments")) return "";
		LFV_SlotDefinition mount = GetSlot("receiver_optic");
		LFV_SlotDefinition child = GetSlot("hg_optic");
		if (!mount || !child) return "";
		array<string> incoming = new array<string>();
		array<string> outgoing = new array<string>();
		g_Game.ConfigGetTextArray(base + " inventorySlot", incoming);
		g_Game.ConfigGetTextArray(base + " attachments", outgoing);
		if (!HasTag(incoming, mount.nativeName) || !HasTag(outgoing, child.nativeName)) return "";
		return providers;
	}



	protected static bool IsNativeStockPad(string partType)
	{
		string path = "CfgVehicles " + partType + " inventorySlot";
		if (!g_Game.ConfigIsExisting(path)) return false;
		array<string> nativeSlots = new array<string>();
		g_Game.ConfigGetTextArray(path, nativeSlots);
		if (nativeSlots.Count() != 1) return false;
		return nativeSlots.Get(0) == "LFV_StockPad";
	}

	static LFV_PartDefinition GetPart(string partType)
	{
		if (partType == "") return null;
		if (s_Parts == null) s_Parts = new map<string, ref LFV_PartDefinition>;
		if (s_Parts.Contains(partType)) return s_Parts.Get(partType);

		string base = "CfgVehicles " + partType + " LFV_Part";
		if (!g_Game.ConfigIsExisting(base))
		{


			s_Parts.Set(partType, null);
			return null;
		}

		LFV_PartDefinition part = new LFV_PartDefinition(partType);
		part.partId = CfgText(base + " partId");
		part.kind = CfgText(base + " kind");
		if (part.kind == "stock") part.isStockPad = IsNativeStockPad(partType);
		if (part.kind == "bipod")
			part.bipodRail = CfgText("CfgVehicles " + partType + " lfvRailReq");
		if (part.kind == "hg_rail_top" || part.kind == "receiver_optic")
			part.receiverMountInterfaces = ReceiverMountInterfaces(partType);
		part.caliber = CfgText(base + " caliber");
		part.bore = CfgText(base + " bore");
		part.feed = CfgText(base + " feed");
		part.massKg = CfgFloat(base + " massKg");
		part.e = CfgFloat(base + " e");
		part.v = CfgFloat(base + " v");
		part.h = CfgFloat(base + " h");
		part.d = CfgFloat(base + " d");
		part.t = CfgFloat(base + " t");
		part.n = CfgFloat(base + " n");
		part.requiresAll = CfgText(base + " requiresAll");
		part.requiresAny = CfgText(base + " requiresAny");
		part.rejectsAny = CfgText(base + " rejectsAny");
		part.exclusiveGroup = CfgText(base + " exclusiveGroup");

		s_Parts.Set(partType, part);
		return part;
	}

	static bool HasPart(string partType)
	{
		return GetPart(partType) != null;
	}







	static LFV_MagazineFeed GetMagazineFeed(string className)
	{
		if (className == "") return null;
		if (s_MagFeeds == null) s_MagFeeds = new map<string, ref LFV_MagazineFeed>;
		if (s_MagFeeds.Contains(className)) return s_MagFeeds.Get(className);

		string base = PATH_ROOT + " MagazineFeed " + className;
		if (!g_Game.ConfigIsExisting(base))
		{
			s_MagFeeds.Set(className, null);
			return null;
		}

		LFV_MagazineFeed row = new LFV_MagazineFeed(className);
		row.feed = CfgText(base + " feed");
		row.calibers = CfgText(base + " calibers");
		s_MagFeeds.Set(className, row);
		return row;
	}

	static bool HasMagazineFeed(string className)
	{
		return GetMagazineFeed(className) != null;
	}




	static void TagsOf(string tags, out array<string> out_tags)
	{
		if (out_tags == null) out_tags = new array<string>;
		string source = tags;
		source = source.Trim();
		if (source == "") return;
		array<string> raw = new array<string>;
		source.Split(" ", raw);
		for (int i = 0; i < raw.Count(); i++)
		{
			string token = raw.Get(i).Trim();
			if (token != "") out_tags.Insert(token);
		}
	}

	static bool HasTag(array<string> tags, string tag)
	{
		if (tags == null || tag == "") return false;
		for (int i = 0; i < tags.Count(); i++)
		{
			if (tags.Get(i) == tag) return true;
		}
		return false;
	}



	static string TagValueOf(string tags, string family)
	{
		if (tags == "" || family == "") return "";
		array<string> list = new array<string>();
		TagsOf(tags, list);
		for (int i = 0; i < list.Count(); i++)
		{
			array<string> parts = new array<string>();
			list.Get(i).Split(":", parts);
			if (parts.Count() < 2) continue;
			if (parts.Get(0).Trim() != family) continue;
			return parts.Get(1).Trim();
		}
		return "";
	}


	static void Reset()
	{
		s_Slots = null;
		s_SlotByKey = null;
		s_Parts = null;
		s_MagFeeds = null;
		s_Profiles = null;
		s_SlotIds = null;
	}

	static string EngineVersion()
	{
		return CfgText(PATH_ROOT + " engineVersion");
	}

	static string SchemaVersion()
	{
		int v = CfgInt(PATH_ROOT + " schemaVersion");
		return v.ToString();
	}

	static bool GateEnabled()
	{
		return CfgBool(PATH_ROOT + " gateRun");
	}
};
