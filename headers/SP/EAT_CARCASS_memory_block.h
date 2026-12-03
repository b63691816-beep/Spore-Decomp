#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
// Generated from App1.pdb TPI stream - type_index=0x21fd5, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class EAT_CARCASS_memory_block
    {
    public:
        enum InteractionState {
            kNavigating = 0,
            kEatLoopStart = 1,
            kEating = 2,
            kEatLoopStop = 3,
            kGrowling = 4,
        };
        SP::EAT_CARCASS_memory_block::InteractionState mState;  // 0x0
        EA::AutoRefCount_SP__cSPCreatureBase_ pCarcass;  // 0x4
        bool8 mbGiveDNAPoints;  // 0x8
        bool8 mbGiveHealthPoints;  // 0x9
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0xc
        unsigned int mEatAnim;  // 0x10
        unsigned long mSelected_bidx;  // 0x14
        EAT_CARCASS_memory_block(const SP::EAT_CARCASS_memory_block *);
        EAT_CARCASS_memory_block();
        ~EAT_CARCASS_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(EAT_CARCASS_memory_block) == 0x18, "SP::EAT_CARCASS_memory_block size mismatch vs pre-release PDB");
}
