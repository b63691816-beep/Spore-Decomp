#pragma once
#include "SP/cGroupData.h"
#include "cSPVector3.h"
namespace SP { class cGroupData; }
// Generated from App1.pdb TPI stream - type_index=0x219ac, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    #include "SP/FIND_STUFF_memory_block.h"
class FIND_STUFF_memory_block
    {
    public:
        enum __unnamed {
            kGroupData_Location = 0,
            kGroupData_MaxIndex = 1,
        };
        enum InteractionState {
            kMoving = 0,
            kMaxLeaderStates = 1,
            kFollowing = 2,
            kLookingAround = 3,
        };
        SP::FIND_STUFF_memory_block::InteractionState state;  // 0x0
        float timer;  // 0x4
        float stop_distance;  // 0x8
        const cSPVector3 * GetSearchPosition(SP::cGroupData *);
        void SetSearchPosition(SP::cGroupData *, const cSPVector3 *);
    };


    static_assert(sizeof(FIND_STUFF_memory_block) == 0xc, "SP::FIND_STUFF_memory_block size mismatch vs pre-release PDB");
}
