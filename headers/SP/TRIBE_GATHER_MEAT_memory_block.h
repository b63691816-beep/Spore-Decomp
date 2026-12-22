#pragma once
#include "SP/cGonzagoTimer.h"
#include "EA/AutoRefCount_SP__cEgg_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x20ebb, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
class cSPVector3;

namespace SP {
    class TRIBE_GATHER_MEAT_memory_block
    {
    public:
        enum __unnamed {
            kActivityNone = 0,
            kEquipTool = 1,
            kActivityEggHunt = 2,
            kWalkToKill = 3,
            kWalkingToKill = 4,
            kPackingEgg = 5,
            kPacking = 6,
            kPickupMeat = 7,
            kPackingMeatAppear = 8,
            kPickup = 9,
            kWalkToEgg = 10,
            kWalkingToEgg = 11,
            kBreakingEgg = 12,
            kWaitForEggPacking = 13,
            kReturnHome = 14,
            kCheckHome = 15,
            kDetachMeat = 16,
            kReturnToGatherPoint = 17,
        };
        unsigned int mState;  // 0x0
        float mEggFoodValue;  // 0x4
        EA::AutoRefCount_SP__cSPCreatureAnimal_ mpAnimal;  // 0x8
        EA::AutoRefCount_SP__cEgg_ mpEgg;  // 0xc
        SP::cGonzagoTimer mTimer;  // 0x10
        float mRecoverTime;  // 0x30
        cSPVector3 mGatherPoint;  // 0x34
        TRIBE_GATHER_MEAT_memory_block(const SP::TRIBE_GATHER_MEAT_memory_block *);
        TRIBE_GATHER_MEAT_memory_block();
        ~TRIBE_GATHER_MEAT_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(TRIBE_GATHER_MEAT_memory_block) == 0x40, "SP::TRIBE_GATHER_MEAT_memory_block size mismatch vs pre-release PDB");
}
