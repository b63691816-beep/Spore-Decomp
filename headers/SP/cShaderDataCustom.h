#pragma once
#include "SP/cShaderDataCustomParams.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x2411b, size=0x100
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataCustomParams;
}

namespace SP {
    class cShaderDataCustom
    {
    public:
        cShaderDataCustom(const SP::cShaderDataCustom *);
        cShaderDataCustom();
        void SetCustomParam(const unsigned short, float, float, float, float);
        cSPVector4 GetCustomParam(const unsigned short);
    protected:
        SP::cShaderDataCustomParams mCustomParams;  // 0x0
    };

    static_assert(sizeof(cShaderDataCustom) == 0x100, "SP::cShaderDataCustom size mismatch vs pre-release PDB");
}
