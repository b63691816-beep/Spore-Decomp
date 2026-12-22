#pragma once
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
// Generated from App1.pdb TPI stream - type_index=0xf8d9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace cSPUILayerManager {
    class cLayerInfo
    {
    public:
        EA::AutoRefCount_SP__cIModelWorld_ mpModelWorld;  // 0x0
        cLayerInfo(const cSPUILayerManager::cLayerInfo *);
        cLayerInfo();
        ~cLayerInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLayerInfo) == 0x4, "cSPUILayerManager::cLayerInfo size mismatch vs pre-release PDB");
}
