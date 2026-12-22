#pragma once
#include "cSPVector2.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2cc71, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace SP {
    namespace cNationalBoundaryRibbon {
        namespace DrawBoundary {
            namespace __l2 {
                class cLocalVertex
                {
                public:
                    cSPVector3 point;  // 0x0
                    unsigned int color;  // 0xc
                    cSPVector2 tex;  // 0x10
                    cLocalVertex(const SP::cNationalBoundaryRibbon::DrawBoundary::__l2::cLocalVertex *);
                    cLocalVertex();
                };

                static_assert(sizeof(cLocalVertex) == 0x18, "SP::cNationalBoundaryRibbon::DrawBoundary::__l2::cLocalVertex size mismatch vs pre-release PDB");
            }
        }
    }
}
