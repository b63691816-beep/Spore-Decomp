#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "SP/cPosseSimulator.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x219a4, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class POSSE_IDLE_memory_block
    {
    public:
        bool8 mbAvatarWasMoving;  // 0x0
        SP::cPosseSimulator::cPosseSlot * pSlot;  // 0x4
        cSPVector3 lastAvatarPosition;  // 0x8
        nSPCreatureAnim::anim_handle_t * animHandle;  // 0x14
        POSSE_IDLE_memory_block(const SP::POSSE_IDLE_memory_block *);
        POSSE_IDLE_memory_block();
    };

    static_assert(sizeof(POSSE_IDLE_memory_block) == 0x18, "SP::POSSE_IDLE_memory_block size mismatch vs pre-release PDB");
}
