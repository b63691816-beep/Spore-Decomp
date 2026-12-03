#pragma once
#include "eastl/binary_function_unsigned_int_unsigned_int_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x54d6b, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class greater_unsigned_int_ : public eastl::binary_function_unsigned_int_unsigned_int_bool_
    {
    public:
        bool8 operator()(const unsigned int *, const unsigned int *);
    };

    static_assert(sizeof(greater_unsigned_int_) == 0x1, "eastl::greater_unsigned_int_ size mismatch vs pre-release PDB");
}
