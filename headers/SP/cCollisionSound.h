#pragma once
#include "SP/eCellSoundID.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x191c5, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eCellSoundID;
}
class cSPVector3;

namespace SP {
    class cCollisionSound
    {
    public:
        unsigned int idSource;  // 0x0
        unsigned int idTarget;  // 0x4
        int startTimestamp;  // 0x8
        int lastTimestamp;  // 0xc
        cSPVector3 pos;  // 0x10
        bool8 impact;  // 0x1c
        SP::eCellSoundID impactSound;  // 0x20
        SP::eCellSoundID dragSound;  // 0x24
        cCollisionSound(const SP::cCollisionSound *);
        cCollisionSound();
    };

    static_assert(sizeof(cCollisionSound) == 0x28, "SP::cCollisionSound size mismatch vs pre-release PDB");
}
