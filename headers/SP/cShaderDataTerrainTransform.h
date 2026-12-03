#pragma once
#include "cSPMatrix4.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x57772, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix4;
class cSPVector4;

namespace SP {
    class cShaderDataTerrainTransform
    {
    public:
        cSPMatrix4 mWorldToClip;  // 0x0
        cSPVector4 mQuadUVXForm;  // 0x40
        cSPVector4 mQuadMorphValue;  // 0x50
        cSPVector4 mQuadFaceElemMap;  // 0x60
        cSPVector4 mQuadFaceSignMap;  // 0x70
        cShaderDataTerrainTransform(const SP::cShaderDataTerrainTransform *);
        cShaderDataTerrainTransform();
    };

    static_assert(sizeof(cShaderDataTerrainTransform) == 0x80, "SP::cShaderDataTerrainTransform size mismatch vs pre-release PDB");
}
