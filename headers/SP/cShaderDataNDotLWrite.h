#pragma once
#include "SP/cShaderDataNDotLParams.h"
// Generated from App1.pdb TPI stream - type_index=0x12196, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataNDotLParams;
}

namespace SP {
    class cShaderDataNDotLWrite
    {
    public:
        cShaderDataNDotLWrite();
        void SetParams(float);
        void GetParams(float *);
        void SetOff();
    protected:
        SP::cShaderDataNDotLParams mParams;  // 0x0
    };

    static_assert(sizeof(cShaderDataNDotLWrite) == 0x4, "SP::cShaderDataNDotLWrite size mismatch vs pre-release PDB");
}
