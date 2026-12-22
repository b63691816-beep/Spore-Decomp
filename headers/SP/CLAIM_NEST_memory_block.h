#pragma once
#include "EA/ResourceMan/Key.h"
#include "EA/AutoRefCount_SP__cNest_.h"
// Generated from App1.pdb TPI stream - type_index=0x21927, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class CLAIM_NEST_memory_block
    {
    public:
        enum InteractionState {
            kNavigating = 0,
            kBeginClaiming = 1,
            kCelebrateClaim = 2,
            kDone = 3,
        };
        SP::CLAIM_NEST_memory_block::InteractionState mState;  // 0x0
        EA::AutoRefCount_SP__cNest_ mpNest;  // 0x4
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x8
        unsigned int mClaimAnim;  // 0xc
        EA::ResourceMan::Key mNestModel;  // 0x10
        bool8 mbClaimedNest;  // 0x1c
        CLAIM_NEST_memory_block(const SP::CLAIM_NEST_memory_block *);
        CLAIM_NEST_memory_block();
        ~CLAIM_NEST_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CLAIM_NEST_memory_block) == 0x20, "SP::CLAIM_NEST_memory_block size mismatch vs pre-release PDB");
}
