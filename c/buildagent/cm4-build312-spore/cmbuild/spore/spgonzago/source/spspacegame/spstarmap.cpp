// Sources: src/auto/typed/SP_cStarMap__repo_names.cpp, src/auto/link_stubs/stub_SP_cStarMap.cpp
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
#include "compat.h"
#include "SP/cStarMap.h"
#include "eastl/deque_SP__cStarRecord___eastl__allocator_64_.h"
#include "openspore_stub.h"

////////////////////////////////////////////////////////////
//	SP::cStarMap::ResetTravelTrail
//	Removes visual group 4 and clears the travel trail.
////////////////////////////////////////////////////////////
// FUN_01045c10 (SporeApp(V2).c:1954160, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void SP::cStarMap::ResetTravelTrail()
{
    SP::cStarMap::RemoveVisualGroup(4, (bool8)('\0'));
    mTravelTrail.eastl::deque_SP__cStarRecord___eastl__allocator_64_::clear();
    return;
}

////////////////////////////////////////////////////////////
//	SP::cStarMap::FilterHelperRebuildAll
//	When FUN_01021080 returns non-zero, rebuilds all seven
//	filter helpers and the mini capture bars.
//
//	WARNINGS:	calls unrecovered FUN_01021080
//			decompiler-named parameters/locals still present
//			FUN_01021080 is not recovered
////////////////////////////////////////////////////////////
// FUN_01048ce0 (SporeApp(V2).c:1956461, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" unsigned int FUN_01021080(void);
void SP::cStarMap::FilterHelperRebuildAll()
{
    int iVar1;
    uint uVar2;
    
    iVar1 = FUN_01021080();
    if (iVar1 != 0) {
        uVar2 = 0;
        do {
            SP::cStarMap::FilterHelperRebuild((SP::eFilter)(uVar2));
            uVar2 = uVar2 + 1;
        } while (uVar2 < 7);
        SP::cStarMap::FilterHelpMiniCaptureBars();
        return;
    }
    return;
}

// Link stubs: functions not recovered yet. Remove a stub when the function is restored.
void SP::cStarMap::FilterHelpMiniCaptureBars() { OPENSPORE_STUB_RETURN(void, "SP::cStarMap::FilterHelpMiniCaptureBars()"); }
void SP::cStarMap::FilterHelperRebuild(SP::eFilter) { OPENSPORE_STUB_RETURN(void, "SP::cStarMap::FilterHelperRebuild(SP::eFilter)"); }
void SP::cStarMap::RemoveVisualGroup(unsigned int, bool8) { OPENSPORE_STUB_RETURN(void, "SP::cStarMap::RemoveVisualGroup(unsigned int, bool8)"); }
