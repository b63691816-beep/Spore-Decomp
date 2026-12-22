#pragma once
#include "SP/WORSHIP_ARTIFACT_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x20f80, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class WORSHIP_ARTIFACT_memory_block
    {
    public:
        unsigned int mCinematicId;  // 0x0
        bool8 mbWorshipped;  // 0x4
    };

    static_assert(sizeof(WORSHIP_ARTIFACT_memory_block) == 0x8, "SP::WORSHIP_ARTIFACT_memory_block size mismatch vs pre-release PDB");
}
