#pragma once
#include "cSPQuaternion.h"
#include "eastl/vector_cSPQuaternion_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x50a5, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHermiteSplineInterpolation_cSPQuaternion_
    {
    public:
        eastl::vector_float_eastl__sp_vector_allocator_ times;  // 0x0
        eastl::vector_cSPQuaternion_eastl__sp_vector_allocator_ points;  // 0x10
        eastl::vector_cSPQuaternion_eastl__sp_vector_allocator_ slopes;  // 0x20
        void Clear();
        void ComputeSlopes();
        cSPQuaternion Interpolate(float);
        cHermiteSplineInterpolation_cSPQuaternion_(const SP::cHermiteSplineInterpolation_cSPQuaternion_ *);
        cHermiteSplineInterpolation_cSPQuaternion_();
        ~cHermiteSplineInterpolation_cSPQuaternion_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cHermiteSplineInterpolation_cSPQuaternion_) == 0x30, "SP::cHermiteSplineInterpolation_cSPQuaternion_ size mismatch vs pre-release PDB");
}
