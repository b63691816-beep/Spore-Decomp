#pragma once
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
// Generated from App1.pdb TPI stream - type_index=0x219c7, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class SIT_ITEM_ON_HEAD_memory_block
    {
    public:
        enum InteractionState {
            kStart = 0,
            kPlaceItem = 1,
            kDone = 2,
            kFailed = 3,
        };
        unsigned int mState;  // 0x0
        bool8 mbDetachedItem;  // 0x4
        EA::AutoRefCount_SP__cSpatialObject_ mpObject;  // 0x8
        SIT_ITEM_ON_HEAD_memory_block(const SP::SIT_ITEM_ON_HEAD_memory_block *);
        SIT_ITEM_ON_HEAD_memory_block();
        ~SIT_ITEM_ON_HEAD_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SIT_ITEM_ON_HEAD_memory_block) == 0xc, "SP::SIT_ITEM_ON_HEAD_memory_block size mismatch vs pre-release PDB");
}
