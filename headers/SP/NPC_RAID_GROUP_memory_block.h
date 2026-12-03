#pragma once
#include "SP/cActionCircle.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20e8c, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cActionCircle;
}
class cSPVector3;

namespace SP {
    class NPC_RAID_GROUP_memory_block
    {
    public:
        enum __unnamed {
            kMaxAgents = 15,
        };
        cSPVector3 mDestination;  // 0x0
        cSPVector3 mFacing;  // 0xc
        unsigned int mCounter;  // 0x18
        float mTimer;  // 0x1c
        bool8 mbSignal;  // 0x20
        SP::cActionCircle * mActionCircle;  // 0x24
        unsigned int mMusic;  // 0x28
        NPC_RAID_GROUP_memory_block(const SP::NPC_RAID_GROUP_memory_block *);
        NPC_RAID_GROUP_memory_block();
    };

    static_assert(sizeof(NPC_RAID_GROUP_memory_block) == 0x2c, "SP::NPC_RAID_GROUP_memory_block size mismatch vs pre-release PDB");
}
