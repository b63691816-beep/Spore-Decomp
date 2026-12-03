#pragma once
#include "EA/AutoRefCount_SP__cInteractionTarget_.h"
#include "EA/AutoRefCount_SP__cInteraction_.h"
// Generated from App1.pdb TPI stream - type_index=0x20c99, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class CALL_INTERACTION_memory_block
    {
    public:
        EA::AutoRefCount_SP__cInteraction_ mpInteraction;  // 0x0
        EA::AutoRefCount_SP__cInteractionTarget_ mpTarget;  // 0x4
        bool8 mbTickExit;  // 0x8
        uint64 mStimulusFlag;  // 0x10
        CALL_INTERACTION_memory_block(const SP::CALL_INTERACTION_memory_block *);
        CALL_INTERACTION_memory_block();
        ~CALL_INTERACTION_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CALL_INTERACTION_memory_block) == 0x18, "SP::CALL_INTERACTION_memory_block size mismatch vs pre-release PDB");
}
