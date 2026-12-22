#pragma once
#include "SP/cJobProfZone.h"
// Generated from App1.pdb TPI stream - type_index=0x42238, size=0xa8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cJobProfZone;
}

namespace eastl {
    class pair_void___const_SP__cJobProfZone_
    {
    public:
        void * first;  // 0x0
        SP::cJobProfZone second;  // 0x4
        pair_void___const_SP__cJobProfZone_(const eastl::pair_void___const_SP__cJobProfZone_ *);
        pair_void___const_SP__cJobProfZone_(void * *, const SP::cJobProfZone *);
        pair_void___const_SP__cJobProfZone_();
        ~pair_void___const_SP__cJobProfZone_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_void___const_SP__cJobProfZone_) == 0xa8, "eastl::pair_void___const_SP__cJobProfZone_ size mismatch vs pre-release PDB");
}
