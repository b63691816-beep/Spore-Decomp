#pragma once
#include "cSPMatrix4.h"
// Generated from App1.pdb TPI stream - type_index=0x41699, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix4;

namespace SP {
    class cShaderDataTerrainBrushCubeMapRot
    {
    public:
        enum __unnamed {
            kID = 573,
        };
        cSPMatrix4 mRot;  // 0x0
        cShaderDataTerrainBrushCubeMapRot(const SP::cShaderDataTerrainBrushCubeMapRot *);
        cShaderDataTerrainBrushCubeMapRot();
    };

    static_assert(sizeof(cShaderDataTerrainBrushCubeMapRot) == 0x40, "SP::cShaderDataTerrainBrushCubeMapRot size mismatch vs pre-release PDB");
}
