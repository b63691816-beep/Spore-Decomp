#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xea95, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cTribeChatArea
    {
    public:
        cSPVector3 position;  // 0x0
        float radius;  // 0xc
        bool8 bReserved;  // 0x10
        cTribeChatArea(const SP::cTribeChatArea *);
        cTribeChatArea();
    };

    static_assert(sizeof(cTribeChatArea) == 0x14, "SP::cTribeChatArea size mismatch vs pre-release PDB");
}
