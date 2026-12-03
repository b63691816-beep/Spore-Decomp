#pragma once
#include "cSPQuaternion.h"
// Generated from App1.pdb TPI stream - type_index=0x332fc, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPQuaternion;

namespace SP {
    class cCameraQuaternionMessage
    {
    public:
        cSPQuaternion mValue;  // 0x0
        cCameraQuaternionMessage(const SP::cCameraQuaternionMessage *);
        cCameraQuaternionMessage();
    };

    static_assert(sizeof(cCameraQuaternionMessage) == 0x10, "SP::cCameraQuaternionMessage size mismatch vs pre-release PDB");
}
