#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1510, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cRayInfo
    {
    public:
        cSPVector3 mOrigin;  // 0x0
        cSPVector3 mDirection;  // 0xc
        cSPVector3 mInvDirection;  // 0x18
        int mSign[3];  // 0x24  (was [12] in PDB dump: dim was bytes, sizeof(int)=4)
        cRayInfo(const SP::cRayInfo *);
        cRayInfo(const cSPVector3 *, const cSPVector3 *);
    };

    static_assert(sizeof(cRayInfo) == 0x30, "SP::cRayInfo size mismatch vs pre-release PDB");
}
