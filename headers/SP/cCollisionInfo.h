#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x12b5a, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameData;
}
class cSPVector3;

namespace SP {
    class cCollisionInfo
    {
    public:
        cCollisionInfo(const SP::cCollisionInfo *);
        cCollisionInfo();
        unsigned int collisionType;  // 0x0
        float impulseMag;  // 0x4
        cSPVector3 contactPoint;  // 0x8
        cSPVector3 collisionNormal;  // 0x14
        cSPVector3 impulseA;  // 0x20
        cSPVector3 impulseB;  // 0x2c
        cSPVector3 velocityA;  // 0x38
        cSPVector3 velocityB;  // 0x44
        cSPVector3 positionA;  // 0x50
        cSPVector3 positionB;  // 0x5c
        SP::cGameData * pGameDataA;  // 0x68
        SP::cGameData * pGameDataB;  // 0x6c
        float massA;  // 0x70
        float massB;  // 0x74
    };

    static_assert(sizeof(cCollisionInfo) == 0x78, "SP::cCollisionInfo size mismatch vs pre-release PDB");
}
