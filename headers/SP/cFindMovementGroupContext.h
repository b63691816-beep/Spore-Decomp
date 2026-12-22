#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20e08, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureCitizen;
}
class cSPVector3;

namespace SP {
    class cFindMovementGroupContext
    {
    public:
        SP::cSPCreatureCitizen * pTribeMember;  // 0x0
        cSPVector3 destination;  // 0x4
        cFindMovementGroupContext(const SP::cFindMovementGroupContext *);
        cFindMovementGroupContext();
    };

    static_assert(sizeof(cFindMovementGroupContext) == 0x10, "SP::cFindMovementGroupContext size mismatch vs pre-release PDB");
}
