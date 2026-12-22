#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x58428, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    namespace cTerrainSphere {
        namespace UpdateColorMap {
            namespace __l5 {
                class cVertex
                {
                public:
                    cSPVector3 mPosition;  // 0x0
                    unsigned int mColor;  // 0xc
                    cSPVector3 mUV;  // 0x10
                    cVertex(const SP::cTerrainSphere::UpdateColorMap::__l5::cVertex *);
                    cVertex();
                };

                static_assert(sizeof(cVertex) == 0x1c, "SP::cTerrainSphere::UpdateColorMap::__l5::cVertex size mismatch vs pre-release PDB");
            }
        }
    }
}
