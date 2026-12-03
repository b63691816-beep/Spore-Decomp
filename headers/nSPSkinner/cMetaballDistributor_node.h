#pragma once
#include "cSPVector3.h"

// Extracted from nSPSkinner::cMetaballDistributor::node (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cMetaballDistributor_node
    {
    public:
        cSPVector3 p;  // 0x0
        float s;  // 0xc
        float r;  // 0x10
        unsigned int UserData;  // 0x14
        cMetaballDistributor_node(const nSPSkinner::cMetaballDistributor_node *);
        cMetaballDistributor_node(const cSPVector3 *, float, float, unsigned int);
    };
}
