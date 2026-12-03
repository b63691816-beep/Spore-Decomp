#pragma once
#include "SP/cMaterial.h"
// Generated from App1.pdb TPI stream - type_index=0x1256b, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMaterialInstance : public SP::cMaterial
    {
    public:
        int AddRef();
        int Release();
    protected:
        int mRefCount;  // 0x14
    };

    static_assert(sizeof(cMaterialInstance) == 0x18, "SP::cMaterialInstance size mismatch vs pre-release PDB");
}
