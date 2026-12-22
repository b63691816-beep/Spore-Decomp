#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4a83a, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataMaterialColor
    {
    public:
        enum __unnamed {
            kID = 569,
        };
        cSPVector4 mMaterialColor;  // 0x0
        cShaderDataMaterialColor(const SP::cShaderDataMaterialColor *);
        cShaderDataMaterialColor();
    };

    static_assert(sizeof(cShaderDataMaterialColor) == 0x10, "SP::cShaderDataMaterialColor size mismatch vs pre-release PDB");
}
