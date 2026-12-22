#pragma once
// Generated from App1.pdb TPI stream - type_index=0x20edc, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class IDLE_VIGNETTE_memory_block
    {
    public:
        IDLE_VIGNETTE_memory_block();
        unsigned int mChatAreaIdx;  // 0x0
        unsigned int mInstanceID;  // 0x4
        float mTimer;  // 0x8
    };

    static_assert(sizeof(IDLE_VIGNETTE_memory_block) == 0xc, "SP::IDLE_VIGNETTE_memory_block size mismatch vs pre-release PDB");
}
