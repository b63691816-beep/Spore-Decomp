#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2205d, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class FLEE_memory_block
    {
    public:
        enum tState {
            kBackAway = 0,
            kDropAllItems = 1,
            kFleeing = 2,
            kStartDodging = 3,
            kDodging = 4,
            kWatching = 5,
            kStealthing = 6,
        };
        SP::FLEE_memory_block::tState mState;  // 0x0
        float evalTimer;  // 0x4
        float tiredTimer;  // 0x8
        float fleeTime;  // 0xc
        bool8 bFreakOut;  // 0x10
        bool8 bTired;  // 0x11
        unsigned int lastScaredAnimation;  // 0x14
        float jumpTimer;  // 0x18
        cSPVector3 treePos;  // 0x1c
        float treeRadius;  // 0x28
        FLEE_memory_block(const SP::FLEE_memory_block *);
        FLEE_memory_block();
    };

    static_assert(sizeof(FLEE_memory_block) == 0x2c, "SP::FLEE_memory_block size mismatch vs pre-release PDB");
}
