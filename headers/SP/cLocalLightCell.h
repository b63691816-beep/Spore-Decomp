#pragma once
#include "SP/cLocalLightList.h"
#include "eastl/intrusive_list_SP__cLightingInfoInternal_.h"
// Generated from App1.pdb TPI stream - type_index=0x3fb12, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLocalLightList;
}

namespace SP {
    class cLocalLightCell
    {
    public:
        SP::cLocalLightList mLights;  // 0x0
        eastl::intrusive_list_SP__cLightingInfoInternal_ mSamples;  // 0x24
        cLocalLightCell(const SP::cLocalLightCell *);
        cLocalLightCell();
        ~cLocalLightCell();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLocalLightCell) == 0x2c, "SP::cLocalLightCell size mismatch vs pre-release PDB");
}
