#pragma once
#include "cSPVector2.h"
// Generated from App1.pdb TPI stream - type_index=0x34dce, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;

namespace nSPSkinner {
    class cMeshPosition
    {
    public:
        unsigned int mTriIndex;  // 0x0
        cSPVector2 mUV;  // 0x4
        void Set(unsigned int, float, float);
        void Set(unsigned int, cSPVector2);
        cMeshPosition(const nSPSkinner::cMeshPosition *);
        cMeshPosition();
    };

    static_assert(sizeof(cMeshPosition) == 0xc, "nSPSkinner::cMeshPosition size mismatch vs pre-release PDB");
}
