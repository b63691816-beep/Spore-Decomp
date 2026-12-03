#pragma once
#include "SP/cLightingInfo.h"
#include "eastl/intrusive_list_node.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3fb85, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cLightingInfoInternal : public SP::cLightingInfo, public eastl::intrusive_list_node
    {
    public:
        cSPVector3 mPosition;  // 0xc
        int mLocalCellID;  // 0x18
        int mLocalCacheID;  // 0x1c
        int mEnvCacheID;  // 0x20
        cLightingInfoInternal(const SP::cLightingInfoInternal *);
        cLightingInfoInternal();
        ~cLightingInfoInternal();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLightingInfoInternal) == 0x24, "SP::cLightingInfoInternal size mismatch vs pre-release PDB");
}
