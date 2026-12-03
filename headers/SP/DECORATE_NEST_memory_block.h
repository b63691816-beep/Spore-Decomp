#pragma once
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x219bc, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class DECORATE_NEST_memory_block
    {
    public:
        enum InteractionState {
            kMoveToNest = 0,
            kPlaceItem = 1,
            kDone = 2,
            kFailed = 3,
        };
        unsigned int mState;  // 0x0
        bool8 mbDroppedItem;  // 0x4
        cSPVector3 mDesiredPos;  // 0x8
        EA::AutoRefCount_SP__cSpatialObject_ mpObject;  // 0x14
        bool8 mbUseMouthAnim;  // 0x18
        DECORATE_NEST_memory_block(const SP::DECORATE_NEST_memory_block *);
        DECORATE_NEST_memory_block();
        ~DECORATE_NEST_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DECORATE_NEST_memory_block) == 0x1c, "SP::DECORATE_NEST_memory_block size mismatch vs pre-release PDB");
}
