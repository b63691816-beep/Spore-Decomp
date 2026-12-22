#pragma once
#include "SP/cGroupScheme.h"
// Generated from App1.pdb TPI stream - type_index=0x1583, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGroupScheme;
}

namespace SP {
    union tGroupIDScheme
    {
    public:
        unsigned int mAsID;  // 0x0
        SP::cGroupScheme mAsScheme;  // 0x0
    };

    static_assert(sizeof(tGroupIDScheme) == 0x4, "SP::tGroupIDScheme size mismatch vs pre-release PDB");
}
