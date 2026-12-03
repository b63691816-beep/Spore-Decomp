#pragma once
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x57c34, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
class cSPVector4;

namespace SP {
    namespace cTerrainEditor {
        namespace SynthesizeAboveTextureDecal {
            namespace __l4 {
                class cDecalVertex
                {
                public:
                    cSPVector4 mPosition;  // 0x0
                    cSPVector3 mNormal;  // 0x10
                    unsigned int mColor;  // 0x1c
                    cSPVector4 mZeroUVLoc;  // 0x20
                    cSPVector4 mTexturePlane;  // 0x30
                    cSPVector4 mDirScaleU;  // 0x40
                    cSPVector4 mDirScaleV;  // 0x50
                    cSPVector4 mMiscParams;  // 0x60
                    cDecalVertex(const SP::cTerrainEditor::SynthesizeAboveTextureDecal::__l4::cDecalVertex *);
                    cDecalVertex();
                };

                static_assert(sizeof(cDecalVertex) == 0x70, "SP::cTerrainEditor::SynthesizeAboveTextureDecal::__l4::cDecalVertex size mismatch vs pre-release PDB");
            }
        }
    }
}
