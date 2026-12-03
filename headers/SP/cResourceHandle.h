#pragma once
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"
// Generated from App1.pdb TPI stream - type_index=0x188aa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTypeDef;
}

namespace SP {
    class cResourceHandle
    {
    public:
        unsigned int id;  // 0x0
        const SP::cTypeDef * pType;  // 0x4
        EA::AutoRefCount_EA__ResourceMan__Resource_ pResource;  // 0x8
        int referenceCount;  // 0xc
        cResourceHandle(const SP::cResourceHandle *);
        cResourceHandle();
        ~cResourceHandle();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cResourceHandle) == 0x10, "SP::cResourceHandle size mismatch vs pre-release PDB");
}
