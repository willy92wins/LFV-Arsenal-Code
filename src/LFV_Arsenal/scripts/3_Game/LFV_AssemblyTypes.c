








class LFV_SlotMark
{
	static const int REQUIRED = 0;
	static const int CONDITIONAL = 1;
	static const int OPTIONAL = 2;
	static const int INTEGRATED = 3;

	static string Text(int mark)
	{
		if (mark == REQUIRED) return "M";
		if (mark == CONDITIONAL) return "C";
		if (mark == OPTIONAL) return "O";
		if (mark == INTEGRATED) return "I";
		return "?";
	}

	static int FromText(string text)
	{
		if (text == "M") return REQUIRED;
		if (text == "C") return CONDITIONAL;
		if (text == "O") return OPTIONAL;
		if (text == "I") return INTEGRATED;
		return -1;
	}
};


class LFV_Reject
{
	static const int NONE = 0;
	static const int DATA_INVALID = 1;
	static const int TYPE_INVALID = 2;
	static const int SLOT_MISSING = 3;
	static const int SLOT_OCCUPIED = 4;
	static const int TREE_LIMIT = 5;
	static const int INTERFACE_MISMATCH = 6;
	static const int TAG_REQUIRED = 7;
	static const int TAG_FORBIDDEN = 8;
	static const int CALIBER_MISMATCH = 9;
	static const int FEED_MISMATCH = 10;
	static const int CLEARANCE = 11;
	static const int DEPENDENCY_MISSING = 12;
	static const int EXCLUSIVE_CONFLICT = 13;
	static const int UNLOAD_REQUIRED = 14;
	static const int BUSY = 15;
	static const int INVENTORY_DENIED = 16;
	static const int NATIVE_DENIED = 17;
	static const int REVISION_STALE = 18;

	static string Text(int reject)
	{
		if (reject == NONE) return "NONE";
		if (reject == DATA_INVALID) return "DATA_INVALID";
		if (reject == TYPE_INVALID) return "TYPE_INVALID";
		if (reject == SLOT_MISSING) return "SLOT_MISSING";
		if (reject == SLOT_OCCUPIED) return "SLOT_OCCUPIED";
		if (reject == TREE_LIMIT) return "TREE_LIMIT";
		if (reject == INTERFACE_MISMATCH) return "INTERFACE_MISMATCH";
		if (reject == TAG_REQUIRED) return "TAG_REQUIRED";
		if (reject == TAG_FORBIDDEN) return "TAG_FORBIDDEN";
		if (reject == CALIBER_MISMATCH) return "CALIBER_MISMATCH";
		if (reject == FEED_MISMATCH) return "FEED_MISMATCH";
		if (reject == CLEARANCE) return "CLEARANCE";
		if (reject == DEPENDENCY_MISSING) return "DEPENDENCY_MISSING";
		if (reject == EXCLUSIVE_CONFLICT) return "EXCLUSIVE_CONFLICT";
		if (reject == UNLOAD_REQUIRED) return "UNLOAD_REQUIRED";
		if (reject == BUSY) return "BUSY";
		if (reject == INVENTORY_DENIED) return "INVENTORY_DENIED";
		if (reject == NATIVE_DENIED) return "NATIVE_DENIED";
		if (reject == REVISION_STALE) return "REVISION_STALE";
		return "UNKNOWN(" + reject + ")";
	}
};





class LFV_SlotDefinition
{
	string key;
	string nativeName;
	string parentKey;
	int mark;
	int depth;
	string exports;
	bool mountable;
	bool informative;



	string parentsAny;

	void LFV_SlotDefinition(string p_key, string p_native, string p_parent, int p_mark, int p_depth, string p_exports, bool p_mountable, bool p_informative, string p_parentsAny)
	{
		key = p_key;
		nativeName = p_native;
		parentKey = p_parent;
		mark = p_mark;
		depth = p_depth;
		exports = p_exports;
		mountable = p_mountable;
		informative = p_informative;
		parentsAny = p_parentsAny;
	}
};



class LFV_PartDefinition
{
	string className;
	string partId;
	string bipodRail;

	string receiverMountInterfaces;
	string kind;
	string caliber;




	string bore;
	string feed;

	bool isStockPad;

	bool isCarrierStockMass;
	float massKg;
	float e;
	float v;
	float h;
	float d;
	float t;
	float n;
	string requiresAll;
	string requiresAny;
	string rejectsAny;
	string exclusiveGroup;





	void LFV_PartDefinition(string p_class)
	{
		className = p_class;
		partId = "";
		bipodRail = "";
		receiverMountInterfaces = "";
		kind = "";
		caliber = "";
		bore = "";
		feed = "";
		isStockPad = false;
		isCarrierStockMass = false;
		massKg = 0;
		e = 0;
		v = 0;
		h = 0;
		d = 0;
		t = 0;
		n = 0;
		requiresAll = "";
		requiresAny = "";
		rejectsAny = "";
		exclusiveGroup = "";
	}
};







class LFV_MagazineFeed
{
	string className;
	string feed;
	string calibers;

	void LFV_MagazineFeed(string p_class)
	{
		className = p_class;
		feed = "";
		calibers = "";
	}
};




class LFV_WeaponProfile
{
	string profileId;
	string caliber;
	string directBipodRail;
	float receptorMassKg;
	float referenceMassKg;
	float e0;
	float rv0;
	float rh0;
	float d0;
	float n0;
	float tRouteMs;
	string tags;
	ref array<string> slotKeys;
	ref array<string> vitalKeys;
	bool vitalDeclared;
	string profileError;

	void LFV_WeaponProfile()
	{
		profileId = "";
		caliber = "";
		directBipodRail = "";
		receptorMassKg = 0;
		referenceMassKg = 3.20;
		e0 = 50;
		rv0 = 100;
		rh0 = 100;
		d0 = 0.002;
		n0 = 80;
		tRouteMs = 200;
		tags = "";
		slotKeys = new array<string>;
		vitalKeys = new array<string>;
		vitalDeclared = false;
		profileError = "";
	}
};


class LFV_DerivedStats
{
	string profileId;
	bool hasProfile;
	bool assemblyReady;
	int directChildren;
	float sumE;
	float sumV;
	float sumH;
	float sumD;
	float sumT;
	float sumN;
	float massDry;
	float massTotal;
	bool ammoMassKnown;
	float excessMass;
	float ergonomics;
	float factorV;
	float factorH;
	float recoilV;
	float recoilH;
	float factorD;
	float dispersion;
	float precisionIndex;
	float factorE;
	float factorT;
	float factorW;
	float factorADS;
	float adsMs;
	float adsSpeedIndex;
	float factorN;
	float noise;
	float noiseIndex;
	bool opticOperative;
	string opticType;
	string missing;

	void Clear()
	{
		profileId = "";
		hasProfile = false;
		assemblyReady = false;
		missing = "";
		directChildren = 0;
		sumE = 0; sumV = 0; sumH = 0; sumD = 0; sumT = 0; sumN = 0;
		massDry = 0; massTotal = 0; excessMass = 0;
		ammoMassKnown = false;
		ergonomics = 0; factorV = 1; factorH = 1; recoilV = 100; recoilH = 100;
		factorD = 1; dispersion = 0; precisionIndex = 100;
		factorE = 1; factorT = 1; factorW = 1; factorADS = 1; adsMs = 0; adsSpeedIndex = 100;
		factorN = 1; noise = 0; noiseIndex = 100;
		opticOperative = false;
		opticType = "";
	}
};
