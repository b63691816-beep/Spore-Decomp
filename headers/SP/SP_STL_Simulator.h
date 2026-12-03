#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x1235, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Simulator : public eastl::allocator
    {
    public:
        SP_STL_Simulator(const SP::SP_STL_Simulator *);
        SP_STL_Simulator(const char *);
        SP_STL_Simulator();
    };

    static_assert(sizeof(SP_STL_Simulator) == 0x4, "SP::SP_STL_Simulator size mismatch vs pre-release PDB");
}
