#pragma once
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x5099, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHermiteSplineInterpolation_cSPVector3_
    {
    public:
        eastl::vector_float_eastl__sp_vector_allocator_ times;  // 0x0
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ points;  // 0x10
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ slopes;  // 0x20
        void Clear();
        void ComputeSlopes();
        cSPVector3 Interpolate(float);
        cHermiteSplineInterpolation_cSPVector3_(const SP::cHermiteSplineInterpolation_cSPVector3_ *);
        cHermiteSplineInterpolation_cSPVector3_();
        ~cHermiteSplineInterpolation_cSPVector3_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cHermiteSplineInterpolation_cSPVector3_) == 0x30, "SP::cHermiteSplineInterpolation_cSPVector3_ size mismatch vs pre-release PDB");
}
