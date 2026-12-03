#pragma once
#include "nSPBehaviorTree/behavior_tree_memory.h"
// Extracted from SP::SP::cBehaviorTreeData (nested class) to break circular include.
// SP/cBehaviorTreeData.h includes an eastl container of this type before cBehaviorTreeData is fully parsed.
// The `using cDebugInfo = SP::cBehaviorTreeData_cDebugInfo;` alias in SP/cBehaviorTreeData.h preserves the original nested-name spelling.
namespace SP {
    class cBehaviorTreeData_cDebugInfo
    {
    public:
        nSPBehaviorTree::decider * pDeciderSnapshot[6];  // 0x0  (was [24] in PDB dump: dim was bytes, sizeof(nSPBehaviorTree::decider *)=4)
        int depth;  // 0x18
        float time;  // 0x1c
    };
}
