#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4a9cd, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cSHSample
    {
    public:
        float mTheta;  // 0x0
        float mPhi;  // 0x4
        cSPVector3 mDir;  // 0x8
        eastl::vector_float_eastl__sp_vector_allocator_ mSHCoeffs;  // 0x14
        cSHSample(const SP::cSHSample *);
        cSHSample();
        ~cSHSample();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSHSample) == 0x24, "SP::cSHSample size mismatch vs pre-release PDB");
}
