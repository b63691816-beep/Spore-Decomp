#pragma once
#include "SP/eLayoutType.h"
// Generated from App1.pdb TPI stream - type_index=0x193c1, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eLayoutType;
}

namespace SP {
    class cLayoutInfo
    {
    public:
        SP::eLayoutType type;  // 0x0
        int layoutPoolCount;  // 0x4
        unsigned int layoutKey;  // 0x8
    };

    static_assert(sizeof(cLayoutInfo) == 0xc, "SP::cLayoutInfo size mismatch vs pre-release PDB");
}
