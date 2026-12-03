#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x122a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_App : public eastl::allocator
    {
    public:
        SP_STL_App(const SP::SP_STL_App *);
        SP_STL_App(const char *);
        SP_STL_App();
    };

    static_assert(sizeof(SP_STL_App) == 0x4, "SP::SP_STL_App size mismatch vs pre-release PDB");
}
