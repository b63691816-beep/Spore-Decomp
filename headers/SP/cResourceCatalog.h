#pragma once
#include "eastl/list_SP__cResourceHandle_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x18891, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceCatalog
    {
    public:
        eastl::list_SP__cResourceHandle_eastl__allocator_ handles;  // 0x0
        cResourceCatalog(const SP::cResourceCatalog *);
        cResourceCatalog();
        ~cResourceCatalog();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cResourceCatalog) == 0xc, "SP::cResourceCatalog size mismatch vs pre-release PDB");
}
