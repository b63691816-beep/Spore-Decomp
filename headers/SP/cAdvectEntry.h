#pragma once
#include "SP/cExplicitEffect.h"
#include "SP/eLevel.h"
// Generated from App1.pdb TPI stream - type_index=0x193ae, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cExplicitEffect;
}
namespace SP {
    enum eLevel;
}

namespace SP {
    class cAdvectEntry
    {
    public:
        SP::eLevel tiling;  // 0x0
        SP::eLevel playerSize;  // 0x4
        float strength;  // 0x8
        float variance;  // 0xc
        float period;  // 0x10
        SP::cExplicitEffect texture;  // 0x14
    };

    static_assert(sizeof(cAdvectEntry) == 0x18, "SP::cAdvectEntry size mismatch vs pre-release PDB");
}
