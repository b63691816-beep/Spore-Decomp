#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x12f7, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Pollinator : public eastl::allocator
    {
    public:
        SP_STL_Pollinator(const SP::SP_STL_Pollinator *);
        SP_STL_Pollinator(const char *);
        SP_STL_Pollinator();
    };

    static_assert(sizeof(SP_STL_Pollinator) == 0x4, "SP::SP_STL_Pollinator size mismatch vs pre-release PDB");
}
