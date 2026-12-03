#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x193e9, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cContact
    {
    public:
        unsigned int id;  // 0x0
        unsigned int idObj1;  // 0x4
        unsigned int idObj2;  // 0x8
        cSPVector3 position;  // 0xc
        cSPVector3 normal;  // 0x18
        float separation;  // 0x24
        float accumulatedNormalImpulse;  // 0x28
        float accumulatedTangentImpulse;  // 0x2c
        float massNormal;  // 0x30
        float massTangent;  // 0x34
        float bias;  // 0x38
        int timestamp;  // 0x3c
        cContact(const SP::cContact *);
        cContact();
    };

    static_assert(sizeof(cContact) == 0x40, "SP::cContact size mismatch vs pre-release PDB");
}
