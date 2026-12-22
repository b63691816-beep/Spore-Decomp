#pragma once
#include "SP/eLookAtTarget.h"
// Generated from App1.pdb TPI stream - type_index=0x194a9, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eLookAtTarget;
}

namespace SP {
    class cLookTableEntry
    {
    public:
        SP::eLookAtTarget target;  // 0x0
        float weight;  // 0x4
    };

    static_assert(sizeof(cLookTableEntry) == 0x8, "SP::cLookTableEntry size mismatch vs pre-release PDB");
}
