#pragma once
#include "EA/AutoRefCount_SP__cTribeHut_.h"
#include "EA/AutoRefCount_SP__cTribeTool_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20e82, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class TRIBE_DESTROY_TOOL_memory_block
    {
    public:
        enum eDestroyToolState {
            kNone = 0,
            kMoveToTribe = 1,
            kStartChanting = 2,
            kWaitingToCharge = 3,
            kBeginCharge = 4,
            kMoveToWithinRange = 5,
            kMovingToWithinRange = 6,
            kMoveToSpotOnCircle = 7,
            kInSubInteraction = 8,
            kWaitingInCircle = 9,
            kWaitForSlot = 10,
            kCheer = 11,
            kDone = 12,
        };
        enum __unnamed {
            kANIM_BATTLE_READY = 90692422,
            kANIM_BATTLE_YELL = 90692427,
            kANIM_BATTLE_ROAR = 93433921,
            kANIM_BATTLE_AXE = 93433848,
            kANIM_BATTLE_CLUB = 93433881,
            kANIM_BATTLE_SPEAR = 93433905,
            kANIM_ANGRY_CHARGE = 315387,
        };
        unsigned int mState;  // 0x0
        EA::AutoRefCount_SP__cTribeHut_ mpHut;  // 0x4
        EA::AutoRefCount_SP__cTribeTool_ mpTool;  // 0x8
        EA::AutoRefCount_SP__cTribe_ mpTargetTribe;  // 0xc
        bool8 mbIsATool;  // 0x10
        bool8 mbSuccessful;  // 0x11
        int mSlotIdx;  // 0x14
        cSPVector3 mSlotPos;  // 0x18
        float mRefresh;  // 0x24
        TRIBE_DESTROY_TOOL_memory_block(const SP::TRIBE_DESTROY_TOOL_memory_block *);
        TRIBE_DESTROY_TOOL_memory_block();
        ~TRIBE_DESTROY_TOOL_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_DESTROY_TOOL_memory_block) == 0x28, "SP::TRIBE_DESTROY_TOOL_memory_block size mismatch vs pre-release PDB");
}
