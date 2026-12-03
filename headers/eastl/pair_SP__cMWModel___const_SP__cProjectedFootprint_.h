#pragma once
#include "SP/cProjectedFootprint.h"
// Generated from App1.pdb TPI stream - type_index=0xdb83, size=0xc1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMWModel;
}
namespace SP {
    class cProjectedFootprint;
}

namespace eastl {
    class pair_SP__cMWModel___const_SP__cProjectedFootprint_
    {
    public:
        SP::cMWModel * first;  // 0x0
        SP::cProjectedFootprint second;  // 0x4
        pair_SP__cMWModel___const_SP__cProjectedFootprint_(const eastl::pair_SP__cMWModel___const_SP__cProjectedFootprint_ *);
        pair_SP__cMWModel___const_SP__cProjectedFootprint_(SP::cMWModel * *, const SP::cProjectedFootprint *);
        pair_SP__cMWModel___const_SP__cProjectedFootprint_();
        ~pair_SP__cMWModel___const_SP__cProjectedFootprint_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_SP__cMWModel___const_SP__cProjectedFootprint_) == 0xc1c, "eastl::pair_SP__cMWModel___const_SP__cProjectedFootprint_ size mismatch vs pre-release PDB");
}
