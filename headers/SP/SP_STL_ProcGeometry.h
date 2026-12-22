#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x12b5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_ProcGeometry : public eastl::allocator
    {
    public:
        SP_STL_ProcGeometry(const SP::SP_STL_ProcGeometry *);
        SP_STL_ProcGeometry(const char *);
        SP_STL_ProcGeometry();
    };

    static_assert(sizeof(SP_STL_ProcGeometry) == 0x4, "SP::SP_STL_ProcGeometry size mismatch vs pre-release PDB");
}
