#pragma once
#include "SP/cInteraction_AgentState.h"
// Extracted from SP::cInteraction (was nested class cAgentData) - Fix #28
// (Aug 27 2026) to break circular include: eastl::pair/map headers used
// by cInteraction.h itself need cAgentData complete (by-value field),
// but cAgentData was defined INSIDE cInteraction, which wasn't finished
// defining itself yet when those eastl headers got included. Same root
// cause/technique as Fix #12/#16 (nested-type circular-include
// extraction). See cInteraction.h for the `using cAgentData = ...` alias
// that preserves the original SP::cInteraction::cAgentData spelling.

namespace SP {
    class cInteraction_cAgentData
    {
    public:
        cInteraction_cAgentData();
        SP::cInteraction_AgentState mState;  // 0x0
        unsigned int mSleepTimeout;  // 0x4
    };
}
