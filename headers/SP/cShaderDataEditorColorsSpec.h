#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x381de, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataEditorColorsSpec
    {
    public:
        enum __unnamed {
            kID = 531,
        };
        cSPVector4 mRGBA[2];  // 0x0  (was [32] in PDB dump: dim was bytes, sizeof(cSPVector4)=16)
        float mExponent;  // 0x20
        float mSpecStrength;  // 0x24
        float mInvBumpiness;  // 0x28
        float mGlossiness;  // 0x2c
        cShaderDataEditorColorsSpec(const SP::cShaderDataEditorColorsSpec *);
        cShaderDataEditorColorsSpec();
    };

    static_assert(sizeof(cShaderDataEditorColorsSpec) == 0x30, "SP::cShaderDataEditorColorsSpec size mismatch vs pre-release PDB");
}
