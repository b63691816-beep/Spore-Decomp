#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cSPCreatureBase.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cSPCreatureAnimal.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
// Generated from App1.pdb TPI stream - type_index=0x21962, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureAnimal;
}

namespace SP {
    class LOCATING_CALL_RESPOND_memory_block
    {
    public:
        enum state {
            kEchoCallStart = 0,
            kEchoCallLoop = 1,
            kEchoCallStop = 2,
            kEnding = 3,
        };
        SP::LOCATING_CALL_RESPOND_memory_block::state mState;  // 0x0
        unsigned int mMouthBidx;  // 0x4
        float mCallStartTime;  // 0x8
        unsigned int mCallEffectID;  // 0xc
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mCallEffect;  // 0x10
        SP::cSPCreatureAnimal * pCaller;  // 0x14
        unsigned int modifierHandle;  // 0x18
        bool8 mbDisplayCallEffect;  // 0x1c
        float mExtendedResponseTime;  // 0x20
        LOCATING_CALL_RESPOND_memory_block(const SP::LOCATING_CALL_RESPOND_memory_block *);
        LOCATING_CALL_RESPOND_memory_block();
        ~LOCATING_CALL_RESPOND_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(LOCATING_CALL_RESPOND_memory_block) == 0x24, "SP::LOCATING_CALL_RESPOND_memory_block size mismatch vs pre-release PDB");
}
