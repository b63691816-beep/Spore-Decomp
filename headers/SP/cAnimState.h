#pragma once
#include "SP/eCellAnimation.h"
// Generated from App1.pdb TPI stream - type_index=0x18d9a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eCellAnimation;
}

namespace SP {
    class cAnimState
    {
    public:
        SP::eCellAnimation mCurrentAnim;  // 0x0
        SP::eCellAnimation mIdleAnim;  // 0x4
        float mCurrentLengthRemaining;  // 0x8
        bool8 mSquirtingPoison;  // 0xc
    };

    static_assert(sizeof(cAnimState) == 0x10, "SP::cAnimState size mismatch vs pre-release PDB");
}
