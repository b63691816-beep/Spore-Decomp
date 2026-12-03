#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x12cf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Sound : public eastl::allocator
    {
    public:
        SP_STL_Sound(const SP::SP_STL_Sound *);
        SP_STL_Sound(const char *);
        SP_STL_Sound();
    };

    static_assert(sizeof(SP_STL_Sound) == 0x4, "SP::SP_STL_Sound size mismatch vs pre-release PDB");
}
