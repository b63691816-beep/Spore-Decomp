#pragma once
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cVehicle; }
#include "EA/AutoRefCount_SP__cSPCreatureCitizen_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x21544, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAbandonedCitizenVisualizer
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual ~cAbandonedCitizenVisualizer();
        cAbandonedCitizenVisualizer(const SP::cAbandonedCitizenVisualizer *);
        cAbandonedCitizenVisualizer();
        void OnTick(uint64);
        void MakeCitizensAbandonVehicle(SP::cVehicle *);
        void EjectCitizens(int, int, unsigned int, cSPVector3, cSPVector3);
        void AbandonedCitizenNeedsRemoval(SP::cSPCreatureCitizen *);
        void RemoveMidAirEjectedCitizens();
        void Shutdown();
    private:
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureCitizen__eastl__sp_vector_allocator_ mEjectedCitizens;  // 0x4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAbandonedCitizenVisualizer) == 0x14, "SP::cAbandonedCitizenVisualizer size mismatch vs pre-release PDB");
}
