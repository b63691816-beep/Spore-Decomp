#pragma once
#include "SP/cShaderDataTintParams.h"
// Generated from App1.pdb TPI stream - type_index=0x4a892, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataTintParams;
}

namespace SP {
    class cShaderDataTint
    {
    public:
        cShaderDataTint(const SP::cShaderDataTint *);
        cShaderDataTint();
        void SetTintColor(float, float, float, float);
        void SetOff();
    protected:
        SP::cShaderDataTintParams mTintParams;  // 0x0
    };

    static_assert(sizeof(cShaderDataTint) == 0x10, "SP::cShaderDataTint size mismatch vs pre-release PDB");
}
