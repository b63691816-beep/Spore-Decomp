#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cSPCreatureBase.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cSPCreatureAnimal.h"
#include "cSPVector3.h"
namespace SP { class cSPCreatureAnimal; }
// Generated from App1.pdb TPI stream - type_index=0x21fe5, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    #include "SP/WARN_AVATAR_memory_block.h"
class WARN_AVATAR_memory_block
    {
    public:
        enum state {
            kStartled = 0,
            kLassie = 1,
        };
        SP::WARN_AVATAR_memory_block::state mState;  // 0x0
        nSPCreatureAnim::anim_handle_t * mStartleAnim;  // 0x4
        nSPCreatureAnim::anim_handle_t * mLassieAnim;  // 0x8
        cSPVector3 FindAnimTargetPosition(SP::cSPCreatureAnimal *);
    };


    static_assert(sizeof(WARN_AVATAR_memory_block) == 0xc, "SP::WARN_AVATAR_memory_block size mismatch vs pre-release PDB");
}
