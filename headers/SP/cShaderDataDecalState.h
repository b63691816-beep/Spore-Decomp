#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x57370, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataDecalState
    {
    public:
        cSPVector4 mDecalColorTint;  // 0x0
        cSPVector4 mDirScaleU;  // 0x10
        cSPVector4 mDirScaleV;  // 0x20
        cShaderDataDecalState(const SP::cShaderDataDecalState *);
        cShaderDataDecalState();
    };

    static_assert(sizeof(cShaderDataDecalState) == 0x30, "SP::cShaderDataDecalState size mismatch vs pre-release PDB");
}
