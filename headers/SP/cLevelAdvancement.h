#pragma once
#include "SP/eLevel.h"
// Generated from App1.pdb TPI stream - type_index=0x18d67, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eLevel;
}

namespace SP {
    class cLevelAdvancement
    {
    public:
        SP::eLevel level;  // 0x0
        int foodRequired;  // 0x4
        int dnaGranted;  // 0x8
        float playerSize;  // 0xc
        float cameraDistance;  // 0x10
    };

    static_assert(sizeof(cLevelAdvancement) == 0x14, "SP::cLevelAdvancement size mismatch vs pre-release PDB");
}
