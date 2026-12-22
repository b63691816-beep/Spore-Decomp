#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x381b5, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataEditorColors
    {
    public:
        enum __unnamed {
            kID = 530,
        };
        cSPVector4 mRGBA[2];  // 0x0  (was [32] in PDB dump: dim was bytes, sizeof(cSPVector4)=16)
        cShaderDataEditorColors(const SP::cShaderDataEditorColors *);
        cShaderDataEditorColors();
    };

    static_assert(sizeof(cShaderDataEditorColors) == 0x20, "SP::cShaderDataEditorColors size mismatch vs pre-release PDB");
}
