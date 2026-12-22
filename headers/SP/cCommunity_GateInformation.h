#pragma once
#include "cSPVector3.h"
namespace SP {
    class cCommunity_GateInformation
    {
    public:
        cSPVector3 innerPoint;  // 0x0
        cSPVector3 outerPoint;  // 0xc
        cSPVector3 gatePlaneAttractor1;  // 0x18
        cSPVector3 gatePlaneAttractor2;  // 0x24
        cCommunity_GateInformation(const SP::cCommunity_GateInformation *);
        cCommunity_GateInformation();
    };
}
