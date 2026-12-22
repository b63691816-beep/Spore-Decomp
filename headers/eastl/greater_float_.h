#pragma once
#include "eastl/binary_function_float_float_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x3a057, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class greater_float_ : public eastl::binary_function_float_float_bool_
    {
    public:
        bool8 operator()(const float *, const float *);
    };

    static_assert(sizeof(greater_float_) == 0x1, "eastl::greater_float_ size mismatch vs pre-release PDB");
}
