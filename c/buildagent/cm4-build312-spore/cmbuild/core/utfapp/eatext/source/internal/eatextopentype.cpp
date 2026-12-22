// Sources: src/auto/typed/EA_Text_OTF__repo_names.cpp
#include "compat.h"
#include "EA/Text/OTF.h"

////////////////////////////////////////////////////////////
//	EA::Text::OTF::SetAllocator
//	Sets the mp core allocator.
//
//	INPUT:		param_1 - new value of mpCoreAllocator
////////////////////////////////////////////////////////////
// FUN_0089ed60 (SporeApp(V2).c:728283, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void EA::Text::OTF::SetAllocator(EA::Allocator::ICoreAllocator * param_1)
{
    mpCoreAllocator = param_1;
    return;
}
