#pragma once
namespace SP { class cHealthBar; }
#include "SP/cHealthBarTuning.h"
// Generated from App1.pdb TPI stream - type_index=0x2d476, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cHealthBarTuning;
}

namespace SP {
    class cHealthBarGlobals
    {
    public:
        cSPObjectPoolT<SP::cHealthBar,32> mHealthBars;  // 0x0
        SP::cHealthBarTuning mTuning;  // 0x1c
    };

    static_assert(sizeof(cHealthBarGlobals) == 0x30, "SP::cHealthBarGlobals size mismatch vs pre-release PDB");
}
