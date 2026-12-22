#pragma once
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x508e, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHermiteSplineInterpolation_float_
    {
    public:
        eastl::vector_float_eastl__sp_vector_allocator_ times;  // 0x0
        eastl::vector_float_eastl__sp_vector_allocator_ points;  // 0x10
        eastl::vector_float_eastl__sp_vector_allocator_ slopes;  // 0x20
        void Clear();
        void ComputeSlopes();
        float Interpolate(float);
        cHermiteSplineInterpolation_float_(const SP::cHermiteSplineInterpolation_float_ *);
        cHermiteSplineInterpolation_float_();
        ~cHermiteSplineInterpolation_float_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cHermiteSplineInterpolation_float_) == 0x30, "SP::cHermiteSplineInterpolation_float_ size mismatch vs pre-release PDB");
}
