#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3ab95, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cSPEditortLimbTry
    {
    public:
        cSPVector3 mLoc;  // 0x0
        float mBadness;  // 0xc
        eastl::vector_float_eastl__sp_vector_allocator_ mDebugVals;  // 0x10
        cSPEditortLimbTry(const SP::cSPEditortLimbTry *);
        cSPEditortLimbTry();
        ~cSPEditortLimbTry();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditortLimbTry) == 0x20, "SP::cSPEditortLimbTry size mismatch vs pre-release PDB");
}
