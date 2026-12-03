#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x12dd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_UI : public eastl::allocator
    {
    public:
        SP_STL_UI(const SP::SP_STL_UI *);
        SP_STL_UI(const char *);
        SP_STL_UI();
    };

    static_assert(sizeof(SP_STL_UI) == 0x4, "SP::SP_STL_UI size mismatch vs pre-release PDB");
}
