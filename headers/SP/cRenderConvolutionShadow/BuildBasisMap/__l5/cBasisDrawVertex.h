#pragma once
#include "cSPVector2.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x4a96d, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace SP {
    namespace cRenderConvolutionShadow {
        namespace BuildBasisMap {
            namespace __l5 {
                class cBasisDrawVertex
                {
                public:
                    cSPVector3 mPosition;  // 0x0
                    unsigned int mColor;  // 0xc
                    cSPVector2 mUV;  // 0x10
                    cBasisDrawVertex(const SP::cRenderConvolutionShadow::BuildBasisMap::__l5::cBasisDrawVertex *);
                    cBasisDrawVertex();
                };

                static_assert(sizeof(cBasisDrawVertex) == 0x18, "SP::cRenderConvolutionShadow::BuildBasisMap::__l5::cBasisDrawVertex size mismatch vs pre-release PDB");
            }
        }
    }
}
