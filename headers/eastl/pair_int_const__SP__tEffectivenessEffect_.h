#pragma once
#include "SP/tEffectivenessEffect.h"
// Generated from App1.pdb TPI stream - type_index=0x13ccf, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tEffectivenessEffect;
}

namespace eastl {
    class pair_int_const__SP__tEffectivenessEffect_
    {
    public:
        const int first;  // 0x0
        SP::tEffectivenessEffect second;  // 0x4
        pair_int_const__SP__tEffectivenessEffect_(const eastl::pair_int_const__SP__tEffectivenessEffect_ *);
        pair_int_const__SP__tEffectivenessEffect_(const int *, const SP::tEffectivenessEffect *);
        pair_int_const__SP__tEffectivenessEffect_();
        ~pair_int_const__SP__tEffectivenessEffect_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_int_const__SP__tEffectivenessEffect_) == 0x28, "eastl::pair_int_const__SP__tEffectivenessEffect_ size mismatch vs pre-release PDB");
}
