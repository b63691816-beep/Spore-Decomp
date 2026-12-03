#pragma once
// Generated from App1.pdb TPI stream - type_index=0xd319, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPBehaviorTree {
    class behavior_memory_block
    {
    public:
        enum __unnamed {
            kBlockSizeBytes = 128,
            kBlockSizeDwords = 32,
        };
        unsigned int Data[32];  // 0x0  (was [128] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
    };

    static_assert(sizeof(behavior_memory_block) == 0x80, "nSPBehaviorTree::behavior_memory_block size mismatch vs pre-release PDB");
}
