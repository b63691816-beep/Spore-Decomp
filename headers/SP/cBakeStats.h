#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x11ced, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cBakeStats
    {
    public:
        cBakeStats();
        int mQueuedBakes;  // 0x0
        bool8 mCurrentlyBaking;  // 0x4
        EA::ResourceMan::Key mCurrentKey;  // 0x8
        int mNumBakes;  // 0x14
        float mLastBakeTime;  // 0x18
        float mAverageBakeTime;  // 0x1c
        int mNumCCFBakes;  // 0x20
        float mTotalCCFTime;  // 0x24
        float mLastCCFTime;  // 0x28
        int mNumBVUBakes;  // 0x2c
        float mTotalBVUTime;  // 0x30
        float mLastBVUTime;  // 0x34
    };

    static_assert(sizeof(cBakeStats) == 0x38, "SP::cBakeStats size mismatch vs pre-release PDB");
}
