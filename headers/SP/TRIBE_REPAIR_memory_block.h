#pragma once
#include "EA/AutoRefCount_SP__cTribeHut_.h"
#include "EA/AutoRefCount_SP__cTribeTool_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
// Generated from App1.pdb TPI stream - type_index=0x20f7e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_REPAIR_memory_block
    {
    public:
        enum eRepairState {
            kNone = 0,
            kStartAnimations = 1,
            kMoveToWithinRange = 2,
            kMovingToWithinRange = 3,
            kMoveToSpotOnCircle = 4,
            kCheer = 5,
            kReadyTool1 = 6,
            kReadyTool2 = 7,
            kSwitchTool = 8,
            kHealing = 9,
        };
        enum __unnamed {
            kANIM_FIRE_FIGHT_START = 90357119,
            kANIM_FIRE_FIGHT_LOOP = 90357124,
            kANIM_FIRE_FIGHT_END = 90357129,
            kANIM_REPAIR_HAMMER = 90431580,
            kANIM_REPAIR_PATCH = 90431586,
        };
        unsigned int mState;  // 0x0
        EA::AutoRefCount_SP__cTribeHut_ mpHut;  // 0x4
        EA::AutoRefCount_SP__cTribeTool_ mpTool;  // 0x8
        EA::AutoRefCount_SP__cTribe_ mpTargetTribe;  // 0xc
        bool8 mbIsATool;  // 0x10
        bool8 mbSuccessful;  // 0x11
        bool8 mbHammer;  // 0x12
        int mSlotIdx;  // 0x14
        float mRefresh;  // 0x18
        TRIBE_REPAIR_memory_block(const SP::TRIBE_REPAIR_memory_block *);
        TRIBE_REPAIR_memory_block();
        ~TRIBE_REPAIR_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_REPAIR_memory_block) == 0x1c, "SP::TRIBE_REPAIR_memory_block size mismatch vs pre-release PDB");
}
