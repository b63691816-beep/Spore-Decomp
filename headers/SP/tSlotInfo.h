#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2aba9, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class tSlotInfo
    {
    public:
        cSPVector3 center;  // 0x0
        int neighbor[6];  // 0xc  (was [24] in PDB dump: dim was bytes, sizeof(int)=4)
        bool8 cornerActive[6];  // 0x24
        int cornerNodeIndex[6];  // 0x2c  (was [24] in PDB dump: dim was bytes, sizeof(int)=4)
        bool8 occupied;  // 0x44
        tSlotInfo(const SP::tSlotInfo *);
        tSlotInfo();
    };

    static_assert(sizeof(tSlotInfo) == 0x48, "SP::tSlotInfo size mismatch vs pre-release PDB");
}
