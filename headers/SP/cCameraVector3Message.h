#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1f45a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cCameraVector3Message
    {
    public:
        cSPVector3 mValue;  // 0x0
        cCameraVector3Message(const SP::cCameraVector3Message *);
        cCameraVector3Message();
    };

    static_assert(sizeof(cCameraVector3Message) == 0xc, "SP::cCameraVector3Message size mismatch vs pre-release PDB");
}
