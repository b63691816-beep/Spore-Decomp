#pragma once
#include "SP/cTribeGameBehaviorFish_cAgentInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x2036d, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractionAgent;
}

namespace eastl {
    class pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFish__cAgentInfo_
    {
    public:
        SP::cInteractionAgent * first;  // 0x0
        SP::cTribeGameBehaviorFish_cAgentInfo second;  // 0x8
        pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFish__cAgentInfo_(const eastl::pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFish__cAgentInfo_ *);
        pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFish__cAgentInfo_(SP::cInteractionAgent * *, const SP::cTribeGameBehaviorFish_cAgentInfo *);
        pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFish__cAgentInfo_();
        ~pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFish__cAgentInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFish__cAgentInfo_) == 0x70, "eastl::pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorFish__cAgentInfo_ size mismatch vs pre-release PDB");
}
