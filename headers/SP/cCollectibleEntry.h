#pragma once
#include "SP/eCellPartType.h"
// Generated from App1.pdb TPI stream - type_index=0x19302, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eCellPartType;
}

namespace SP {
    class cCollectibleEntry
    {
    public:
        SP::eCellPartType part;  // 0x0
        int key;  // 0x4
    };

    static_assert(sizeof(cCollectibleEntry) == 0x8, "SP::cCollectibleEntry size mismatch vs pre-release PDB");
}
