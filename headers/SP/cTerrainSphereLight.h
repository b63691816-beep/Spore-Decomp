#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x67d8, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cTerrainSphereLight
    {
    public:
        unsigned int mId;  // 0x0
        cSPVector3 mPosition;  // 0x4
        cSPVector3 mColor;  // 0x10
        float mRadius;  // 0x1c
        bool8 mDirty;  // 0x20
        cTerrainSphereLight(const SP::cTerrainSphereLight *);
        cTerrainSphereLight();
    };

    static_assert(sizeof(cTerrainSphereLight) == 0x24, "SP::cTerrainSphereLight size mismatch vs pre-release PDB");
}
