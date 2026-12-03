#pragma once
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x4a8ac, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector4;

namespace SP {
    class cShaderDataPatchLocation
    {
    public:
        enum __unnamed {
            kID = 550,
        };
        cSPVector4 mPosition;  // 0x0
        cShaderDataPatchLocation(const SP::cShaderDataPatchLocation *);
        cShaderDataPatchLocation();
    };

    static_assert(sizeof(cShaderDataPatchLocation) == 0x10, "SP::cShaderDataPatchLocation size mismatch vs pre-release PDB");
}
