#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
// Generated from App1.pdb TPI stream - type_index=0x21c06, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_MATE_memory_block
    {
    public:
        enum eMateState {
            kUninitialized = 0,
            kFindPartner = 1,
            kMeetPartner = 2,
            kForeplay = 3,
            kFirstGoToEntrance = 4,
            kSecondGoToEntrance = 5,
            kGoInHut = 6,
            kMating = 7,
            kFirstLeaveHut = 8,
            kSecondLeaveHut = 9,
            kFollowingLead = 10,
        };
        unsigned int mState;  // 0x0
        EA::AutoRefCount_SP__cSPCreatureCitizen_ mpTribeMember;  // 0x4
        float mAlphaStart;  // 0x8
        float mAlphaRange;  // 0xc
        TRIBE_MATE_memory_block(const SP::TRIBE_MATE_memory_block *);
        TRIBE_MATE_memory_block();
        ~TRIBE_MATE_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_MATE_memory_block) == 0x10, "SP::TRIBE_MATE_memory_block size mismatch vs pre-release PDB");
}
