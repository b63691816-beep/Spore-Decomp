#pragma once
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x21957, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class LOCATING_CALL_memory_block
    {
    public:
        enum state {
            kCallStart = 0,
            kCallLoop = 1,
            kCallStop = 2,
            kCallDone = 3,
            kEnding = 4,
        };
        SP::LOCATING_CALL_memory_block::state mState;  // 0x0
        unsigned int mMouthBidx;  // 0x4
        float mCallStartTime;  // 0x8
        float mCallDuration;  // 0xc
        float mLastLeaderCallTime;  // 0x10
        unsigned int mBodyEffectId;  // 0x14
        unsigned int modifierHandle;  // 0x18
        bool8 mbDisplayCallEffect;  // 0x1c
        int mMaxRespondingSameSpeciesCreatures;  // 0x20
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ mRespondingSameSpeciesCreatures;  // 0x24
        double mLastResponderStartTime;  // 0x38
        int mMaxRespondingAngryCreatures;  // 0x40
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ mRespondingAngryCreatures;  // 0x44
        int mMaxRespondingAfraidCreatures;  // 0x54
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ mRespondingAfraidCreatures;  // 0x58
        cSPVector3 mMigrationPointPos;  // 0x68
        LOCATING_CALL_memory_block(const SP::LOCATING_CALL_memory_block *);
        LOCATING_CALL_memory_block();
        ~LOCATING_CALL_memory_block();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(LOCATING_CALL_memory_block) == 0x78, "SP::LOCATING_CALL_memory_block size mismatch vs pre-release PDB");
}
