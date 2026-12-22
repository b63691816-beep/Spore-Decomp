// Sources: src/auto/typed/SP_cModelWorld__repo_names.cpp
#include "compat.h"
#include "SP/cModelWorld.h"

////////////////////////////////////////////////////////////
//	SP::cModelWorld::GetNumAnimationGroups
//	Calls StallGetBoundingBox when bit 0 of the byte at +6
//	is clear, then returns the address of the data at +0x70
//	of the model.
//
//	INPUT:		a_1 - SP::cMWModel *
//	OUTPUT:		int
//	WARNINGS:	decompiler-named parameters/locals still present
//			name does not match the body; it looks
//			like a bounding box getter
////////////////////////////////////////////////////////////
// FUN_007446c0 (SporeApp(V2).c:498005, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
int SP::cModelWorld::GetNumAnimationGroups(SP::cMWModel * a_1)
{
    int param_1 = (int)a_1;
    if ((*(byte *)(param_1 + 6) & 1) == 0) {
        StallGetBoundingBox((SP::cMWModel *)(param_1));
    }
    return param_1 + 0x70;
}
