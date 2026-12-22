#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x12ec, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Debug : public eastl::allocator
    {
    public:
        SP_STL_Debug(const SP::SP_STL_Debug *);
        SP_STL_Debug(const char *);
        SP_STL_Debug();
    };

    static_assert(sizeof(SP_STL_Debug) == 0x4, "SP::SP_STL_Debug size mismatch vs pre-release PDB");
}
