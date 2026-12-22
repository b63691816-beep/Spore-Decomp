#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x1277, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Terrain : public eastl::allocator
    {
    public:
        SP_STL_Terrain(const SP::SP_STL_Terrain *);
        SP_STL_Terrain(const char *);
        SP_STL_Terrain();
    };

    static_assert(sizeof(SP_STL_Terrain) == 0x4, "SP::SP_STL_Terrain size mismatch vs pre-release PDB");
}
