#pragma once
namespace SP { class cPlanetRecord; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x232a5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class UniverseAction
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        UniverseAction(const SP::UniverseAction *);
        UniverseAction();
        virtual ~UniverseAction();
        virtual int Start(SP::cPlanetRecord *, eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ *) = 0;
        virtual unsigned int GetWeighting();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(UniverseAction) == 0x4, "SP::UniverseAction size mismatch vs pre-release PDB");
}
