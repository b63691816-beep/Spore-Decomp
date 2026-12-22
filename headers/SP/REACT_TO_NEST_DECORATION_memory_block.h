#pragma once
#include "EA/AutoRefCount_SP__cInteractiveOrnament_.h"
// Generated from App1.pdb TPI stream - type_index=0x2200e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class REACT_TO_NEST_DECORATION_memory_block
    {
    public:
        enum state {
            kFacing = 0,
            kAnimating = 1,
        };
        SP::REACT_TO_NEST_DECORATION_memory_block::state mState;  // 0x0
        EA::AutoRefCount_SP__cInteractiveOrnament_ mOrnament;  // 0x4
        REACT_TO_NEST_DECORATION_memory_block(const SP::REACT_TO_NEST_DECORATION_memory_block *);
        REACT_TO_NEST_DECORATION_memory_block();
        ~REACT_TO_NEST_DECORATION_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(REACT_TO_NEST_DECORATION_memory_block) == 0x8, "SP::REACT_TO_NEST_DECORATION_memory_block size mismatch vs pre-release PDB");
}
