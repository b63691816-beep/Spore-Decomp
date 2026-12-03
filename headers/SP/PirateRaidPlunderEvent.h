#pragma once
namespace SP { class UniverseAction; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_; }
#include "SP/UniverseEvent.h"
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x232fc, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class PirateRaidPlunderEvent : public SP::UniverseEvent
    {
    public:
        PirateRaidPlunderEvent(const SP::PirateRaidPlunderEvent *);
        PirateRaidPlunderEvent();
        virtual int TryCreateMission(SP::UniverseAction *, eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ *);
        virtual float GetEventFrequency(uint64);
        virtual unsigned int GetEventID();
    private:
        uint64 mTimeSinceLastRaidInMSec;  // 0x8
    public:
        virtual ~PirateRaidPlunderEvent();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(PirateRaidPlunderEvent) == 0x10, "SP::PirateRaidPlunderEvent size mismatch vs pre-release PDB");
}
