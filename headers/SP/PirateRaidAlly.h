#pragma once
namespace SP { class cPlanetRecord; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_; }
#include "SP/UniverseAction.h"
#include "EA/AutoRefCount_SP__cSPMission_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x23457, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class PirateRaidAlly : public SP::UniverseAction
    {
    public:
        virtual int Start(SP::cPlanetRecord *, eastl::vector_EA__AutoRefCount_SP__cSPMission__eastl__sp_vector_allocator_ *);
        PirateRaidAlly(const SP::PirateRaidAlly *);
        PirateRaidAlly();
        virtual ~PirateRaidAlly();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(PirateRaidAlly) == 0x4, "SP::PirateRaidAlly size mismatch vs pre-release PDB");
}
