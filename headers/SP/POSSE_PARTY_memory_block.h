#pragma once
#include "SP/POSSE_PARTY_memory_block.h"
// Generated from App1.pdb TPI stream - type_index=0x21ff4, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class POSSE_PARTY_memory_block
    {
    public:
        enum state {
            kNoParty = 0,
            kParty1 = 1,
            kParty2 = 2,
            kParty3 = 3,
        };
        SP::POSSE_PARTY_memory_block::state mState;  // 0x0
        unsigned int mNumPokes;  // 0x4
    };

    static_assert(sizeof(POSSE_PARTY_memory_block) == 0x8, "SP::POSSE_PARTY_memory_block size mismatch vs pre-release PDB");
}
