#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x1308, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_LocalDebug : public eastl::allocator
    {
    public:
        SP_STL_LocalDebug(const SP::SP_STL_LocalDebug *);
        SP_STL_LocalDebug(const char *);
        SP_STL_LocalDebug();
    };

    static_assert(sizeof(SP_STL_LocalDebug) == 0x4, "SP::SP_STL_LocalDebug size mismatch vs pre-release PDB");
}
