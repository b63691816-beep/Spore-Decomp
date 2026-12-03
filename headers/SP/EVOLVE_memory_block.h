#pragma once
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x218ee, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class EVOLVE_memory_block
    {
    public:
        enum __unnamed {
            kANIM_EVOLVE_COCOON = 57947674,
            kANIM_EVOLVE_COCOON_HOLD = 57947675,
            kANIM_EVOLVE_EMERGE = 57947676,
            kANIM_EVOLVE_POP = 57690350,
            kANIM_EVOLVE_HUH1 = 57690358,
            kANIM_EVOLVE_HUH2 = 57690359,
            kANIM_EVOLVE_HUH3 = 57690360,
        };
        enum InteractionState {
            kReturnToNest = 0,
            kCocoon = 1,
            kCocoonHold = 2,
            kCocoonEmerge = 3,
            kPop = 4,
            kHuh = 5,
        };
        SP::EVOLVE_memory_block::InteractionState mState;  // 0x0
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x4
        unsigned int mNextAnimation;  // 0x8
        float mCocoonTimer;  // 0xc
        float mFinalScale;  // 0x10
        cSPVector3 mEvolvePosition;  // 0x14
        EA::AutoRefCount_SP__cGameData_ mpCocoonCollision;  // 0x20
        EVOLVE_memory_block(const SP::EVOLVE_memory_block *);
        EVOLVE_memory_block();
        ~EVOLVE_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(EVOLVE_memory_block) == 0x24, "SP::EVOLVE_memory_block size mismatch vs pre-release PDB");
}
