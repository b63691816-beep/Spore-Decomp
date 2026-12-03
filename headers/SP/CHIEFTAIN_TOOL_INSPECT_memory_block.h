#pragma once
#include "SP/CHIEFTAIN_TOOL_INSPECT_memory_block.h"
#include "SP/eTribeToolType.h"
// Generated from App1.pdb TPI stream - type_index=0x20ed5, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eTribeToolType;
}
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class CHIEFTAIN_TOOL_INSPECT_memory_block
    {
    public:
        enum __unnamed {
            kFindTool = 0,
            kMoveToTool = 1,
            kInspectTool = 2,
        };
        nSPCreatureAnim::anim_handle_t * mAnimationHandle;  // 0x0
        unsigned int mState;  // 0x4
        int mSlotIdx;  // 0x8
        SP::eTribeToolType mToolType;  // 0xc
    };

    static_assert(sizeof(CHIEFTAIN_TOOL_INSPECT_memory_block) == 0x10, "SP::CHIEFTAIN_TOOL_INSPECT_memory_block size mismatch vs pre-release PDB");
}
