#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20e54, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class PLAY_ANIMATION_memory_block
    {
    public:
        enum tState {
            kStateInit = 0,
            kStateTurning = 1,
            kStatePlayAnim = 2,
            kStatePlaying = 3,
        };
        unsigned int animationID;  // 0x0
        unsigned int numLoops;  // 0x4
        cSPVector3 position;  // 0x8
        unsigned int state;  // 0x14
        PLAY_ANIMATION_memory_block(const SP::PLAY_ANIMATION_memory_block *);
        PLAY_ANIMATION_memory_block();
    };

    static_assert(sizeof(PLAY_ANIMATION_memory_block) == 0x18, "SP::PLAY_ANIMATION_memory_block size mismatch vs pre-release PDB");
}
