#pragma once
#include "SP/eEditorTactileLerp.h"
#include "SP/eEditorTactileType.h"
// Generated from App1.pdb TPI stream - type_index=0x3d4ed, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eEditorTactileLerp;
}
namespace SP {
    enum eEditorTactileType;
}

namespace SP {
    class cSPEditorTactileComponent
    {
    public:
        SP::eEditorTactileType mType;  // 0x0
        SP::eEditorTactileLerp mLerp;  // 0x4
        float mHistoryValue;  // 0x8
        float mFinalValue;  // 0xc
        float mTimeRemaining;  // 0x10
        float mTimeTotal;  // 0x14
        float mVelocity;  // 0x18
        float mOverShootX;  // 0x1c
        float mOverShootScale;  // 0x20
        unsigned int mAnimationID;  // 0x24
    };

    static_assert(sizeof(cSPEditorTactileComponent) == 0x28, "SP::cSPEditorTactileComponent size mismatch vs pre-release PDB");
}
