#pragma once
#include "SP/cActionCircle.h"
#include "SP/cTribeGameBehaviorParty_cAgentInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x21bc2, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractionAgent;
}

namespace eastl {
    class pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorParty__cAgentInfo_
    {
    public:
        SP::cInteractionAgent * first;  // 0x0
        SP::cTribeGameBehaviorParty_cAgentInfo second;  // 0x4
        pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorParty__cAgentInfo_(SP::cInteractionAgent * *, const SP::cTribeGameBehaviorParty_cAgentInfo *);
        pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorParty__cAgentInfo_();
    };

    static_assert(sizeof(pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorParty__cAgentInfo_) == 0x14, "eastl::pair_SP__cInteractionAgent___const_SP__cTribeGameBehaviorParty__cAgentInfo_ size mismatch vs pre-release PDB");
}
