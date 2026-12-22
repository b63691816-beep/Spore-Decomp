#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "SP/cShaderDataLightingInfo.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x3fbf2, size=0x1d0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataLightingInfo;
}
class cSPVector3;

namespace SP {
    class cEnvLightingCacheEntry
    {
    public:
        SP::cShaderDataLightingInfo mShaderData;  // 0x0
        cSPVector3 mPosition;  // 0x1c0
        cEnvLightingCacheEntry(const SP::cEnvLightingCacheEntry *);
        cEnvLightingCacheEntry();
    };

    static_assert(sizeof(cEnvLightingCacheEntry) == 0x1d0, "SP::cEnvLightingCacheEntry size mismatch vs pre-release PDB");
}
