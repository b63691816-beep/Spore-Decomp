#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2126d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTribe;
}
class cSPVector3;

namespace SP {
    class cFindSocialBandContext
    {
    public:
        SP::cTribe * pPerformingTribe;  // 0x0
        SP::cTribe * pReactingTribe;  // 0x4
        cSPVector3 targetPosition;  // 0x8
        cFindSocialBandContext(const SP::cFindSocialBandContext *);
        cFindSocialBandContext();
    };

    static_assert(sizeof(cFindSocialBandContext) == 0x14, "SP::cFindSocialBandContext size mismatch vs pre-release PDB");
}
