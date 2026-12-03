#pragma once
#include "cSPVector2.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x59e7c, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace SP {
    namespace cAppModeCreatureAnimViewer {
        namespace DrawLayer {
            namespace __l8 {
                class cVertex
                {
                public:
                    cSPVector3 mPosition;  // 0x0
                    cSPVector3 mNormal;  // 0xc
                    unsigned int mColor;  // 0x18
                    cSPVector2 mTexCoords;  // 0x1c
                    cVertex(const SP::cAppModeCreatureAnimViewer::DrawLayer::__l8::cVertex *);
                    cVertex();
                };

                static_assert(sizeof(cVertex) == 0x24, "SP::cAppModeCreatureAnimViewer::DrawLayer::__l8::cVertex size mismatch vs pre-release PDB");
            }
        }
    }
}
