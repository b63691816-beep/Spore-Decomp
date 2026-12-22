#pragma once
#include "SP/eCollisionResult.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x19497, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eCollisionResult;
}
class cSPVector3;

namespace SP {
    class cCollisionResult
    {
    public:
        unsigned int idSource;  // 0x0
        unsigned int idTarget;  // 0x4
        SP::eCollisionResult result;  // 0x8
        int sourcePartIndex;  // 0xc
        int targetPartIndex;  // 0x10
        float overlap;  // 0x14
        cSPVector3 pos;  // 0x18
        cSPVector3 dir;  // 0x24
        cCollisionResult(const SP::cCollisionResult *);
        cCollisionResult();
    };

    static_assert(sizeof(cCollisionResult) == 0x30, "SP::cCollisionResult size mismatch vs pre-release PDB");
}
