#pragma once
#include "cSPVector2.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x5843e, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace SP {
    namespace cTerrainSphereImpostorJob {
        namespace DrawLayer {
            namespace __l35 {
                class cImpostorVertex
                {
                public:
                    cSPVector3 mPosition;  // 0x0
                    unsigned int mColor;  // 0xc
                    cSPVector2 mUV;  // 0x10
                    cImpostorVertex(const SP::cTerrainSphereImpostorJob::DrawLayer::__l35::cImpostorVertex *);
                    cImpostorVertex();
                };

                static_assert(sizeof(cImpostorVertex) == 0x18, "SP::cTerrainSphereImpostorJob::DrawLayer::__l35::cImpostorVertex size mismatch vs pre-release PDB");
            }
        }
    }
}
