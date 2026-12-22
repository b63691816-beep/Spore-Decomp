#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cSPCreatureBase.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cSPCreatureAnimal.h"
// Generated from App1.pdb TPI stream - type_index=0x22010, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureAnimal;
}
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    #include "SP/PLAY_FIGHT_memory_block.h"
class PLAY_FIGHT_memory_block
    {
    public:
        enum state {
            kWaitingForPartner = 0,
            kMoveToSpot = 1,
            kCharging = 2,
        };
        enum __unnamed {
            kANIM_PLAYFIGHT_01A = 87042091,
            kANIM_PLAYFIGHT_01B = 87042092,
            kANIM_PLAYFIGHT_02A = 87042093,
            kANIM_PLAYFIGHT_02B = 87042094,
        };
        SP::PLAY_FIGHT_memory_block::state mState;  // 0x0
        float mTimer;  // 0x4
        SP::cSPCreatureAnimal * mpPartner;  // 0x8
        nSPCreatureAnim::anim_handle_t * mAnimationHandlePrimary;  // 0xc
        nSPCreatureAnim::anim_handle_t * mAnimationHandlePartner;  // 0x10
    };


    static_assert(sizeof(PLAY_FIGHT_memory_block) == 0x14, "SP::PLAY_FIGHT_memory_block size mismatch vs pre-release PDB");
}
