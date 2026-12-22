#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "SP/cShaderDataLightingInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x3fb2c, size=0x1d0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLightingInfoInternal;
}
namespace SP {
    class cShaderDataLightingInfo;
}

namespace SP {
    class cLocalLightingCacheEntry
    {
    public:
        SP::cShaderDataLightingInfo mShaderData;  // 0x0
        SP::cLightingInfoInternal * mInfo;  // 0x1c0
        cLocalLightingCacheEntry(const SP::cLocalLightingCacheEntry *);
        cLocalLightingCacheEntry();
    };

    static_assert(sizeof(cLocalLightingCacheEntry) == 0x1d0, "SP::cLocalLightingCacheEntry size mismatch vs pre-release PDB");
}
