#pragma once
namespace SP { class UniverseAction; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x232b5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class UniverseEvent
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        UniverseEvent(const SP::UniverseEvent *);
        UniverseEvent();
        virtual ~UniverseEvent();
        virtual int TryCreateMission(SP::UniverseAction *, eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ *) = 0;
        virtual float GetEventFrequency(uint64) = 0;
        virtual unsigned int GetEventID() = 0;
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(UniverseEvent) == 0x4, "SP::UniverseEvent size mismatch vs pre-release PDB");
}
