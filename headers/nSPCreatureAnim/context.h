#pragma once
#include "nSPCreatureAnim/context_target.h"
// Generated from App1.pdb TPI stream - type_index=0x14b77, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class context_target;
}

namespace nSPCreatureAnim {
    class context
    {
    public:
        enum flags {
            SECONDARY_ENABLED = 1,
            SECONDARY_ACTION_MASK = 6,
            SECONDARY_ACTION_NONE = 0,
            SECONDARY_ACTION_LOOKAT = 2,
            SECONDARY_ACTION_UNUSED_2 = 4,
            SECONDARY_ACTION_UNUSED_3 = 6,
            NUM_SECONDARY_ACTIONS = 2,
            SECONDARY_DIRECTIONAL_ONLY = 8,
            GROUND_RELATIVE = 16,
            SECONDARY_USE_REST_POSE = 32,
        };
        enum __unnamed {
            NumTargets = 2,
        };
        unsigned long Flags;  // 0x0
        nSPCreatureAnim::context_target Primary;  // 0x4
        nSPCreatureAnim::context_target Secondary;  // 0x14
        // view (C++03: ctor type in union; overlaps Primary+Secondary @0x4): nSPCreatureAnim::context_target Targets[2];  // 0x4  (was [32] in PDB dump: dim was bytes, sizeof(nSPCreatureAnim::context_target)=16)
        context();
    };

    static_assert(sizeof(context) == 0x24, "nSPCreatureAnim::context size mismatch vs pre-release PDB");
}
