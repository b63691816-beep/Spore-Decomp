#pragma once
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
// Generated from App1.pdb TPI stream - type_index=0x2196d, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class GROWL_TIMER_memory_block
    {
    public:
        GROWL_TIMER_memory_block(const SP::GROWL_TIMER_memory_block *);
        GROWL_TIMER_memory_block();
        ~GROWL_TIMER_memory_block();
        float timer;  // 0x0
        float noActivityTimer;  // 0x4
        EA::AutoRefCount_SP__cSpatialObject_ mpProtectedObject;  // 0x8
        bool8 mbRespondingToCall;  // 0xc
        bool8 mbCallRespondAttacker;  // 0xd
        bool8 mbStayInPlace;  // 0xe
        nSPCreatureAnim::anim_handle_t * mFrustrationAnimHandle;  // 0x10
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(GROWL_TIMER_memory_block) == 0x14, "SP::GROWL_TIMER_memory_block size mismatch vs pre-release PDB");
}
