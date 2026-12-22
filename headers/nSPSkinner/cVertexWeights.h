#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x34dd8, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace nSPSkinner {
    class cVertexWeights
    {
    public:
        unsigned char mBones[4];  // 0x0
        cSPVector4 mWeights;  // 0x4
        cVertexWeights(const nSPSkinner::cVertexWeights *);
        cVertexWeights();
    };

    static_assert(sizeof(cVertexWeights) == 0x14, "nSPSkinner::cVertexWeights size mismatch vs pre-release PDB");
}
