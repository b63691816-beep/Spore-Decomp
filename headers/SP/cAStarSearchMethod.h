#pragma once
#include "cSPVector3.h"
#include "SP/AStarInternal/cNodeIdx.h"
// Generated from App1.pdb TPI stream - type_index=0xcef8, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAStarSearchMethod
    {
    public:
        const char * debugName;  // 0x0
        bool8 (__near_c *startPath)(const cSPVector3 *, const cSPVector3 *, float, float);  // 0x4
        float (__near_c *costNN)(SP::AStarInternal::cNodeIdx, SP::AStarInternal::cNodeIdx);  // 0x8
        float (__near_c *costPN)(const cSPVector3 *, SP::AStarInternal::cNodeIdx);  // 0xc
        float (__near_c *estimate)(SP::AStarInternal::cNodeIdx, const cSPVector3 *, float, float);  // 0x10
    };

    static_assert(sizeof(cAStarSearchMethod) == 0x14, "SP::cAStarSearchMethod size mismatch vs pre-release PDB");
}
