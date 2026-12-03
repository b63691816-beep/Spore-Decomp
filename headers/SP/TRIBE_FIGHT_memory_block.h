#pragma once
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "EA/AutoRefCount_SP__cTribe_.h"
// Generated from App1.pdb TPI stream - type_index=0x220d1, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class TRIBE_FIGHT_memory_block
    {
    public:
        TRIBE_FIGHT_memory_block(const SP::TRIBE_FIGHT_memory_block *);
        TRIBE_FIGHT_memory_block();
        ~TRIBE_FIGHT_memory_block();
        unsigned int order;  // 0x0
        unsigned int slotIdx;  // 0x4
        float evalTimer;  // 0x8
        float moveTimer;  // 0xc
        float newTargetTimer;  // 0x10
        float noActivityTimer;  // 0x14
        bool8 bTargetKilled;  // 0x18
        bool8 bEngaged;  // 0x19
        nSPCreatureAnim::anim_handle_t * mReloadToolAnimHandle;  // 0x1c
        nSPCreatureAnim::anim_handle_t * mFrustrationAnimHandle;  // 0x20
        EA::AutoRefCount_SP__cTribe_ pEnemyTribe;  // 0x24
        EA::AutoRefCount_SP__cCombatant_ pOriginalTarget;  // 0x28
        bool8 bCityMember;  // 0x2c
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_FIGHT_memory_block) == 0x30, "SP::TRIBE_FIGHT_memory_block size mismatch vs pre-release PDB");
}
