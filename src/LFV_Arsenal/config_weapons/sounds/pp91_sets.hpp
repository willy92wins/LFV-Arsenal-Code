











class TK_PP91_Shot_SoundSet: AR_Shot_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_PP91_closeShot_SoundShader",
		"TK_PP91_midShot_SoundShader",
		"TK_PP91_distShot_SoundShader",
		"AKM_Mech_SoundShader"
	};
	volumeFactor = 0.5;
	soundObjectsLimit = 2;
};

class TK_PP91_Shot_1st_SoundSet: AR_Shot_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_PP91_closeShot_SoundShader",
		"TK_PP91_midShot_SoundShader",
		"TK_PP91_distShot_SoundShader",
		"AKM_Mech_1st_SoundShader"
	};
};

class TK_PP91_Shot_Interior_SoundSet: AR_Shot_Interior_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_PP91_closeShot_Interior_SoundShader",
		"TK_PP91_midShot_Interior_SoundShader"
	};
	volumeFactor = 0.5;
};

class TK_PP91_Shot_1st_Interior_SoundSet: AR_Shot_Interior_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_PP91_closeShot_Interior_SoundShader",
		"TK_PP91_midShot_Interior_SoundShader"
	};
};

class TK_PP91_Tail_SoundSet: AR_Tail_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_PP91_tailForest_close_SoundShader",
		"TK_PP91_tailForest_mid_SoundShader",
		"TK_PP91_tailForest_dist_SoundShader",
		"TK_PP91_tailMeadows_close_SoundShader",
		"TK_PP91_tailMeadows_mid_SoundShader",
		"TK_PP91_tailMeadows_dist_SoundShader",
		"TK_PP91_tailHouses_close_SoundShader",
		"TK_PP91_tailHouses_mid_SoundShader",
		"TK_PP91_tailHouses_dist_SoundShader"
	};
	frequencyFactor = 0.89999998;
	startDelay = 0.028000001;
};

class TK_PP91_InteriorTail_SoundSet: AR_Tail_Interior_Base_SoundSet
{
	soundShaders[] =
	{
		"TK_PP91_tailInterior_Close_SoundShader",
		"TK_PP91_tailInterior_Mid_SoundShader"
	};
	startDelay = 0.028000001;
	frequencyFactor = 0.80000001;
};
