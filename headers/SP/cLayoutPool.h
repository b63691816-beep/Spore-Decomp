#pragma once
#include "EA/AutoRefCount_cSPUILayout_.h"
// Generated from App1.pdb TPI stream - type_index=0x189b6, size=0x140
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLayoutPool
    {
    public:
        EA::AutoRefCount_cSPUILayout_ layouts[64];  // 0x0  (was [256] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_cSPUILayout_)=4)
        bool8 allocated[64];  // 0x100
        cLayoutPool(const SP::cLayoutPool *);
        cLayoutPool();
        ~cLayoutPool();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLayoutPool) == 0x140, "SP::cLayoutPool size mismatch vs pre-release PDB");
}
