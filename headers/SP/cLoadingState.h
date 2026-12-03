#pragma once
#include "SP/eGameMode.h"
// Generated from App1.pdb TPI stream - type_index=0x1248c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eGameMode;
}

namespace SP {
    class cLoadingState
    {
    public:
        cLoadingState();
        unsigned int mState;  // 0x0
        SP::eGameMode mPreviousMode;  // 0x4
        SP::eGameMode mCurrentMode;  // 0x8
        unsigned int mFrames;  // 0xc
    };

    static_assert(sizeof(cLoadingState) == 0x10, "SP::cLoadingState size mismatch vs pre-release PDB");
}
