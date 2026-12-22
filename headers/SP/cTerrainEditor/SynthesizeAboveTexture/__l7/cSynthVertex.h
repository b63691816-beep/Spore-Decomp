#pragma once
#include "cSPVector2.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x57c43, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector2;
class cSPVector3;

namespace SP {
    namespace cTerrainEditor {
        namespace SynthesizeAboveTexture {
            namespace __l7 {
                class cSynthVertex
                {
                public:
                    cSPVector3 mPosition;  // 0x0
                    unsigned int mColor;  // 0xc
                    cSPVector2 mUV;  // 0x10
                    cSynthVertex(const SP::cTerrainEditor::SynthesizeAboveTexture::__l7::cSynthVertex *);
                    cSynthVertex();
                };

                static_assert(sizeof(cSynthVertex) == 0x18, "SP::cTerrainEditor::SynthesizeAboveTexture::__l7::cSynthVertex size mismatch vs pre-release PDB");
            }
        }
    }
}
