#pragma once
#include "SP/cDistributeLocations.h"
// Generated from App1.pdb TPI stream - type_index=0xdbd5, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTreeClumpTracker : public SP::cDistributeLocations
    {
    public:
        virtual bool8 HandleMessage(unsigned int, void *);
        cTreeClumpTracker(const SP::cTreeClumpTracker *);
        cTreeClumpTracker();
        virtual ~cTreeClumpTracker();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTreeClumpTracker) == 0x20, "SP::cTreeClumpTracker size mismatch vs pre-release PDB");
}
