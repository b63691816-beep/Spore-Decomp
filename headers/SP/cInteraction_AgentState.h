#pragma once
// Extracted from SP::cInteraction (was nested enum AgentState) - Fix #28
// (Aug 27 2026) to break circular include: eastl::pair/map for
// cAgentData needed AgentState complete before cInteraction.h finishes
// defining cInteraction itself. See cInteraction.h for the alias.

namespace SP {
    enum cInteraction_AgentState {
        kActive_AgentState = 0,
        kSuspended_AgentState = 1,
    };
}
