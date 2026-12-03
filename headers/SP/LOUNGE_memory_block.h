#pragma once
#include "EA/COM/ClassId.h"
#include "SP/cSPCreatureBase.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSPCreatureBase_cRangedAttack.h"
#include "SP/cGroupData.h"
#include "SP/cSPCreatureAnimal.h"
#include "cSPVector3.h"
namespace SP { class cGroupData; }
namespace SP { class cSPCreatureAnimal; }
// Generated from App1.pdb TPI stream - type_index=0x21995, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;
namespace nSPCreatureAnim {
    class anim_handle_t;
}

namespace SP {
    class LOUNGE_memory_block
    {
    public:
        enum state {
            kLook1 = 0,
            kLook2 = 1,
            kSpice = 2,
            kSocial = 3,
        };
        enum __unnamed {
            kGroupData_LoungeLocation = 0,
            kGroupData_LocationIndex = 3,
            kGroupData_LocationAreaRadius = 4,
            kGroupData_LocationAreaMinRadius = 5,
            kGroupData_MaxIndex = 6,
        };
        SP::LOUNGE_memory_block::state mState;  // 0x0
        cSPVector3 mMyPosition;  // 0x4
        nSPCreatureAnim::anim_handle_t * mAnimHandle;  // 0x10
        bool8 mbOnlyGuard;  // 0x14
        const cSPVector3 * GetLoungeLocation(SP::cGroupData *);
        void SetLoungeLocation(SP::cGroupData *, const cSPVector3 *);
        int GetLocationIndex(SP::cGroupData *);
        void SetLocationIndex(SP::cGroupData *, int);
        float GetLocationAreaRadius(SP::cGroupData *);
        void SetLocationAreaRadius(SP::cGroupData *, float);
        float GetLocationAreaMinRadius(SP::cGroupData *);
        void SetLocationAreaMinRadius(SP::cGroupData *, float);
        SP::cSPCreatureAnimal * FindAnotherAgent(SP::cGroupData *, SP::cSPCreatureAnimal *);
        bool8 JoinGroup(SP::cSPCreatureAnimal *, SP::cGroupData *);
        LOUNGE_memory_block(const SP::LOUNGE_memory_block *);
        LOUNGE_memory_block();
    };

    static_assert(sizeof(LOUNGE_memory_block) == 0x18, "SP::LOUNGE_memory_block size mismatch vs pre-release PDB");
}
