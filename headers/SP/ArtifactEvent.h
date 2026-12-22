#pragma once
namespace SP { class UniverseAction; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_; }
#include "SP/UniverseEvent.h"
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x23326, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class ArtifactEvent : public SP::UniverseEvent
    {
    public:
        ArtifactEvent(const SP::ArtifactEvent *);
        ArtifactEvent();
        virtual int TryCreateMission(SP::UniverseAction *, eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ *);
        virtual float GetEventFrequency(uint64);
        virtual unsigned int GetEventID();
        unsigned int mTimeSinceLastArtifact;  // 0x4
        virtual ~ArtifactEvent();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ArtifactEvent) == 0x8, "SP::ArtifactEvent size mismatch vs pre-release PDB");
}
