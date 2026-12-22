#pragma once
#include "SP/TRIBE_VIGNETTE_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x20f73, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class TRIBE_VIGNETTE_memory_block
    {
    public:
        float mTimer;  // 0x0
        bool8 mbStarted;  // 0x4
        unsigned int mVignetteInstanceId;  // 0x8
    };

    static_assert(sizeof(TRIBE_VIGNETTE_memory_block) == 0xc, "SP::TRIBE_VIGNETTE_memory_block size mismatch vs pre-release PDB");
}
