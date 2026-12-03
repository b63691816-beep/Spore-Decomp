#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x1268, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Skinner : public eastl::allocator
    {
    public:
        SP_STL_Skinner(const SP::SP_STL_Skinner *);
        SP_STL_Skinner(const char *);
        SP_STL_Skinner();
    };

    static_assert(sizeof(SP_STL_Skinner) == 0x4, "SP::SP_STL_Skinner size mismatch vs pre-release PDB");
}
