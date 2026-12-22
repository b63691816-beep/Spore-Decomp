#pragma once
#include "cSPMatrix4.h"
// Generated from App1.pdb TPI stream - type_index=0x4626f, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPMatrix4;

namespace SP {
    class cShaderDataGeomToRTTViewTrans
    {
    public:
        enum __unnamed {
            kID = 523,
        };
        cShaderDataGeomToRTTViewTrans(const SP::cShaderDataGeomToRTTViewTrans *);
        cShaderDataGeomToRTTViewTrans();
        void SetMatrix(const cSPMatrix4 *);
        cSPMatrix4 mMatrix;  // 0x0
    };

    static_assert(sizeof(cShaderDataGeomToRTTViewTrans) == 0x40, "SP::cShaderDataGeomToRTTViewTrans size mismatch vs pre-release PDB");
}
