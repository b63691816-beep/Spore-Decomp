#pragma once
// Generated from App1.pdb TPI stream - type_index=0x42bda, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cProfZone;
}
namespace SP {
    class cProfZoneStack;
}

namespace SP {
    class cProfZoneStack
    {
    public:
        SP::cProfZoneStack * mParent;  // 0x0
        int mLastEntered;  // 0x4
        unsigned int mTotalEntryCount;  // 0x8
        uint64 mTotalSelfTicks;  // 0x10
        uint64 mTotalHierTicks;  // 0x18
        SP::cProfZone * mZone;  // 0x20
        SP::cProfZoneStack * mRecursionParent;  // 0x24
        unsigned int mRecursionDepth;  // 0x28
        void * mHighLevel;  // 0x2c
        SP::cProfZoneStack * mNext;  // 0x30
        SP::cProfZoneStack * mChild;  // 0x34
        SP::cProfZoneStack * mSibling;  // 0x38
    };

    static_assert(sizeof(cProfZoneStack) == 0x40, "SP::cProfZoneStack size mismatch vs pre-release PDB");
}
