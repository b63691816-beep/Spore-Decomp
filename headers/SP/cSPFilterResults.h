#pragma once
#include "eastl/equal_to_EA__ResourceMan__Key_.h"
#include "eastl/hash_map_EA__ResourceMan__Key_int_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan_c9deb4ac.h"
// Generated from App1.pdb TPI stream - type_index=0x296e8, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPFilterResults
    {
    public:
        bool8 mSmallPlantsChanged;  // 0x0
        bool8 mMediumPlantsChanged;  // 0x1
        bool8 mLargePlantsChanged;  // 0x2
        int mLandCellCount;  // 0x4
        eastl::hash_map_EA__ResourceMan__Key_int_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mFloraSpeciesCount;  // 0x8
        eastl::hash_map_EA__ResourceMan__Key_int_EA__ResourceMan__KeyHash_eastl__equal_to_EA__ResourceMan__Key__eastl__allocator_0_ mFaunaSpeciesCount;  // 0x28
        cSPFilterResults(const SP::cSPFilterResults *);
        cSPFilterResults();
        ~cSPFilterResults();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPFilterResults) == 0x48, "SP::cSPFilterResults size mismatch vs pre-release PDB");
}
