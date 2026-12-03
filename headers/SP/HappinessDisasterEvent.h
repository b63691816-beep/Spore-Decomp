#pragma once
namespace SP { class UniverseAction; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_; }
#include "SP/UniverseEvent.h"
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x23342, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class HappinessDisasterEvent : public SP::UniverseEvent
    {
    public:
        HappinessDisasterEvent(const SP::HappinessDisasterEvent *);
        HappinessDisasterEvent();
        virtual int TryCreateMission(SP::UniverseAction *, eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ *);
        virtual float GetEventFrequency(uint64);
        virtual unsigned int GetEventID();
    private:
        float mTimeSinceLastEvent;  // 0x4
    public:
        virtual ~HappinessDisasterEvent();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(HappinessDisasterEvent) == 0x8, "SP::HappinessDisasterEvent size mismatch vs pre-release PDB");
}
