











class TK_AVT40_Shot_SoundSet: AR_Shot_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_AVT40_closeShot_SoundShader",
		"TK_AVT40_midShot_SoundShader",
		"TK_AVT40_distShot_SoundShader",
		"AKM_Mech_SoundShader"
	};
	volumeFactor = 0.5;
	soundObjectsLimit = 2;
};

class TK_AVT40_Shot_1st_SoundSet: AR_Shot_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_AVT40_closeShot_SoundShader",
		"TK_AVT40_midShot_SoundShader",
		"TK_AVT40_distShot_SoundShader",
		"AKM_Mech_1st_SoundShader"
	};
};

class TK_AVT40_Shot_Interior_SoundSet: AR_Shot_Interior_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_AVT40_closeShot_Interior_SoundShader",
		"TK_AVT40_midShot_Interior_SoundShader"
	};
	volumeFactor = 0.5;
};

class TK_AVT40_Shot_1st_Interior_SoundSet: AR_Shot_Interior_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_AVT40_closeShot_Interior_SoundShader",
		"TK_AVT40_midShot_Interior_SoundShader"
	};
};

class TK_AVT40_Tail_SoundSet: AR_Tail_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_AVT40_tailForest_close_SoundShader",
		"TK_AVT40_tailForest_mid_SoundShader",
		"TK_AVT40_tailForest_dist_SoundShader",
		"TK_AVT40_tailMeadows_close_SoundShader",
		"TK_AVT40_tailMeadows_mid_SoundShader",
		"TK_AVT40_tailMeadows_dist_SoundShader",
		"TK_AVT40_tailHouses_close_SoundShader",
		"TK_AVT40_tailHouses_mid_SoundShader",
		"TK_AVT40_tailHouses_dist_SoundShader"
	};
	frequencyFactor = 0.89999998;
	startDelay = 0.028000001;
};

class TK_AVT40_InteriorTail_SoundSet: AR_Tail_Interior_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_AVT40_tailInterior_Close_SoundShader",
		"TK_AVT40_tailInterior_Mid_SoundShader"
	};
	startDelay = 0.028000001;
	frequencyFactor = 0.80000001;
};
