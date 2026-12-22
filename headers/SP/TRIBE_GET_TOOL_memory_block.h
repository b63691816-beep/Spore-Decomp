#pragma once
#include "EA/AutoRefCount_SP__cTribeTool_.h"
// Generated from App1.pdb TPI stream - type_index=0x20e77, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_GET_TOOL_memory_block
    {
    public:
        enum eGetToolState {
            kNone = 0,
            kInSubInteraction = 1,
            kMoveToWithinRange = 2,
            kMovingToWithinRange = 3,
            kMoveToSpotOnCircle = 4,
            kWaitForAvailableSlot = 5,
            kWaitingInCircle = 6,
            kReachForTool = 7,
            kReactionAnimation = 8,
        };
        enum __unnamed {
            kEquipToolEffect = 89479663,
        };
        unsigned int mState;  // 0x0
        EA::AutoRefCount_SP__cTribeTool_ mpTool;  // 0x4
        bool8 mbSuccessful;  // 0x8
        int mSlotIdx;  // 0xc
        int mWaitTicks;  // 0x10
        TRIBE_GET_TOOL_memory_block(const SP::TRIBE_GET_TOOL_memory_block *);
        TRIBE_GET_TOOL_memory_block();
        ~TRIBE_GET_TOOL_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_GET_TOOL_memory_block) == 0x14, "SP::TRIBE_GET_TOOL_memory_block size mismatch vs pre-release PDB");
}
