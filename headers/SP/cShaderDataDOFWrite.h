#pragma once
#include "SP/cShaderDataDOFParams.h"
// Generated from App1.pdb TPI stream - type_index=0x1218a, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataDOFParams;
}

namespace SP {
    class cShaderDataDOFWrite
    {
    public:
        cShaderDataDOFWrite();
        void SetParams(float, float);
        void GetParams(float *, float *);
        void SetOff();
    protected:
        SP::cShaderDataDOFParams mParams;  // 0x0
    };

    static_assert(sizeof(cShaderDataDOFWrite) == 0x8, "SP::cShaderDataDOFWrite size mismatch vs pre-release PDB");
}
