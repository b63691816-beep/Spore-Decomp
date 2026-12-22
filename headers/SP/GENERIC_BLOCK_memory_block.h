#pragma once
#include "EA/AutoRefCount_SP__cCombatant_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_SP__cGroupData_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x213dd, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class GENERIC_BLOCK_memory_block
    {
    public:
        GENERIC_BLOCK_memory_block(const SP::GENERIC_BLOCK_memory_block *);
        GENERIC_BLOCK_memory_block();
        ~GENERIC_BLOCK_memory_block();
        EA::AutoRefCount_SP__cCombatant_ mpTarget;  // 0x0
        EA::AutoRefCount_SP__cGameData_ mpOther;  // 0x4
        EA::AutoRefCount_SP__cGroupData_ mpGroup;  // 0x8
        cSPVector3 mPosition;  // 0xc
        unsigned int mUserData1;  // 0x18
        unsigned int mUserData2;  // 0x1c
        unsigned int mUserData3;  // 0x20
        float mTimeout;  // 0x24
        float mTimer;  // 0x28
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(GENERIC_BLOCK_memory_block) == 0x2c, "SP::GENERIC_BLOCK_memory_block size mismatch vs pre-release PDB");
}
