#pragma once
namespace SP { class UniverseAction; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_; }
#include "SP/UniverseEvent.h"
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x232d2, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class GrobWarAttackEvent : public SP::UniverseEvent
    {
    public:
        GrobWarAttackEvent(const SP::GrobWarAttackEvent *);
        GrobWarAttackEvent();
        bool8 Init();
        virtual int TryCreateMission(SP::UniverseAction *, eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ *);
        virtual float GetEventFrequency(uint64);
        virtual unsigned int GetEventID();
    private:
        unsigned int mTimeSinceLastRaidInMSec;  // 0x4
        float mFreqGrobExtremelyAware;  // 0x8
        float mFreqGrobVeryAware;  // 0xc
        float mFreqGrobAware;  // 0x10
        unsigned int mMinTimeBetweenAttacksMSec;  // 0x14
    public:
        virtual ~GrobWarAttackEvent();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(GrobWarAttackEvent) == 0x18, "SP::GrobWarAttackEvent size mismatch vs pre-release PDB");
}
