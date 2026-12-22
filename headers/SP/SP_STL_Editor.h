#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x1243, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Editor : public eastl::allocator
    {
    public:
        SP_STL_Editor(const SP::SP_STL_Editor *);
        SP_STL_Editor(const char *);
        SP_STL_Editor();
    };

    static_assert(sizeof(SP_STL_Editor) == 0x4, "SP::SP_STL_Editor size mismatch vs pre-release PDB");
}
