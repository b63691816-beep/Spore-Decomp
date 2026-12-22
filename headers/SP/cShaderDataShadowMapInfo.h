#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x1ef8d, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataShadowMapInfo
    {
    public:
        enum __unnamed {
            kID = 547,
        };
        cSPVector4 mRangeAndStrength;  // 0x0
        cSPVector4 mWorldToShadowClipColumns[4];  // 0x10  (was [64] in PDB dump: dim was bytes, sizeof(cSPVector4)=16)
        cSPVector4 mWorldToShadowCameraColumns[3];  // 0x50  (was [48] in PDB dump: dim was bytes, sizeof(cSPVector4)=16)
        cShaderDataShadowMapInfo(const SP::cShaderDataShadowMapInfo *);
        cShaderDataShadowMapInfo();
    };

    static_assert(sizeof(cShaderDataShadowMapInfo) == 0x80, "SP::cShaderDataShadowMapInfo size mismatch vs pre-release PDB");
}
