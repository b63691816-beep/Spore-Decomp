#pragma once
#include "SP/cTribeGameBehaviorFeedBaby_cAgentInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x21ec8, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractionAgent;
}

namespace eastl {
    class pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFeedBaby__cAgentInfo_
    {
    public:
        SP::cInteractionAgent * first;  // 0x0
        SP::cTribeGameBehaviorFeedBaby_cAgentInfo second;  // 0x4
        pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFeedBaby__cAgentInfo_(SP::cInteractionAgent * *, const SP::cTribeGameBehaviorFeedBaby_cAgentInfo *);
        pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFeedBaby__cAgentInfo_();
    };

    static_assert(sizeof(pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFeedBaby__cAgentInfo_) == 0x8, "eastl::pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFeedBaby__cAgentInfo_ size mismatch vs pre-release PDB");
}
