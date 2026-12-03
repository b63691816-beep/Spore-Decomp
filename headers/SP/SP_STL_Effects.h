#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x12c2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Effects : public eastl::allocator
    {
    public:
        SP_STL_Effects(const SP::SP_STL_Effects *);
        SP_STL_Effects(const char *);
        SP_STL_Effects();
    };

    static_assert(sizeof(SP_STL_Effects) == 0x4, "SP::SP_STL_Effects size mismatch vs pre-release PDB");
}
