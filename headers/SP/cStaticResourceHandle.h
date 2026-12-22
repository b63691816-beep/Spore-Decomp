#pragma once
#include "SP/eStaticResourceHandle.h"
// Generated from App1.pdb TPI stream - type_index=0x199fa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceHandle;
}
namespace SP {
    class cTypeDef;
}
namespace SP {
    enum eStaticResourceHandle;
}

namespace SP {
    class cStaticResourceHandle
    {
    public:
        SP::eStaticResourceHandle index;  // 0x0
        unsigned int id;  // 0x4
        const SP::cTypeDef * pType;  // 0x8
        SP::cResourceHandle * handle;  // 0xc
    };

    static_assert(sizeof(cStaticResourceHandle) == 0x10, "SP::cStaticResourceHandle size mismatch vs pre-release PDB");
}
