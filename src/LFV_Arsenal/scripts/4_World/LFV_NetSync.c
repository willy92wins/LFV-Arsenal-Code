



































































































































































class LFV_NetProto
{


	static const int VERSION = 1;



	static const int RPC_ASM_REQUEST = 25416615;
	static const int RPC_ASM_MOUNT = 25416616;
	static const int RPC_ASM_DETACH = 25416617;
	static const int RPC_ASM_STATE = 25416618;
	static const int RPC_FIRST = 25416615;
	static const int RPC_LAST = 25416618;


	static const int CMD_NONE = 0;
	static const int CMD_REQUEST = 1;
	static const int CMD_MOUNT = 2;
	static const int CMD_DETACH = 3;





	static const int REJECT_PROTOCOL = 100;
	static const int REJECT_UNKNOWN_COMMAND = 101;
	static const int REJECT_RATE = 102;
	static const int REJECT_PAYLOAD = 103;
	static const int REJECT_NO_SNAPSHOT = 104;
	static const int REJECT_PENDING = 105;
	static const int REJECT_DESYNC = 106;


	static const int FLAG_READY = 1;
	static const int FLAG_RUINED = 2;
	static const int FLAG_NATIVE = 4;



	static const int FLAG_SANITIZED = 8;



	static const int MIN_COMMAND_INTERVAL_MS = 200;
	static const int COMMAND_TIMEOUT_MS = 5000;



	static const int SNAPSHOT_HEADER_BYTES = 40;
	static const int SNAPSHOT_ENTRY_BYTES = 12;


	static const int COUNTER_WINDOW_MS = 60000;



	static const int MAX_ENTRIES = 64;
	static const int MAX_STATES = 2048;
	static const int MAX_CLIENT_CACHE = 32;
	static const int STATE_TTL_MS = 900000;
};




class LFV_NetWeaponState
{
	int revision;
	int lastUseMs;

	void LFV_NetWeaponState()
	{
		revision = 0;
		lastUseMs = 0;
	}
};



class LFV_NetSnapshot
{
	int weaponLow;
	int weaponHigh;
	int revision;
	int wear;
	int command;
	int reject;
	int flags;
	ref array<int> entries;


	bool truncated;

	int lastUseMs;

	void LFV_NetSnapshot()
	{
		weaponLow = 0;
		weaponHigh = 0;
		revision = 0;
		wear = 0;
		command = 0;
		reject = 0;
		flags = 0;
		truncated = false;
		lastUseMs = 0;
		entries = new array<int>();
	}

	int EntryCount()
	{
		return entries.Count() / 3;
	}

	bool IsReady()
	{
		return (flags & LFV_NetProto.FLAG_READY) != 0;
	}


	bool WasSanitized()
	{
		return (flags & LFV_NetProto.FLAG_SANITIZED) != 0;
	}



	bool HasSlot(int slotIndex)
	{
		int n = EntryCount();
		for (int k = 0; k < n; k++)
		{
			if (SlotIndexAt(k) == slotIndex) return true;
		}
		return false;
	}

	int SlotIndexAt(int index)
	{
		if (index < 0) return -1;
		if (index >= EntryCount()) return -1;
		return entries.Get(index * 3);
	}

	int PartHashAt(int index)
	{
		if (index < 0) return 0;
		if (index >= EntryCount()) return 0;
		return entries.Get(index * 3 + 1);
	}

	int PartFlagsAt(int index)
	{
		if (index < 0) return 0;
		if (index >= EntryCount()) return 0;
		return entries.Get(index * 3 + 2);
	}



	int PartHashForSlot(int slotIndex)
	{
		int n = EntryCount();
		for (int i = 0; i < n; i++)
		{
			if (SlotIndexAt(i) == slotIndex) return PartHashAt(i);
		}
		return 0;
	}
};





class LFV_NetCounters
{
	int m_WindowStartMs;
	int m_Commands;
	int m_Snapshots;
	int m_Rejects;

	void LFV_NetCounters()
	{
		m_WindowStartMs = -1;
		m_Commands = 0;
		m_Snapshots = 0;
		m_Rejects = 0;
	}
};

#ifndef SERVER

class LFV_NetTicket : Managed
{
	int seq;
	int command;
	int low;
	int high;
	int started;
	ref LFV_NetSnapshot reply;
};
#endif

class LFV_NetSync
{

	static ref map<string, ref LFV_NetWeaponState> s_WeaponStates;
	static ref map<string, int> s_LastCommandMs;



	static int s_ExpectedRev;
	static ref map<string, ref LFV_NetCounters> s_Counters;


	static const int COUNT_COMMAND = 1;
	static const int COUNT_SNAPSHOT = 2;
	static const int COUNT_REJECT = 3;


	static ref map<string, ref LFV_NetSnapshot> s_ClientSnapshots;
	static int s_Seq;
	static int s_PendingSeq;
	static int s_PendingCommand;
	static int s_PendingAtMs;
	static int s_LastReject;
	static int s_LastCommand;



	static bool s_Desync;




	static string NetKey(int low, int high)
	{
		return low.ToString() + ":" + high.ToString();
	}

	static bool HasNetId(int low, int high)
	{
		if (low == 0 && high == 0) return false;
		return true;
	}




	static int SlotIndexOf(string slotKey)
	{
		if (slotKey == "") return -1;
		int n = LFV_AssemblyConfig.NumSlots();
		for (int i = 0; i < n; i++)
		{
			LFV_SlotDefinition def = LFV_AssemblyConfig.MountableSlot(i);
			if (def == null) continue;
			if (def.key == slotKey) return i;
		}
		return -1;
	}

	static string SlotKeyAt(int slotIndex)
	{
		if (slotIndex < 0) return "";
		LFV_SlotDefinition def = LFV_AssemblyConfig.MountableSlot(slotIndex);
		if (def == null) return "";
		return def.key;
	}

	static string RejectText(int reject)
	{
		if (reject == LFV_NetProto.REJECT_PROTOCOL) return "REJECT_PROTOCOL";
		if (reject == LFV_NetProto.REJECT_UNKNOWN_COMMAND) return "REJECT_UNKNOWN_COMMAND";
		if (reject == LFV_NetProto.REJECT_RATE) return "REJECT_RATE";
		if (reject == LFV_NetProto.REJECT_PAYLOAD) return "REJECT_PAYLOAD";
		if (reject == LFV_NetProto.REJECT_NO_SNAPSHOT) return "REJECT_NO_SNAPSHOT";
		if (reject == LFV_NetProto.REJECT_PENDING) return "REJECT_PENDING";
		if (reject == LFV_NetProto.REJECT_DESYNC) return "REJECT_DESYNC";
		return LFV_Reject.Text(reject);
	}






	static string ShortKey(string id)
	{
		if (id == "") return "anon";
		int len = id.Length();
		if (len <= 6) return id;
		return id.Substring(len - 6, 6);
	}

	static string ShortIdentity(PlayerIdentity identity)
	{
		if (identity == null) return "anon";
		return ShortKey(identity.GetId());
	}


	static string WeaponLabel(Weapon_Base weapon)
	{
		if (weapon == null) return "sinArma";
		return weapon.GetType();
	}

	static string CommandText(int command)
	{
		if (command == LFV_NetProto.CMD_REQUEST) return "request";
		if (command == LFV_NetProto.CMD_MOUNT) return "mount";
		if (command == LFV_NetProto.CMD_DETACH) return "detach";
		return "none";
	}



	static string FlagText(bool value)
	{
		if (value) return "true";
		return "false";
	}



	static string RateText(int count, int spanMs)
	{
		if (spanMs <= 0) return "0.0";
		int tenths = (count * 10000 + spanMs / 2) / spanMs;
		int whole = tenths / 10;
		int frac = tenths - whole * 10;
		return whole.ToString() + "." + frac.ToString();
	}






	static int GetWearPoints(Weapon_Base weapon)
	{
		if (weapon == null) return 0;
#ifdef SERVER
		return weapon.LFV_GetWearPoints();
#endif
#ifndef SERVER
		LFV_NetSnapshot snap = GetSnapshot(weapon);
		if (snap == null) return 0;
		return snap.wear;
#endif
	}


	static void SetWearPoints(Weapon_Base weapon, int wp)
	{
#ifdef SERVER
		if (weapon == null) return;
		weapon.LFV_SetWearPoints(LFV_Wear.ClampWear(wp));
#endif
#ifndef SERVER
		if (weapon == null) return;
		if (wp < 0) return;
#endif
	}





	static int OnShotWearAuthority(Weapon_Base weapon, int deltaWp)
	{
		if (weapon == null) return 0;
		int wp = GetWearPoints(weapon);
		int next = LFV_Wear.AddWear(wp, deltaWp);
		SetWearPoints(weapon, next);
		return next;
	}



	static int GetRevision(Weapon_Base weapon)
	{
#ifdef SERVER
		return ServerRevision(weapon);
#endif
#ifndef SERVER
		return ClientRevision(weapon);
#endif
	}


#ifdef SERVER

	static bool ValidateSender(PlayerBase player, PlayerIdentity sender)
	{
		if (player == null) return false;
		if (sender == null) return false;
		PlayerIdentity own = player.GetIdentity();
		if (own == null) return false;
		return sender.GetId() == own.GetId();
	}

	static bool RateLimited(PlayerBase player)
	{
		PlayerIdentity identity = player.GetIdentity();
		if (identity == null) return true;
		string key = identity.GetId();
		int now = GetGame().GetTime();
		if (s_LastCommandMs == null) s_LastCommandMs = new map<string, int>();
		bool seen = s_LastCommandMs.Contains(key);
		int last = 0;
		if (seen) last = s_LastCommandMs.Get(key);
		if (seen && now - last < LFV_NetProto.MIN_COMMAND_INTERVAL_MS) return true;
		s_LastCommandMs.Set(key, now);
		return false;
	}



	static LFV_NetCounters CountersFor(string key)
	{
		if (s_Counters == null) s_Counters = new map<string, ref LFV_NetCounters>();
		if (!s_Counters.Contains(key))
		{
			s_Counters.Set(key, new LFV_NetCounters());
			PruneCounters(GetGame().GetTime());
		}
		return s_Counters.Get(key);
	}



	static void PruneCounters(int now)
	{
		if (s_Counters == null) return;
		if (s_Counters.Count() <= LFV_NetProto.MAX_STATES) return;
		array<string> dead = new array<string>();
		int count = s_Counters.Count();
		for (int i = 0; i < count; i = i + 1)
		{
			string key = s_Counters.GetKey(i);
			LFV_NetCounters cnt = s_Counters.GetElement(i);
			if (cnt == null)
			{
				dead.Insert(key);
				continue;
			}
			if (cnt.m_WindowStartMs < 0) continue;
			if (now - cnt.m_WindowStartMs > LFV_NetProto.STATE_TTL_MS) dead.Insert(key);
		}
		for (int j = 0; j < dead.Count(); j = j + 1)
		{
			s_Counters.Remove(dead.Get(j));
		}
	}




	static void FlushCounters(string key, LFV_NetCounters cnt, int now)
	{
		if (cnt == null) return;
		if (cnt.m_WindowStartMs < 0)
		{
			cnt.m_WindowStartMs = now;
			return;
		}
		int span = now - cnt.m_WindowStartMs;
		if (span < LFV_NetProto.COUNTER_WINDOW_MS) return;
		string msg = "net-minuto id=" + ShortKey(key);
		msg = msg + " ventana=" + span + "ms";
		msg = msg + " cmd=" + cnt.m_Commands;
		msg = msg + " cmd/s=" + RateText(cnt.m_Commands, span);
		msg = msg + " snap=" + cnt.m_Snapshots;
		msg = msg + " snap/s=" + RateText(cnt.m_Snapshots, span);
		msg = msg + " rechazos=" + cnt.m_Rejects;
		msg = msg + " rechazos/s=" + RateText(cnt.m_Rejects, span);
		LFV_Logger.Info(LFV_Logger.MOD_NETSYNC, msg);
		cnt.m_WindowStartMs = now;
		cnt.m_Commands = 0;
		cnt.m_Snapshots = 0;
		cnt.m_Rejects = 0;
	}

	static void CountEvent(PlayerIdentity identity, int kind)
	{
		if (identity == null) return;
		if (!LFV_Logger.Enabled(LFV_Logger.INFO)) return;
		string key = identity.GetId();
		if (key == "") return;
		int now = GetGame().GetTime();
		LFV_NetCounters cnt = CountersFor(key);
		if (cnt == null) return;
		FlushCounters(key, cnt, now);
		if (kind == COUNT_COMMAND) cnt.m_Commands = cnt.m_Commands + 1;
		if (kind == COUNT_SNAPSHOT) cnt.m_Snapshots = cnt.m_Snapshots + 1;
		if (kind == COUNT_REJECT) cnt.m_Rejects = cnt.m_Rejects + 1;
	}

	static LFV_NetWeaponState StateFor(Weapon_Base weapon, bool create)
	{
		if (weapon == null) return null;
		int low = 0;
		int high = 0;
		weapon.GetNetworkID(low, high);
		if (!HasNetId(low, high)) return null;
		string key = NetKey(low, high);
		if (s_WeaponStates == null) s_WeaponStates = new map<string, ref LFV_NetWeaponState>();
		LFV_NetWeaponState st = null;
		if (s_WeaponStates.Contains(key)) st = s_WeaponStates.Get(key);
		if (st == null)
		{
			if (!create) return null;
			st = new LFV_NetWeaponState();


			st.lastUseMs = GetGame().GetTime();
			s_WeaponStates.Set(key, st);
			PruneStates();
		}
		st.lastUseMs = GetGame().GetTime();
		return st;
	}



	static void PruneStates()
	{
		if (s_WeaponStates == null) return;
		if (s_WeaponStates.Count() <= LFV_NetProto.MAX_STATES) return;
		int now = GetGame().GetTime();
		array<string> dead = new array<string>();
		int count = s_WeaponStates.Count();
		for (int i = 0; i < count; i++)
		{
			string key = s_WeaponStates.GetKey(i);
			LFV_NetWeaponState st = s_WeaponStates.GetElement(i);
			if (st == null)
			{
				dead.Insert(key);
				continue;
			}
			if (now - st.lastUseMs > LFV_NetProto.STATE_TTL_MS) dead.Insert(key);
		}
		for (int j = 0; j < dead.Count(); j++)
		{
			s_WeaponStates.Remove(dead.Get(j));
		}
	}

	static int ServerRevision(Weapon_Base weapon)
	{
		if (weapon == null) return -1;
		LFV_NetWeaponState st = StateFor(weapon, false);
		if (st == null) return 0;
		return st.revision;
	}

	static void BumpRevision(Weapon_Base weapon)
	{
		if (weapon == null) return;
		LFV_NetWeaponState st = StateFor(weapon, true);
		if (st == null) return;
		st.revision = st.revision + 1;
		if (st.revision < 0) st.revision = 1;
	}



	static Weapon_Base ResolveWeapon(int low, int high, PlayerBase player)
	{
		if (player == null) return null;
		if (!HasNetId(low, high)) return null;
		Object obj = GetGame().GetObjectByNetworkId(low, high);
		Weapon_Base weapon = Weapon_Base.Cast(obj);
		if (weapon == null) return null;
		if (!LFV_AssemblyConfig.HasProfile(weapon.GetType())) return null;
		if (!player.GetInventory().HasEntityInInventory(weapon)) return null;
		return weapon;
	}

	static EntityAI ResolvePart(int low, int high, PlayerBase player)
	{
		if (player == null) return null;
		if (!HasNetId(low, high)) return null;
		Object obj = GetGame().GetObjectByNetworkId(low, high);
		EntityAI part = EntityAI.Cast(obj);
		if (part == null) return null;
		if (!player.GetInventory().HasEntityInInventory(part)) return null;
		return part;
	}

#endif


	static bool IsAncestorOf(EntityAI candidate, EntityAI node)
	{
		if (candidate == null) return false;
		if (node == null) return false;
		EntityAI cursor = node;
		int guard = 0;
		while (cursor != null && guard < LFV_NetProto.MAX_ENTRIES)
		{
			if (cursor == candidate) return true;
			cursor = cursor.GetHierarchyParent();
			guard = guard + 1;
		}
		return false;
	}










	static void CollectAssembly(EntityAI host, int depth, LFV_NetSnapshot snapshot, LFV_CompatState state, string skipKey)
	{
		if (host == null) return;
		if (depth > LFV_AssemblyService.MAX_DEPTH) return;
		int n = LFV_AssemblyConfig.NumSlots();
		for (int i = 0; i < n; i++)
		{
			LFV_SlotDefinition def = LFV_AssemblyConfig.MountableSlot(i);
			if (def == null) continue;
			if (skipKey != "" && def.key == skipKey) continue;
			EntityAI piece = LFV_AssemblyService.InSlot(host, def.key);
			if (piece == null) continue;
			bool seen = false;
			if (state != null && state.IsOccupied(def.key)) seen = true;
			if (snapshot != null && snapshot.HasSlot(i)) seen = true;
			if (seen) continue;
			if (state != null) state.SetOccupant(def.key, piece.GetType());
			if (snapshot != null) AddSnapshotEntry(snapshot, i, piece);
			CollectAssembly(piece, depth + 1, snapshot, state, skipKey);
		}
	}

	static void AddSnapshotEntry(LFV_NetSnapshot snapshot, int slotIndex, EntityAI piece)
	{
		if (snapshot == null) return;
		if (piece == null) return;


		if (snapshot.EntryCount() >= LFV_NetProto.MAX_ENTRIES)
		{
			snapshot.truncated = true;
			return;
		}
		int partHash = 0;
		int partFlags = 0;
		LFV_PartDefinition partDef = LFV_AssemblyConfig.GetPart(piece.GetType());
		if (partDef != null && partDef.partId != "")
		{
			partHash = partDef.partId.Hash();
		}
		else
		{
			partHash = piece.GetType().Hash();
			partFlags = partFlags | LFV_NetProto.FLAG_NATIVE;
		}
		if (piece.IsRuined()) partFlags = partFlags | LFV_NetProto.FLAG_RUINED;
		snapshot.entries.Insert(slotIndex);
		snapshot.entries.Insert(partHash);
		snapshot.entries.Insert(partFlags);
	}

#ifdef SERVER


	static LFV_CompatState BuildCompatState(Weapon_Base weapon, string skipKey)
	{
		LFV_CompatState state = new LFV_CompatState();
		if (weapon == null) return state;
		CollectAssembly(weapon, 0, null, state, skipKey);
		state.descendants = LFV_AssemblyService.CountDescendants(weapon, 0);
		return state;
	}





	static bool ReturnToOwner(PlayerBase player, EntityAI piece)
	{
		if (player == null) return false;
		if (piece == null) return false;
		GameInventory inv = player.GetInventory();
		if (inv == null) return false;
		if (!inv.CanAddEntityToInventory(piece, FindInventoryLocationType.CARGO)) return false;
		return inv.TakeEntityToInventory(InventoryMode.SERVER, FindInventoryLocationType.CARGO, piece);
	}






	static int SanitizeAssembly(Weapon_Base weapon, PlayerBase player)
	{
		if (weapon == null) return 0;
		LFV_WeaponProfile profile = LFV_AssemblyConfig.GetProfile(weapon.GetType());
		if (profile == null) return 0;
		int moved = 0;
		int n = LFV_AssemblyConfig.NumSlots();
		for (int i = 0; i < n; i++)
		{
			LFV_SlotDefinition def = LFV_AssemblyConfig.MountableSlot(i);
			if (def == null) continue;
			EntityAI piece = LFV_AssemblyService.InSlot(weapon, def.key);
			if (piece == null) continue;

			if (piece.IsMagazine()) continue;
			LFV_PartDefinition partDef = LFV_AssemblyConfig.GetPart(piece.GetType());
			int reject = LFV_Reject.DATA_INVALID;
			if (partDef != null)
			{
				LFV_CompatState state = BuildCompatState(weapon, def.key);


				state.descendants = 0;
				reject = LFV_Compat.CheckState(profile, partDef, def.key, state);
			}
			if (reject == LFV_Reject.NONE) continue;
			if (!ReturnToOwner(player, piece)) return moved;
			moved = moved + 1;
			string aviso = "saneo-abrir ranura=" + def.key;
			aviso = aviso + " devuelve=" + piece.GetType();
			aviso = aviso + " motivo=" + RejectText(reject);
			LFV_Logger.Warn(LFV_Logger.MOD_NETSYNC, aviso);
		}
		moved = moved + TrimBudget(weapon, player);
		return moved;
	}




	static int TrimBudget(Weapon_Base weapon, PlayerBase player)
	{
		if (weapon == null) return 0;
		int moved = 0;
		int guard = 0;
		while (guard < LFV_NetProto.MAX_ENTRIES)
		{
			guard = guard + 1;
			if (LFV_AssemblyService.CountDescendants(weapon, 0) < LFV_Compat.MAX_DESCENDANTS) break;
			EntityAI victim = null;
			int n = LFV_AssemblyConfig.NumSlots();
			for (int i = 0; i < n; i++)
			{
				LFV_SlotDefinition def = LFV_AssemblyConfig.MountableSlot(i);
				if (def == null) continue;
				EntityAI piece = LFV_AssemblyService.InSlot(weapon, def.key);
				if (piece == null) continue;
				if (piece.IsMagazine()) continue;
				if (LFV_AssemblyConfig.GetPart(piece.GetType()) != null) continue;
				victim = piece;
				break;
			}
			if (victim == null) break;
			if (!ReturnToOwner(player, victim)) break;
			moved = moved + 1;
			LFV_Logger.Warn(LFV_Logger.MOD_NETSYNC, "saneo-abrir presupuesto devuelve=" + victim.GetType());
		}
		return moved;
	}



	static void FillSnapshot(Weapon_Base weapon, LFV_NetSnapshot snap)
	{
		if (snap == null) return;
		if (weapon == null) return;
		int low = 0;
		int high = 0;
		weapon.GetNetworkID(low, high);
		snap.weaponLow = low;
		snap.weaponHigh = high;
		snap.revision = GetRevision(weapon);
		snap.wear = GetWearPoints(weapon);
		string missing = "";
		bool ready = LFV_AssemblyService.IsAssemblyReady(weapon, missing);
		if (ready) snap.flags = snap.flags | LFV_NetProto.FLAG_READY;
		CollectAssembly(weapon, 0, snap, null, "");
	}






	static void LogRejectLine(PlayerIdentity recipient, Weapon_Base weapon, int seq, int command, int reject, int revServer, int revExpected)
	{
		if (!LFV_Logger.Enabled(LFV_Logger.ERR)) return;
		string msg = "net-rechazo id=" + ShortIdentity(recipient);
		msg = msg + " arma=" + WeaponLabel(weapon);
		msg = msg + " seq=" + seq;
		msg = msg + " cmd=" + CommandText(command);
		msg = msg + " reject=" + RejectText(reject);
		msg = msg + " rev=" + revServer;
		msg = msg + " revEsp=" + revExpected;
		if (reject >= LFV_NetProto.REJECT_PROTOCOL)
		{
			LFV_Logger.Log(LFV_Logger.ERR, LFV_Logger.MOD_NETSYNC, msg);
			return;
		}
		LFV_Logger.Warn(LFV_Logger.MOD_NETSYNC, msg);
	}



	static void LogApplied(PlayerIdentity sender, Weapon_Base weapon, int seq, int command, int revBefore, int revAfter)
	{
		if (!LFV_Logger.Enabled(LFV_Logger.TRACE)) return;
		string msg = "net-aplica id=" + ShortIdentity(sender);
		msg = msg + " arma=" + WeaponLabel(weapon);
		msg = msg + " seq=" + seq;
		msg = msg + " cmd=" + CommandText(command);
		msg = msg + " revAntes=" + revBefore;
		msg = msg + " revDespues=" + revAfter;
		LFV_Logger.Trace(LFV_Logger.MOD_NETSYNC, msg);
	}


	static void LogSnapshotOut(PlayerIdentity recipient, LFV_NetSnapshot snap, int seq, int revServer)
	{
		if (snap == null) return;
		if (!LFV_Logger.Enabled(LFV_Logger.TRACE)) return;
		int n = snap.EntryCount();
		int bytes = LFV_NetProto.SNAPSHOT_HEADER_BYTES + n * LFV_NetProto.SNAPSHOT_ENTRY_BYTES;
		string msg = "net-snap-out id=" + ShortIdentity(recipient);
		msg = msg + " seq=" + seq;
		msg = msg + " cmd=" + CommandText(snap.command);
		msg = msg + " reject=" + RejectText(snap.reject);
		msg = msg + " n=" + n;
		msg = msg + " bytes=" + bytes;
		msg = msg + " rev=" + revServer;
		LFV_Logger.Trace(LFV_Logger.MOD_NETSYNC, msg);
	}



	static int CommandForRpc(int rpc_type)
	{
		if (rpc_type == LFV_NetProto.RPC_ASM_REQUEST) return LFV_NetProto.CMD_REQUEST;
		if (rpc_type == LFV_NetProto.RPC_ASM_MOUNT) return LFV_NetProto.CMD_MOUNT;
		if (rpc_type == LFV_NetProto.RPC_ASM_DETACH) return LFV_NetProto.CMD_DETACH;
		return LFV_NetProto.CMD_NONE;
	}

	static void SendState(PlayerBase player, Weapon_Base weapon, int seq, int command, int reject)
	{
		SendStateEx(player, weapon, seq, command, reject, 0);
	}

	static void SendStateEx(PlayerBase player, Weapon_Base weapon, int seq, int command, int reject, int extraFlags)
	{
		if (player == null) return;
		PlayerIdentity recipient = player.GetIdentity();
		if (recipient == null) return;
		LFV_NetSnapshot snap = new LFV_NetSnapshot();
		FillSnapshot(weapon, snap);



		if (snap.truncated || snap.EntryCount() > LFV_NetProto.MAX_ENTRIES)
		{
			snap.entries.Clear();
			snap.flags = 0;
			reject = LFV_NetProto.REJECT_PAYLOAD;
		}
		snap.flags = snap.flags | extraFlags;
		snap.command = command;
		snap.reject = reject;
		int revServer = -1;
		if (weapon != null) revServer = snap.revision;
		if (reject != LFV_Reject.NONE) LogRejectLine(recipient, weapon, seq, command, reject, revServer, s_ExpectedRev);
		LogSnapshotOut(recipient, snap, seq, revServer);

		ScriptRPC rpc = new ScriptRPC();
		rpc.Write(LFV_NetProto.VERSION);
		rpc.Write(seq);
		rpc.Write(snap.command);
		rpc.Write(snap.reject);
		rpc.Write(snap.weaponLow);
		rpc.Write(snap.weaponHigh);
		rpc.Write(snap.revision);
		rpc.Write(snap.wear);
		rpc.Write(snap.flags);
		int count = snap.EntryCount();
		rpc.Write(count);
		for (int i = 0; i < count; i++)
		{
			rpc.Write(snap.SlotIndexAt(i));
			rpc.Write(snap.PartHashAt(i));
			rpc.Write(snap.PartFlagsAt(i));
		}
		rpc.Send(player, LFV_NetProto.RPC_ASM_STATE, true, recipient);
		CountEvent(recipient, COUNT_SNAPSHOT);
		if (reject != LFV_Reject.NONE) CountEvent(recipient, COUNT_REJECT);
	}






	static bool DenyIfLoaded(PlayerBase player, Weapon_Base weapon, int seq, int command)
	{
		string detail = "";
		int reject = LFV_AssemblyService.CheckUnload(weapon, detail);
		if (reject == LFV_Reject.NONE) return false;
		SendState(player, weapon, seq, command, reject);
		return true;
	}

	static void HandleServerRPC(PlayerBase player, PlayerIdentity sender, int rpc_type, ParamsReadContext ctx)
	{
		if (!ValidateSender(player, sender)) return;


		s_ExpectedRev = -1;
		int version = -1;
		if (!ctx.Read(version)) return;
		if (version != LFV_NetProto.VERSION)
		{
			SendState(player, null, 0, LFV_NetProto.CMD_NONE, LFV_NetProto.REJECT_PROTOCOL);
			return;
		}
		int seq = 0;
		if (!ctx.Read(seq)) return;
		if (RateLimited(player))
		{
			SendState(player, null, seq, CommandForRpc(rpc_type), LFV_NetProto.REJECT_RATE);
			return;
		}
		CountEvent(sender, COUNT_COMMAND);

		if (rpc_type == LFV_NetProto.RPC_ASM_REQUEST)
		{
			HandleRequest(player, seq, ctx);
			return;
		}
		if (rpc_type == LFV_NetProto.RPC_ASM_MOUNT)
		{
			HandleMount(player, seq, ctx);
			return;
		}
		if (rpc_type == LFV_NetProto.RPC_ASM_DETACH)
		{
			HandleDetach(player, seq, ctx);
			return;
		}
		SendState(player, null, seq, LFV_NetProto.CMD_NONE, LFV_NetProto.REJECT_UNKNOWN_COMMAND);
	}

	static void HandleRequest(PlayerBase player, int seq, ParamsReadContext ctx)
	{
		int wLow = 0;
		int wHigh = 0;
		if (!ctx.Read(wLow)) return;
		if (!ctx.Read(wHigh)) return;
		Weapon_Base weapon = ResolveWeapon(wLow, wHigh, player);
		if (weapon == null)
		{
			SendState(player, null, seq, LFV_NetProto.CMD_REQUEST, LFV_Reject.INVENTORY_DENIED);
			return;
		}



		int moved = SanitizeAssembly(weapon, player);
		int extraFlags = 0;
		if (moved > 0)
		{
			BumpRevision(weapon);
			extraFlags = LFV_NetProto.FLAG_SANITIZED;
			LFV_Logger.Warn(LFV_Logger.MOD_NETSYNC, "saneo-abrir arma=" + WeaponLabel(weapon) + " piezas=" + moved);
		}
		SendStateEx(player, weapon, seq, LFV_NetProto.CMD_REQUEST, LFV_Reject.NONE, extraFlags);
	}

	static void HandleMount(PlayerBase player, int seq, ParamsReadContext ctx)
	{
		int wLow = 0;
		int wHigh = 0;
		int pLow = 0;
		int pHigh = 0;
		int slotIndex = -1;
		int expectedRevision = -1;
		if (!ctx.Read(wLow)) return;
		if (!ctx.Read(wHigh)) return;
		if (!ctx.Read(pLow)) return;
		if (!ctx.Read(pHigh)) return;
		if (!ctx.Read(slotIndex)) return;
		if (!ctx.Read(expectedRevision)) return;
		s_ExpectedRev = expectedRevision;
		Weapon_Base weapon = ResolveWeapon(wLow, wHigh, player);
		if (weapon == null)
		{
			SendState(player, null, seq, LFV_NetProto.CMD_MOUNT, LFV_Reject.INVENTORY_DENIED);
			return;
		}
		int revision = GetRevision(weapon);
		if (expectedRevision != revision)
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_MOUNT, LFV_Reject.REVISION_STALE);
			return;
		}
		if (DenyIfLoaded(player, weapon, seq, LFV_NetProto.CMD_MOUNT)) return;
		string slotKey = SlotKeyAt(slotIndex);
		if (slotKey == "")
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_MOUNT, LFV_Reject.SLOT_MISSING);
			return;
		}
		EntityAI part = ResolvePart(pLow, pHigh, player);
		if (part == null)
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_MOUNT, LFV_Reject.INVENTORY_DENIED);
			return;
		}


		if (part == weapon)
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_MOUNT, LFV_Reject.DATA_INVALID);
			return;
		}
		LFV_SlotDefinition targetDef = LFV_AssemblyConfig.GetSlot(slotKey);
		EntityAI attachTo = LFV_AssemblyService.PhysicalParent(weapon, targetDef, part);
		if (IsAncestorOf(part, attachTo))
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_MOUNT, LFV_Reject.DATA_INVALID);
			return;
		}
		LFV_WeaponProfile profile = LFV_AssemblyConfig.GetProfile(weapon.GetType());
		LFV_PartDefinition partDef = LFV_AssemblyConfig.GetPart(part.GetType());


		if (LFV_AssemblyService.CountDescendants(weapon, 0) >= LFV_NetProto.MAX_ENTRIES)
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_MOUNT, LFV_NetProto.REJECT_PAYLOAD);
			return;
		}
		LFV_CompatState state = BuildCompatState(weapon, "");
		int reject = LFV_Compat.CheckState(profile, partDef, slotKey, state);
		if (reject != LFV_Reject.NONE)
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_MOUNT, reject);
			return;
		}
		string reason = "";
		string detail = "";
		int nativeReject = LFV_AssemblyService.CheckMount(weapon, part, slotKey, reason, detail);
		if (nativeReject != LFV_Reject.NONE)
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_MOUNT, nativeReject);
			return;
		}
		if (!LFV_AssemblyService.AttachExisting(weapon, part, slotKey, detail))
		{


			SendState(player, weapon, seq, LFV_NetProto.CMD_MOUNT, LFV_Reject.NATIVE_DENIED);
			return;
		}
		BumpRevision(weapon);
		LogApplied(player.GetIdentity(), weapon, seq, LFV_NetProto.CMD_MOUNT, revision, GetRevision(weapon));
		SendState(player, weapon, seq, LFV_NetProto.CMD_MOUNT, LFV_Reject.NONE);
	}

	static void HandleDetach(PlayerBase player, int seq, ParamsReadContext ctx)
	{
		int wLow = 0;
		int wHigh = 0;
		int slotIndex = -1;
		int expectedRevision = -1;
		if (!ctx.Read(wLow)) return;
		if (!ctx.Read(wHigh)) return;
		if (!ctx.Read(slotIndex)) return;
		if (!ctx.Read(expectedRevision)) return;
		s_ExpectedRev = expectedRevision;
		Weapon_Base weapon = ResolveWeapon(wLow, wHigh, player);
		if (weapon == null)
		{
			SendState(player, null, seq, LFV_NetProto.CMD_DETACH, LFV_Reject.INVENTORY_DENIED);
			return;
		}
		int revision = GetRevision(weapon);
		if (expectedRevision != revision)
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_DETACH, LFV_Reject.REVISION_STALE);
			return;
		}
		if (DenyIfLoaded(player, weapon, seq, LFV_NetProto.CMD_DETACH)) return;
		string slotKey = SlotKeyAt(slotIndex);
		if (slotKey == "")
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_DETACH, LFV_Reject.SLOT_MISSING);
			return;
		}
		EntityAI part = LFV_AssemblyService.InSlot(weapon, slotKey);
		if (part == null)
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_DETACH, LFV_Reject.SLOT_MISSING);
			return;
		}
		if (LFV_AssemblyService.DetachDependencyBlocked(weapon, slotKey))
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_DETACH, LFV_Reject.DEPENDENCY_MISSING);
			return;
		}





		GameInventory inv = player.GetInventory();
		InventoryLocation dst = new InventoryLocation();
		if (inv == null || part.IsHologram() || !inv.FindFreeLocationFor(part, FindInventoryLocationType.CARGO, dst))
		{
			SendState(player, weapon, seq, LFV_NetProto.CMD_DETACH, LFV_Reject.INVENTORY_DENIED);
			return;
		}
		string detail = "";
		if (!LFV_AssemblyService.DetachTo(part, dst, InventoryMode.SERVER, detail))
		{


			if (LFV_AssemblyService.InSlot(weapon, slotKey) != part) BumpRevision(weapon);
			SendState(player, weapon, seq, LFV_NetProto.CMD_DETACH, LFV_Reject.NATIVE_DENIED);
			return;
		}
		BumpRevision(weapon);
		LogApplied(player.GetIdentity(), weapon, seq, LFV_NetProto.CMD_DETACH, revision, GetRevision(weapon));
		SendState(player, weapon, seq, LFV_NetProto.CMD_DETACH, LFV_Reject.NONE);
	}

#endif
#ifndef SERVER



	static LFV_NetTicket s_Ticket;

	static void Observe(LFV_NetTicket ticket, int seq, int command, int low, int high)
	{
		if (ticket == null) return;
		ticket.seq = seq;
		ticket.command = command;
		ticket.low = low;
		ticket.high = high;
		ticket.started = GetGame().GetTime();
		s_Ticket = ticket;
	}


	static void RecordReply(int seq, LFV_NetSnapshot snap)
	{
		if (s_Ticket == null || snap == null || seq != s_Ticket.seq) return;
		if (snap.command != s_Ticket.command) return;
		if (HasNetId(snap.weaponLow, snap.weaponHigh))
		{
			if (snap.weaponLow != s_Ticket.low || snap.weaponHigh != s_Ticket.high) return;
		}
		else if (snap.reject == LFV_Reject.NONE) return;
		s_Ticket.reply = snap;
		s_Ticket = null;
	}


	static bool MatchesInventory(Weapon_Base weapon, LFV_NetSnapshot snap)
	{
		if (weapon == null || snap == null) return false;
		int low = 0;
		int high = 0;
		weapon.GetNetworkID(low, high);
		if (!HasNetId(low, high) || snap.weaponLow != low || snap.weaponHigh != high) return false;
		if (snap.revision < ClientRevision(weapon)) return false;
		LFV_NetSnapshot actual = new LFV_NetSnapshot();
		CollectAssembly(weapon, 0, actual, null, "");
		if (actual.truncated || actual.EntryCount() != snap.EntryCount()) return false;
		for (int i = 0; i < actual.EntryCount(); i++)
		{
			bool found = false;
			for (int j = 0; j < snap.EntryCount(); j++)
			{
				if (actual.SlotIndexAt(i) != snap.SlotIndexAt(j)) continue;
				if (actual.PartHashAt(i) != snap.PartHashAt(j)) return false;
				if (actual.PartFlagsAt(i) != snap.PartFlagsAt(j)) return false;
				found = true;
				break;
			}
			if (!found) return false;
		}
		return true;
	}

	static PlayerBase LocalPlayer()
	{
		return PlayerBase.Cast(GetGame().GetPlayer());
	}

	static int NextSeq()
	{
		s_Seq = s_Seq + 1;
		if (s_Seq <= 0) s_Seq = 1;
		return s_Seq;
	}

	static bool HasPendingCommand()
	{
		if (s_PendingSeq == 0) return false;
		int now = GetGame().GetTime();
		if (now - s_PendingAtMs >= LFV_NetProto.COMMAND_TIMEOUT_MS)
		{
			LogTimeout(now);
			s_PendingSeq = 0;
			s_PendingCommand = LFV_NetProto.CMD_NONE;
			s_Desync = true;
			return false;
		}
		return true;
	}


	static bool CommandExpired()
	{
		if (s_PendingSeq == 0) return false;
		int now = GetGame().GetTime();
		return now - s_PendingAtMs >= LFV_NetProto.COMMAND_TIMEOUT_MS;
	}




	static bool IsDesynced()
	{
		return s_Desync;
	}

	static int PendingCommand()
	{
		return s_PendingCommand;
	}

	static int LastReject()
	{
		return s_LastReject;
	}

	static int LastCommand()
	{
		return s_LastCommand;
	}



	static bool RefuseRequest(int reason)
	{
		s_LastReject = reason;
		return false;
	}



	static void EvictOldestSnapshot()
	{
		if (s_ClientSnapshots == null) return;
		int count = s_ClientSnapshots.Count();
		if (count == 0) return;
		string oldestKey = "";
		int oldest = -1;
		for (int i = 0; i < count; i++)
		{
			string key = s_ClientSnapshots.GetKey(i);
			LFV_NetSnapshot snap = s_ClientSnapshots.GetElement(i);
			if (snap == null)
			{
				oldestKey = key;
				break;
			}
			if (oldest < 0 || snap.lastUseMs < oldest)
			{
				oldest = snap.lastUseMs;
				oldestKey = key;
			}
		}
		if (oldestKey != "") s_ClientSnapshots.Remove(oldestKey);
	}

	static void StoreSnapshot(LFV_NetSnapshot snap)
	{
		if (snap == null) return;


		s_Desync = false;
		if (!HasNetId(snap.weaponLow, snap.weaponHigh)) return;
		if (s_ClientSnapshots == null) s_ClientSnapshots = new map<string, ref LFV_NetSnapshot>();
		string key = NetKey(snap.weaponLow, snap.weaponHigh);


		if (s_ClientSnapshots.Contains(key))
		{
			LFV_NetSnapshot prev = s_ClientSnapshots.Get(key);
			if (prev != null && snap.revision <= prev.revision) return;
		}
		if (s_ClientSnapshots.Count() >= LFV_NetProto.MAX_CLIENT_CACHE) EvictOldestSnapshot();
		snap.lastUseMs = GetGame().GetTime();
		s_ClientSnapshots.Set(key, snap);
	}

	static LFV_NetSnapshot GetSnapshot(Weapon_Base weapon)
	{
		if (weapon == null) return null;
		if (s_ClientSnapshots == null) return null;
		int low = 0;
		int high = 0;
		weapon.GetNetworkID(low, high);
		if (!HasNetId(low, high)) return null;
		string key = NetKey(low, high);
		if (!s_ClientSnapshots.Contains(key)) return null;
		return s_ClientSnapshots.Get(key);
	}



	static int ClientRevision(Weapon_Base weapon)
	{
		LFV_NetSnapshot snap = GetSnapshot(weapon);
		if (snap == null) return -1;
		return snap.revision;
	}

	static bool SendSimple(int rpcType, Weapon_Base weapon, LFV_NetTicket ticket = null)
	{
		PlayerBase player = LocalPlayer();
		if (player == null) return false;
		if (weapon == null) return false;
		int low = 0;
		int high = 0;
		weapon.GetNetworkID(low, high);
		if (!HasNetId(low, high)) return false;
		int seq = NextSeq();
		ScriptRPC rpc = new ScriptRPC();
		rpc.Write(LFV_NetProto.VERSION);
		rpc.Write(seq);
		rpc.Write(low);
		rpc.Write(high);
		Observe(ticket, seq, LFV_NetProto.CMD_REQUEST, low, high);
		rpc.Send(player, rpcType, true, null);
		if (rpcType == LFV_NetProto.RPC_ASM_REQUEST) LogRequestOut(seq, weapon);
		return true;
	}

	static bool RequestSnapshot(Weapon_Base weapon, LFV_NetTicket ticket = null)
	{
		return SendSimple(LFV_NetProto.RPC_ASM_REQUEST, weapon, ticket);
	}

	static bool RequestMount(Weapon_Base weapon, EntityAI part, string slotKey, LFV_NetTicket ticket = null)
	{
		if (HasPendingCommand()) return RefuseRequest(LFV_NetProto.REJECT_PENDING);
		if (s_Desync) return RefuseRequest(LFV_NetProto.REJECT_DESYNC);
		if (weapon == null) return RefuseRequest(LFV_NetProto.REJECT_PROTOCOL);
		if (part == null) return RefuseRequest(LFV_NetProto.REJECT_PROTOCOL);
		int slotIndex = SlotIndexOf(slotKey);
		if (slotIndex < 0) return RefuseRequest(LFV_NetProto.REJECT_PROTOCOL);
		int revision = GetRevision(weapon);
		if (revision < 0) return RefuseRequest(LFV_NetProto.REJECT_NO_SNAPSHOT);
		PlayerBase player = LocalPlayer();
		if (player == null) return false;
		int wLow = 0;
		int wHigh = 0;
		int pLow = 0;
		int pHigh = 0;
		weapon.GetNetworkID(wLow, wHigh);
		part.GetNetworkID(pLow, pHigh);
		if (!HasNetId(wLow, wHigh)) return false;
		if (!HasNetId(pLow, pHigh)) return false;
		int seq = NextSeq();
		ScriptRPC rpc = new ScriptRPC();
		rpc.Write(LFV_NetProto.VERSION);
		rpc.Write(seq);
		rpc.Write(wLow);
		rpc.Write(wHigh);
		rpc.Write(pLow);
		rpc.Write(pHigh);
		rpc.Write(slotIndex);
		rpc.Write(revision);
		Observe(ticket, seq, LFV_NetProto.CMD_MOUNT, wLow, wHigh);
		rpc.Send(player, LFV_NetProto.RPC_ASM_MOUNT, true, null);
		int entries = 0;
		LFV_NetSnapshot snapLocal = GetSnapshot(weapon);
		if (snapLocal != null) entries = snapLocal.EntryCount();
		LogCommandOut(LFV_NetProto.CMD_MOUNT, seq, wLow, wHigh, revision, entries);
		s_PendingSeq = seq;
		s_PendingCommand = LFV_NetProto.CMD_MOUNT;
		s_PendingAtMs = GetGame().GetTime();
		return true;
	}

	static bool RequestDetach(Weapon_Base weapon, string slotKey, LFV_NetTicket ticket = null)
	{
		if (HasPendingCommand()) return RefuseRequest(LFV_NetProto.REJECT_PENDING);
		if (s_Desync) return RefuseRequest(LFV_NetProto.REJECT_DESYNC);
		if (weapon == null) return RefuseRequest(LFV_NetProto.REJECT_PROTOCOL);
		int slotIndex = SlotIndexOf(slotKey);
		if (slotIndex < 0) return RefuseRequest(LFV_NetProto.REJECT_PROTOCOL);
		int revision = GetRevision(weapon);
		if (revision < 0) return RefuseRequest(LFV_NetProto.REJECT_NO_SNAPSHOT);
		PlayerBase player = LocalPlayer();
		if (player == null) return false;
		int wLow = 0;
		int wHigh = 0;
		weapon.GetNetworkID(wLow, wHigh);
		if (!HasNetId(wLow, wHigh)) return false;
		int seq = NextSeq();
		ScriptRPC rpc = new ScriptRPC();
		rpc.Write(LFV_NetProto.VERSION);
		rpc.Write(seq);
		rpc.Write(wLow);
		rpc.Write(wHigh);
		rpc.Write(slotIndex);
		rpc.Write(revision);
		Observe(ticket, seq, LFV_NetProto.CMD_DETACH, wLow, wHigh);
		rpc.Send(player, LFV_NetProto.RPC_ASM_DETACH, true, null);
		int entries = 0;
		LFV_NetSnapshot snapLocal = GetSnapshot(weapon);
		if (snapLocal != null) entries = snapLocal.EntryCount();
		LogCommandOut(LFV_NetProto.CMD_DETACH, seq, wLow, wHigh, revision, entries);
		s_PendingSeq = seq;
		s_PendingCommand = LFV_NetProto.CMD_DETACH;
		s_PendingAtMs = GetGame().GetTime();
		return true;
	}





	static void LogRequestOut(int seq, Weapon_Base weapon)
	{
		if (!LFV_Logger.Enabled(LFV_Logger.TRACE)) return;
		int revision = -1;
		int entries = 0;
		LFV_NetSnapshot snap = GetSnapshot(weapon);
		if (snap != null)
		{
			revision = snap.revision;
			entries = snap.EntryCount();
		}
		string msg = "net-peticion seq=" + seq;
		msg = msg + " rev=" + revision;
		msg = msg + " n=" + entries;
		msg = msg + " desync=" + FlagText(IsDesynced());
		LFV_Logger.Trace(LFV_Logger.MOD_NETSYNC, msg);
	}



	static void LogCommandOut(int command, int seq, int weaponLow, int weaponHigh, int revision, int entries)
	{
		if (!LFV_Logger.Enabled(LFV_Logger.TRACE)) return;
		string msg = "net-cmd-out cmd=" + CommandText(command);
		msg = msg + " seq=" + seq;
		msg = msg + " rev=" + revision;
		msg = msg + " n=" + entries;
		msg = msg + " desync=" + FlagText(IsDesynced());
		msg = msg + " arma=" + NetKey(weaponLow, weaponHigh);
		LFV_Logger.Trace(LFV_Logger.MOD_NETSYNC, msg);
	}



	static void LogSnapshotIn(int seq, int rev, int entries, int command, int reject, int weaponLow, int weaponHigh)
	{
		if (!LFV_Logger.Enabled(LFV_Logger.TRACE)) return;
		bool wasDesync = IsDesynced();
		string msg = "net-snap-in seq=" + seq;
		msg = msg + " rev=" + rev;
		msg = msg + " n=" + entries;
		msg = msg + " cmd=" + CommandText(command);
		msg = msg + " reject=" + RejectText(reject);
		msg = msg + " desync=" + FlagText(wasDesync);
		msg = msg + " arma=" + NetKey(weaponLow, weaponHigh);
		LFV_Logger.Trace(LFV_Logger.MOD_NETSYNC, msg);
	}



	static void LogTimeout(int now)
	{
		if (!LFV_Logger.Enabled(LFV_Logger.WARN)) return;
		string msg = "net-timeout cmd=" + CommandText(s_PendingCommand);
		msg = msg + " seq=" + s_PendingSeq;
		msg = msg + " espera=" + (now - s_PendingAtMs) + "ms";
		LFV_Logger.Warn(LFV_Logger.MOD_NETSYNC, msg);
	}

	static void HandleClientRPC(PlayerBase player, PlayerIdentity sender, int rpc_type, ParamsReadContext ctx)
	{
		if (rpc_type != LFV_NetProto.RPC_ASM_STATE) return;



		if (player == null) return;
		if (sender != null)
		{
			PlayerIdentity own = player.GetIdentity();
			if (own == null || sender.GetId() != own.GetId())
			{
				s_LastReject = LFV_NetProto.REJECT_PROTOCOL;
				return;
			}
		}
		int version = -1;
		if (!ctx.Read(version)) return;
		if (version != LFV_NetProto.VERSION)
		{
			s_LastReject = LFV_NetProto.REJECT_PROTOCOL;
			s_Desync = false;
			return;
		}
		int seq = 0;
		int command = 0;
		int reject = 0;
		int wLow = 0;
		int wHigh = 0;
		int revision = 0;
		int wear = 0;
		int flags = 0;
		int count = 0;
		if (!ctx.Read(seq)) return;
		if (!ctx.Read(command)) return;
		if (!ctx.Read(reject)) return;
		if (!ctx.Read(wLow)) return;
		if (!ctx.Read(wHigh)) return;
		if (!ctx.Read(revision)) return;
		if (!ctx.Read(wear)) return;
		if (!ctx.Read(flags)) return;
		if (!ctx.Read(count)) return;
		if (count < 0) return;
		if (count > LFV_NetProto.MAX_ENTRIES)
		{


			s_LastReject = LFV_NetProto.REJECT_PAYLOAD;
			s_Desync = false;
			s_PendingSeq = 0;
			s_PendingCommand = LFV_NetProto.CMD_NONE;
			return;
		}
		LFV_NetSnapshot snap = new LFV_NetSnapshot();
		snap.weaponLow = wLow;
		snap.weaponHigh = wHigh;
		snap.revision = revision;
		snap.wear = wear;
		snap.flags = flags;
		snap.command = command;
		snap.reject = reject;
		for (int i = 0; i < count; i++)
		{
			int slotIndex = 0;
			int partHash = 0;
			int partFlags = 0;
			if (!ctx.Read(slotIndex)) return;
			if (!ctx.Read(partHash)) return;
			if (!ctx.Read(partFlags)) return;
			snap.entries.Insert(slotIndex);
			snap.entries.Insert(partHash);
			snap.entries.Insert(partFlags);
		}
		LogSnapshotIn(seq, revision, count, command, reject, wLow, wHigh);
		RecordReply(seq, snap);
		if (seq != 0 && seq == s_PendingSeq && command == s_PendingCommand)
		{
			s_PendingSeq = 0;
			s_PendingCommand = LFV_NetProto.CMD_NONE;
		}
		s_LastReject = reject;
		s_LastCommand = command;
		if (HasNetId(wLow, wHigh)) StoreSnapshot(snap);
	}

#endif



	static void HandlePlayerRPC(PlayerBase player, PlayerIdentity sender, int rpc_type, ParamsReadContext ctx)
	{
		if (rpc_type < LFV_NetProto.RPC_FIRST) return;
		if (rpc_type > LFV_NetProto.RPC_LAST) return;
#ifdef SERVER
		HandleServerRPC(player, sender, rpc_type, ctx);
#endif
#ifndef SERVER
		HandleClientRPC(player, sender, rpc_type, ctx);
#endif
	}
};




modded class PlayerBase
{
	override void OnRPC(PlayerIdentity sender, int rpc_type, ParamsReadContext ctx)
	{
		super.OnRPC(sender, rpc_type, ctx);
		LFV_NetSync.HandlePlayerRPC(this, sender, rpc_type, ctx);
	}
};
