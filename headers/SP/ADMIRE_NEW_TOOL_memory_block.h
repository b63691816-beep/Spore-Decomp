#pragma once
#include "SP/eTribeToolType.h"
#include "EA/AutoRefCount_SP__cTribeTool_.h"
// Generated from App1.pdb TPI stream - type_index=0x20e6c, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eTribeToolType;
}
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class ADMIRE_NEW_TOOL_memory_block
    {
    public:
        enum __unnamed {
            kReserveSlot = 0,
            kApproachingTool = 1,
            kAdmire = 2,
        };
        EA::AutoRefCount_SP__cTribeTool_ mpTool;  // 0x0
        SP::eTribeToolType mToolType;  // 0x4
        unsigned int mState;  // 0x8
        int mSlotIdx;  // 0xc
        nSPCreatureAnim::anim_handle_t * mAnimationHandle;  // 0x10
        ADMIRE_NEW_TOOL_memory_block(const SP::ADMIRE_NEW_TOOL_memory_block *);
        ADMIRE_NEW_TOOL_memory_block();
        ~ADMIRE_NEW_TOOL_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ADMIRE_NEW_TOOL_memory_block) == 0x14, "SP::ADMIRE_NEW_TOOL_memory_block size mismatch vs pre-release PDB");
}
