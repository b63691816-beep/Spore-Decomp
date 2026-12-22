#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4627a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataEditorShadows
    {
    public:
        enum __unnamed {
            kID = 557,
        };
        cSPVector4 mShadowParams;  // 0x0
        cShaderDataEditorShadows(const SP::cShaderDataEditorShadows *);
        cShaderDataEditorShadows();
    };

    static_assert(sizeof(cShaderDataEditorShadows) == 0x10, "SP::cShaderDataEditorShadows size mismatch vs pre-release PDB");
}
