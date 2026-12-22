#pragma once
#include "cSPVector3.h"
namespace SP {
    class cCommunity_StructureForceLine
    {
    public:
        cSPVector3 end1;  // 0x0
        cSPVector3 end2;  // 0xc
        cSPVector3 center;  // 0x18
        cSPVector3 cornerAttractor1;  // 0x24
        cSPVector3 cornerAttractor2;  // 0x30
        cSPVector3 outwardNormal;  // 0x3c
        cSPVector3 normalizedLine;  // 0x48
        float lineLength;  // 0x54
        cCommunity_StructureForceLine(const SP::cCommunity_StructureForceLine *);
        cCommunity_StructureForceLine();
    };
}
