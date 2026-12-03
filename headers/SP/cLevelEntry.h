#pragma once
#include "SP/eLevel.h"
// Generated from App1.pdb TPI stream - type_index=0x193ac, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cResourceHandle;
}
namespace SP {
    enum eLevel;
}

namespace SP {
    class cLevelEntry
    {
    public:
        SP::cResourceHandle * populate;  // 0x0
        bool8 startTile;  // 0x4
        SP::eLevel playerSize;  // 0x8
    };

    static_assert(sizeof(cLevelEntry) == 0xc, "SP::cLevelEntry size mismatch vs pre-release PDB");
}
