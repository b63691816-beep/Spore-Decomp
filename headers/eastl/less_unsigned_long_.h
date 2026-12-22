#pragma once
#include "eastl/binary_function_unsigned_long_unsigned_long_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x59192, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_unsigned_long_ : public eastl::binary_function_unsigned_long_unsigned_long_bool_
    {
    public:
        bool8 operator()(const unsigned long *, const unsigned long *);
    };

    static_assert(sizeof(less_unsigned_long_) == 0x1, "eastl::less_unsigned_long_ size mismatch vs pre-release PDB");
}
