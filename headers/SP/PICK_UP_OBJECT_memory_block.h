#pragma once
#include "EA/AutoRefCount_SP__cFruitPart_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
// Generated from App1.pdb TPI stream - type_index=0x218f9, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class PICK_UP_OBJECT_memory_block
    {
    public:
        enum InteractionState {
            kStart = 0,
            kPlayAnimation = 1,
            kFailInteraction = 2,
            kEnd = 3,
        };
        unsigned int mState;  // 0x0
        unsigned int mAnimId;  // 0x4
        unsigned int mQueuedAnimId;  // 0x8
        EA::AutoRefCount_SP__cSpatialObject_ mpInteractableObj;  // 0xc
        EA::AutoRefCount_SP__cFruitPart_ mpFruitPiece;  // 0x10
        bool8 mbUseMouthAnim;  // 0x14
        PICK_UP_OBJECT_memory_block(const SP::PICK_UP_OBJECT_memory_block *);
        PICK_UP_OBJECT_memory_block();
        ~PICK_UP_OBJECT_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(PICK_UP_OBJECT_memory_block) == 0x18, "SP::PICK_UP_OBJECT_memory_block size mismatch vs pre-release PDB");
}
