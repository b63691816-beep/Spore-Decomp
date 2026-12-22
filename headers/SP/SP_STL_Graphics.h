#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x128a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Graphics : public eastl::allocator
    {
    public:
        SP_STL_Graphics(const SP::SP_STL_Graphics *);
        SP_STL_Graphics(const char *);
        SP_STL_Graphics();
    };

    static_assert(sizeof(SP_STL_Graphics) == 0x4, "SP::SP_STL_Graphics size mismatch vs pre-release PDB");
}
