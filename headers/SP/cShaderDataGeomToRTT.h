#pragma once
#include "cSPMatrix4.h"
// Generated from App1.pdb TPI stream - type_index=0x46265, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix4;

namespace SP {
    class cShaderDataGeomToRTT
    {
    public:
        enum __unnamed {
            kID = 522,
        };
        cShaderDataGeomToRTT(const SP::cShaderDataGeomToRTT *);
        cShaderDataGeomToRTT();
        void SetMatrix(const cSPMatrix4 *);
        cSPMatrix4 mMatrix;  // 0x0
    };

    static_assert(sizeof(cShaderDataGeomToRTT) == 0x40, "SP::cShaderDataGeomToRTT size mismatch vs pre-release PDB");
}
