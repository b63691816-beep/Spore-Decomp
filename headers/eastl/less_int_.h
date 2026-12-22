#pragma once
#include "eastl/binary_function_int_int_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x7e54, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_int_ : public eastl::binary_function_int_int_bool_
    {
    public:
        bool8 operator()(const int *, const int *);
    };

    static_assert(sizeof(less_int_) == 0x1, "eastl::less_int_ size mismatch vs pre-release PDB");
}
