#pragma once
#include "cSPVector2.h"
// Generated from App1.pdb TPI stream - type_index=0x1ea1b, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class PATHNODE_STRUCT;
}
class cSPVector2;

namespace SP {
    class PATHNODE_STRUCT
    {
    public:
        cSPVector2 mPosition;  // 0x0
        SP::PATHNODE_STRUCT * mLinks[8];  // 0x8  (was [32] in PDB dump: dim was bytes, sizeof(SP::PATHNODE_STRUCT *)=4)
        SP::PATHNODE_STRUCT * mParent;  // 0x28
        SP::PATHNODE_STRUCT * mChild;  // 0x2c
        unsigned char mPassable;  // 0x30
        bool8 mProcessed;  // 0x31
        float mEstDistToGoal;  // 0x34
        float mDistFromStart;  // 0x38
        float mTotalDistance;  // 0x3c
        PATHNODE_STRUCT(const SP::PATHNODE_STRUCT *);
        PATHNODE_STRUCT();
    };

    static_assert(sizeof(PATHNODE_STRUCT) == 0x40, "SP::PATHNODE_STRUCT size mismatch vs pre-release PDB");
}
