#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x1299, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_RenderAsset : public eastl::allocator
    {
    public:
        SP_STL_RenderAsset(const SP::SP_STL_RenderAsset *);
        SP_STL_RenderAsset(const char *);
        SP_STL_RenderAsset();
    };

    static_assert(sizeof(SP_STL_RenderAsset) == 0x4, "SP::SP_STL_RenderAsset size mismatch vs pre-release PDB");
}
