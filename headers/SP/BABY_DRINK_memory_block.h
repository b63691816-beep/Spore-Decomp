#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
// Generated from App1.pdb TPI stream - type_index=0x221d0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class BABY_DRINK_memory_block
    {
    public:
        enum state {
            kApproaching = 0,
            kStartDrinking = 1,
            kDrinking = 2,
            kStopDrinking = 3,
            kSplashing = 4,
        };
        enum __unnamed {
            kANIM_BABY_SPLASH = 84989645,
            kANIM_BABY_SPLASH_GETHIT = 89904915,
            kANIM_BABY_SPLASH_JUMP = 89904923,
        };
        SP::BABY_DRINK_memory_block::state mState;  // 0x0
        float mTimer;  // 0x4
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x8
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpSplashTarget;  // 0xc
        BABY_DRINK_memory_block(const SP::BABY_DRINK_memory_block *);
        BABY_DRINK_memory_block();
        ~BABY_DRINK_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(BABY_DRINK_memory_block) == 0x10, "SP::BABY_DRINK_memory_block size mismatch vs pre-release PDB");
}
