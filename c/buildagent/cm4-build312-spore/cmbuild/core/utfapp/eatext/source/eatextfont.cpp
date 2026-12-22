// Sources: src/auto/typed/EA_Text_Font__repo_names.cpp
#include "compat.h"
#include "EA/Text/Font.h"

////////////////////////////////////////////////////////////
//	EA::Text::Font::SetUserData
//	Sets the mp user data.
//
//	INPUT:		param_1 - new value of mpUserData
////////////////////////////////////////////////////////////
// FUN_00fd9450 (SporeApp(V2).c:1882234, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void EA::Text::Font::SetUserData(void * param_1)
{
    mpUserData = param_1;
    return;
}
