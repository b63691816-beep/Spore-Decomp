#pragma once
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cGroupData.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x200a7, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCombatant;
}
namespace SP {
    class cGameData;
}
namespace SP {
    class cGroupData;
}
class cSPVector3;

namespace SP {
    class GENERIC_DBLOCK_memory_block
    {
    public:
        GENERIC_DBLOCK_memory_block(const SP::GENERIC_DBLOCK_memory_block *);
        GENERIC_DBLOCK_memory_block();
        ~GENERIC_DBLOCK_memory_block();
        SP::cGroupData * mpGroup;  // 0x0
        SP::cCombatant * mpTarget;  // 0x4
        SP::cGameData * mpOther;  // 0x8
        cSPVector3 mPosition;  // 0xc
        unsigned int mUserData1;  // 0x18
        unsigned int mUserData2;  // 0x1c
        unsigned int mUserData3;  // 0x20
        float mTimeout;  // 0x24
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(GENERIC_DBLOCK_memory_block) == 0x28, "SP::GENERIC_DBLOCK_memory_block size mismatch vs pre-release PDB");
}
