#pragma once
#include "eastl/allocator.h"
// Generated from App1.pdb TPI stream - type_index=0x1252, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SP_STL_Sporepedia : public eastl::allocator
    {
    public:
        SP_STL_Sporepedia(const SP::SP_STL_Sporepedia *);
        SP_STL_Sporepedia(const char *);
        SP_STL_Sporepedia();
    };

    static_assert(sizeof(SP_STL_Sporepedia) == 0x4, "SP::SP_STL_Sporepedia size mismatch vs pre-release PDB");
}
