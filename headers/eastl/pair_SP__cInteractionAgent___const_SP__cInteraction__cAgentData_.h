#pragma once
#include "SP/cInteraction_cAgentData.h"
// Fix #28 (Aug 27 2026): was #include "SP/cInteraction.h" - that's the
// circular-include ROOT (cInteraction.h -> map -> this pair -> back to
// cInteraction.h before cInteraction finishes defining itself). Only
// cAgentData (now standalone) is actually needed here.
// Generated from App1.pdb TPI stream - type_index=0xcd64, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractionAgent;
}

namespace eastl {
    class pair_SP__cInteractionAgent___const_SP__cInteraction__cAgentData_
    {
    public:
        SP::cInteractionAgent * first;  // 0x0
        SP::cInteraction_cAgentData second;  // 0x4
        pair_SP__cInteractionAgent___const_SP__cInteraction__cAgentData_(SP::cInteractionAgent * *, const SP::cInteraction_cAgentData *);
        pair_SP__cInteractionAgent___const_SP__cInteraction__cAgentData_();
    };

    static_assert(sizeof(pair_SP__cInteractionAgent___const_SP__cInteraction__cAgentData_) == 0xc, "eastl::pair_SP__cInteractionAgent___const_SP__cInteraction__cAgentData_ size mismatch vs pre-release PDB");
}
