#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
// Generated from App1.pdb TPI stream - type_index=0x21ff2, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class AVATAR_PARTY_memory_block
    {
    public:
        enum state {
            kCallToPosse = 0,
            kParty = 1,
        };
        SP::AVATAR_PARTY_memory_block::state mState;  // 0x0
        nSPCreatureAnim::anim_handle_t * mOrderAnim;  // 0x4
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpTargetAnimal;  // 0x8
        AVATAR_PARTY_memory_block(const SP::AVATAR_PARTY_memory_block *);
        AVATAR_PARTY_memory_block();
        ~AVATAR_PARTY_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AVATAR_PARTY_memory_block) == 0xc, "SP::AVATAR_PARTY_memory_block size mismatch vs pre-release PDB");
}
