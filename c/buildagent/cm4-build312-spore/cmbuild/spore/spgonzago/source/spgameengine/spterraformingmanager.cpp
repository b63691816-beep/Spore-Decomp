// Sources: src/auto/typed/SP_cTerraformingManager__repo_names.cpp, src/auto/stubbed/SPTerraformingManager.cpp
// NOTE: 1 decompiler-noise eastl:: function(s) dropped from this file (spliced namespace names with no matching header; see openspore-reconstruction.md "decompiler noise").
#include "compat.h"
#include "SP/cTerraformingManager.h"
#include "cSPVector3.h"
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
#include "eastl/ListIterator_EA__ResourceMan__Key_EA__ResourceMan__Key___EA__ResourceMan__Key___.h"
#include "eastl/hashtable_unsigned_int_eastl__pair_unsigned_int_const__SP__cTerraformingManager__cClearInf_9ee899aa.h"
#include "eastl/list_EA__ResourceMan__Key_eastl__allocator_.h"
#include "eastl/rbtree_int_int_eastl__less_int__eastl__allocator_eastl__use_self_int__0_1_.h"
#include "eastl/set_int_eastl__less_int__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cNest__eastl__sp_vector_allocator_.h"

////////////////////////////////////////////////////////////
//	SP::cTerraformingManager::UpdatePlanetFaceLevelPartitioning
//	Calls FUN_00b3d350, then advances
//	mTimeSinceLastWaterChangeEvent by param_1, clamped to
//	2000.
//
//	INPUT:		param_1 - int
//	WARNINGS:	calls unrecovered FUN_00b3d350
//			decompiler-named parameters/locals still present
//			FUN_00b3d350 is not recovered
//			the name suggests face-level
//			partitioning, but the body only advances
//			the timer
////////////////////////////////////////////////////////////
// FUN_00bbd0a0 (SporeApp(V2).c:1243063, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" unsigned int FUN_00b3d350(void);
void SP::cTerraformingManager::UpdatePlanetFaceLevelPartitioning(int param_1)
{
    FUN_00b3d350();
    mTimeSinceLastWaterChangeEvent = mTimeSinceLastWaterChangeEvent + param_1;
    if (2000 < mTimeSinceLastWaterChangeEvent) {
        mTimeSinceLastWaterChangeEvent = 2000;
        return;
    }
    mTimeSinceLastWaterChangeEvent = ((undefined4)mTimeSinceLastWaterChangeEvent);
    return;
}
