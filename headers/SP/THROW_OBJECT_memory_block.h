#pragma once
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
// Generated from App1.pdb TPI stream - type_index=0x2190f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class THROW_OBJECT_memory_block
    {
    public:
        enum InteractionState {
            kStart = 0,
            kThrowItem = 1,
            kWaitForEvent = 2,
        };
        SP::THROW_OBJECT_memory_block::InteractionState mState;  // 0x0
        bool8 mbAddedImpulse;  // 0x4
        EA::AutoRefCount_SP__cSpatialObject_ mThrowableObj;  // 0x8
        bool8 mbUseMouthAnim;  // 0xc
        THROW_OBJECT_memory_block(const SP::THROW_OBJECT_memory_block *);
        THROW_OBJECT_memory_block();
        ~THROW_OBJECT_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(THROW_OBJECT_memory_block) == 0x10, "SP::THROW_OBJECT_memory_block size mismatch vs pre-release PDB");
}
