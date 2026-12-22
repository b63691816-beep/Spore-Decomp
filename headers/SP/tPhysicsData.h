#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xce6a, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocomotiveObject;
}
class cSPVector3;

namespace SP {
    class tPhysicsData
    {
    public:
        cSPVector3 velocity;  // 0x0
        float maxSpeed;  // 0xc
        float dt;  // 0x10
        SP::cLocomotiveObject * pEntity;  // 0x14
        tPhysicsData(const SP::tPhysicsData *);
        tPhysicsData();
    };

    static_assert(sizeof(tPhysicsData) == 0x18, "SP::tPhysicsData size mismatch vs pre-release PDB");
}
