











class TK_PKM_Shot_SoundSet: AR_Shot_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_PKM_closeShot_SoundShader",
		"TK_PKM_midShot_SoundShader",
		"TK_PKM_distShot_SoundShader",
		"AKM_Mech_SoundShader"
	};
	volumeFactor = 0.5;
	soundObjectsLimit = 2;
};

class TK_PKM_Shot_1st_SoundSet: AR_Shot_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_PKM_closeShot_SoundShader",
		"TK_PKM_midShot_SoundShader",
		"TK_PKM_distShot_SoundShader",
		"AKM_Mech_1st_SoundShader"
	};
};

class TK_PKM_Shot_Interior_SoundSet: AR_Shot_Interior_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_PKM_closeShot_Interior_SoundShader",
		"TK_PKM_midShot_Interior_SoundShader"
	};
	volumeFactor = 0.5;
};

class TK_PKM_Shot_1st_Interior_SoundSet: AR_Shot_Interior_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_PKM_closeShot_Interior_SoundShader",
		"TK_PKM_midShot_Interior_SoundShader"
	};
};

class TK_PKM_Tail_SoundSet: AR_Tail_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_PKM_tailForest_close_SoundShader",
		"TK_PKM_tailForest_mid_SoundShader",
		"TK_PKM_tailForest_dist_SoundShader",
		"TK_PKM_tailMeadows_close_SoundShader",
		"TK_PKM_tailMeadows_mid_SoundShader",
		"TK_PKM_tailMeadows_dist_SoundShader",
		"TK_PKM_tailHouses_close_SoundShader",
		"TK_PKM_tailHouses_mid_SoundShader",
		"TK_PKM_tailHouses_dist_SoundShader"
	};
	frequencyFactor = 0.89999998;
	startDelay = 0.028000001;
};

class TK_PKM_InteriorTail_SoundSet: AR_Tail_Interior_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_PKM_tailInterior_Close_SoundShader",
		"TK_PKM_tailInterior_Mid_SoundShader"
	};
	startDelay = 0.028000001;
	frequencyFactor = 0.80000001;
};
