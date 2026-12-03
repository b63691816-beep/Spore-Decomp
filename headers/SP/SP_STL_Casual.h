#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x125d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Casual : public eastl::allocator
    {
    public:
        SP_STL_Casual(const SP::SP_STL_Casual *);
        SP_STL_Casual(const char *);
        SP_STL_Casual();
    };

    static_assert(sizeof(SP_STL_Casual) == 0x4, "SP::SP_STL_Casual size mismatch vs pre-release PDB");
}
