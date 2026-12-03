#pragma once
#include "eastl/list_void___eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b0ec, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCellInfo
    {
    public:
        eastl::list_void___eastl__allocator_ mObjects;  // 0x0
        unsigned char mOctantFlags;  // 0xc
        bool8 IsLeaf();
        cCellInfo(const SP::cCellInfo *);
        cCellInfo();
        ~cCellInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCellInfo) == 0x10, "SP::cCellInfo size mismatch vs pre-release PDB");
}
