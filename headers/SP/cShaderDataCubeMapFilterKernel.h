#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x416ae, size=0x90
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataCubeMapFilterKernel
    {
    public:
        enum __unnamed {
            kID = 575,
        };
        cSPVector4 mFilterTaps[9];  // 0x0  (was [144] in PDB dump: dim was bytes, sizeof(cSPVector4)=16)
        cShaderDataCubeMapFilterKernel(const SP::cShaderDataCubeMapFilterKernel *);
        cShaderDataCubeMapFilterKernel();
    };

    static_assert(sizeof(cShaderDataCubeMapFilterKernel) == 0x90, "SP::cShaderDataCubeMapFilterKernel size mismatch vs pre-release PDB");
}
