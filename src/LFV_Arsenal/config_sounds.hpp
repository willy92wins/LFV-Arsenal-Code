






























class CfgSoundShaders
{
	class reloadWeapon_SoundShader;


	class LFV_Assemble_Metal_SoundShader : reloadWeapon_SoundShader
	{
		samples[] =
		{
			{"DZ\sounds\weapons\firearms\m14\handling\hand_01", 1},
			{"DZ\sounds\weapons\firearms\m14\handling\hand_02", 1},
			{"DZ\sounds\weapons\firearms\sks\handling\hand2_0", 1},
			{"DZ\sounds\weapons\firearms\sks\handling\hand3_0", 1}
		};
		volume = 0.7;
	};


	class LFV_Assemble_Polymer_SoundShader : reloadWeapon_SoundShader
	{
		samples[] =
		{
			{"DZ\sounds\weapons\firearms\m4a1\handling\hand_0", 1},
			{"DZ\sounds\weapons\firearms\m4a1\handling\hand_1", 1},
			{"DZ\sounds\weapons\firearms\ruger1022\handling\hand_1", 1}
		};
		volume = 0.6;
	};



	class LFV_Disassemble_Metal_SoundShader : reloadWeapon_SoundShader
	{
		samples[] =
		{
			{"DZ\sounds\weapons\firearms\m4a1\handling\mag_remove", 1},
			{"DZ\sounds\weapons\firearms\m4a1\handling\mag_remove2", 1},
			{"DZ\sounds\weapons\firearms\pp19\handling\mag_remove", 1}
		};
		volume = 0.7;
	};

	class LFV_Disassemble_Polymer_SoundShader : reloadWeapon_SoundShader
	{
		samples[] =
		{
			{"DZ\sounds\weapons\firearms\mkii\handling\hand_0", 1},
			{"DZ\sounds\weapons\firearms\mkii\handling\hand_1", 1},
			{"DZ\sounds\weapons\firearms\bizon\handling\hand_0", 1}
		};
		volume = 0.6;
	};




	class LFV_Chamber_Metal_SoundShader : reloadWeapon_SoundShader
	{
		samples[] =
		{
			{"DZ\sounds\weapons\firearms\m4a1\handling\chamber_load", 1},
			{"DZ\sounds\weapons\firearms\m4a1\handling\chamber_load2", 1},
			{"DZ\sounds\weapons\firearms\newak\handling\chamber_load2", 1}
		};
		volume = 0.8;
	};



	class LFV_Unchamber_Metal_SoundShader : reloadWeapon_SoundShader
	{
		samples[] =
		{
			{"DZ\sounds\weapons\firearms\m4a1\handling\charge_open", 1},
			{"DZ\sounds\weapons\firearms\m4a1\handling\charge_open_release", 1},
			{"DZ\sounds\weapons\firearms\newak\handling\charge_open_47", 1}
		};
		volume = 0.8;
	};





#include "config_sounds_weapons_shaders.hpp"
};

class CfgSoundSets
{
	class baseCharacter_SoundSet;
	class LFV_Assemble_Metal_SoundSet : baseCharacter_SoundSet
	{
		soundShaders[] = {"LFV_Assemble_Metal_SoundShader"};
	};

	class LFV_Assemble_Polymer_SoundSet : baseCharacter_SoundSet
	{
		soundShaders[] = {"LFV_Assemble_Polymer_SoundShader"};
	};

	class LFV_Disassemble_Metal_SoundSet : baseCharacter_SoundSet
	{
		soundShaders[] = {"LFV_Disassemble_Metal_SoundShader"};
	};

	class LFV_Disassemble_Polymer_SoundSet : baseCharacter_SoundSet
	{
		soundShaders[] = {"LFV_Disassemble_Polymer_SoundShader"};
	};

	class LFV_Chamber_Metal_SoundSet : baseCharacter_SoundSet
	{
		soundShaders[] = {"LFV_Chamber_Metal_SoundShader"};
	};

	class LFV_Unchamber_Metal_SoundSet : baseCharacter_SoundSet
	{
		soundShaders[] = {"LFV_Unchamber_Metal_SoundShader"};
	};



#include "config_sounds_weapons_sets.hpp"
};



class CfgLFVSounds
{
	class assemble
	{
		any = "LFV_Assemble_Metal_SoundSet";
		metal = "LFV_Assemble_Metal_SoundSet";
		polymer = "LFV_Assemble_Polymer_SoundSet";
	};

	class disassemble
	{
		any = "LFV_Disassemble_Metal_SoundSet";
		metal = "LFV_Disassemble_Metal_SoundSet";
		polymer = "LFV_Disassemble_Polymer_SoundSet";
	};

	class chamber
	{
		any = "LFV_Chamber_Metal_SoundSet";
		metal = "LFV_Chamber_Metal_SoundSet";
		polymer = "LFV_Chamber_Metal_SoundSet";
	};

	class unchamber
	{
		any = "LFV_Unchamber_Metal_SoundSet";
		metal = "LFV_Unchamber_Metal_SoundSet";
		polymer = "LFV_Unchamber_Metal_SoundSet";
	};



	class jam
	{
		any = "";
		metal = "";
		polymer = "";
	};

	class unjam
	{
		any = "";
		metal = "";
		polymer = "";
	};
};




class CfgSounds
{
	class LFV_Assemble_Metal
	{
		name = "LFV assemble metal";
		sound[] = {"\DZ\sounds\weapons\firearms\m14\handling\hand_01", 0.7, 1, 30};
	};

	class LFV_Assemble_Polymer
	{
		name = "LFV assemble polymer";
		sound[] = {"\DZ\sounds\weapons\firearms\m4a1\handling\hand_0", 0.6, 1, 30};
	};

	class LFV_Disassemble_Metal
	{
		name = "LFV disassemble metal";
		sound[] = {"\DZ\sounds\weapons\firearms\m4a1\handling\mag_remove", 0.7, 1, 30};
	};

	class LFV_Disassemble_Polymer
	{
		name = "LFV disassemble polymer";
		sound[] = {"\DZ\sounds\weapons\firearms\mkii\handling\hand_0", 0.6, 1, 30};
	};

	class LFV_Chamber_Metal
	{
		name = "LFV chamber metal";
		sound[] = {"\DZ\sounds\weapons\firearms\m4a1\handling\chamber_load", 0.8, 1, 30};
	};

	class LFV_Unchamber_Metal
	{
		name = "LFV unchamber metal";
		sound[] = {"\DZ\sounds\weapons\firearms\m4a1\handling\charge_open", 0.8, 1, 30};
	};






	#include "config_ui_sounds.hpp"
};
