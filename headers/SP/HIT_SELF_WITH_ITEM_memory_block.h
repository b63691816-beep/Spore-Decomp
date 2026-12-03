#pragma once
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
// Generated from App1.pdb TPI stream - type_index=0x219d2, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class HIT_SELF_WITH_ITEM_memory_block
    {
    public:
        enum InteractionState {
            kStart = 0,
            kHitSelf = 1,
            kDone = 2,
            kFailed = 3,
        };
        unsigned int mState;  // 0x0
        EA::AutoRefCount_SP__cSpatialObject_ mpObject;  // 0x4
        HIT_SELF_WITH_ITEM_memory_block(const SP::HIT_SELF_WITH_ITEM_memory_block *);
        HIT_SELF_WITH_ITEM_memory_block();
        ~HIT_SELF_WITH_ITEM_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(HIT_SELF_WITH_ITEM_memory_block) == 0x8, "SP::HIT_SELF_WITH_ITEM_memory_block size mismatch vs pre-release PDB");
}
