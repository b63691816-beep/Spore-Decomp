#pragma once
namespace EA { class AutoRefCount_SP__cMWModel_; }
#include "EA/AutoRefCount_SP__cMWModel_.h"
// Generated from App1.pdb TPI stream - type_index=0x1205b, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlanet;
}

namespace eastl {
    class pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel___
    {
    public:
        SP::cPlanet * first;  // 0x0
        EA::AutoRefCount_SP__cMWModel_ second;  // 0x4
        pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel___(const eastl::pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel___ *);
        pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel___(SP::cPlanet * *, const EA::AutoRefCount_SP__cMWModel_ *);
        pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel___();
        ~pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel___) == 0x8, "eastl::pair_SP__cPlanet___const_EA__AutoRefCount_SP__cMWModel___ size mismatch vs pre-release PDB");
}
