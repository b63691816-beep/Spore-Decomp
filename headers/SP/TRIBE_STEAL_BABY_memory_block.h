#pragma once
#include "EA/AutoRefCount_SP__cBabySack_.h"
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
// Generated from App1.pdb TPI stream - type_index=0x21ad1, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_STEAL_BABY_memory_block
    {
    public:
        enum eStealBabyState {
            kStealBabyBegin = 0,
            kStealBabyTakeOutSack = 1,
            kStealBabyTakeOutSack2 = 2,
            kStealBabyWalkingWithSack = 3,
            kStealBabyComeHither = 4,
            kStealBabyGetInTheSack = 5,
            kStealBabyGetInTheSack2 = 6,
            kStealBabyHappyHop = 7,
            kStealBabyRetrieveSack = 8,
            kStealBabyPickupSack = 9,
            kStealBabyPickupSack2 = 10,
            kStealBabyWalkWithSack = 11,
            kStealBabyRunWithSack = 12,
            kStealBabyEnterHut = 13,
            kStealBabyGetLured = 14,
            kStealBabyGetStolen = 15,
            kStealBabySupport = 16,
        };
        unsigned int mState;  // 0x0
        EA::AutoRefCount_SP__cSPCreatureCitizen_ mpTargetBaby;  // 0x4
        EA::AutoRefCount_SP__cSPCreatureCitizen_ mpTribeMember;  // 0x8
        EA::AutoRefCount_SP__cBabySack_ mpSack;  // 0xc
        TRIBE_STEAL_BABY_memory_block(const SP::TRIBE_STEAL_BABY_memory_block *);
        TRIBE_STEAL_BABY_memory_block();
        ~TRIBE_STEAL_BABY_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_STEAL_BABY_memory_block) == 0x10, "SP::TRIBE_STEAL_BABY_memory_block size mismatch vs pre-release PDB");
}
