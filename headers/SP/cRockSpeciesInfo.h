#pragma once
#include "eastl/bitset_2_.h"
// Generated from App1.pdb TPI stream - type_index=0x159b9, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRockSpeciesInfo
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum tRockSpeciesFlags {
            kRockObstacleAllowed = 0,
            kRockPhysicsModelAllowed = 1,
            kMaxRockSpeciesFlags = 2,
        };
        cRockSpeciesInfo(const SP::cRockSpeciesInfo *);
        cRockSpeciesInfo();
        virtual ~cRockSpeciesInfo();
        unsigned int mModelResourceId;  // 0x4
        unsigned int mLowLODModelResourceId;  // 0x8
        unsigned int mUltraLowLODModelResourceId;  // 0xc
        float mBaseRadius;  // 0x10
        float mBaseHideableRadius;  // 0x14
        float mBoundingRadius;  // 0x18
        float mHeight;  // 0x1c
        unsigned int mAlphaModelID;  // 0x20
        eastl::bitset_2_ mSpeciesFlags;  // 0x24
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRockSpeciesInfo) == 0x28, "SP::cRockSpeciesInfo size mismatch vs pre-release PDB");
}
