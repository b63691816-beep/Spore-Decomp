#pragma once
#include "cSPUIPropertyLayout.h"
// Generated from App1.pdb TPI stream - type_index=0x13871, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_cSPUIPropertyLayout__cProperty_
    {
    public:
        unsigned int first;  // 0x0
        cSPUIPropertyLayout::cProperty second;  // 0x4
        pair_unsigned_int_cSPUIPropertyLayout__cProperty_(const eastl::pair_unsigned_int_cSPUIPropertyLayout__cProperty_ *);
        pair_unsigned_int_cSPUIPropertyLayout__cProperty_(const unsigned int *, const cSPUIPropertyLayout::cProperty *);
        pair_unsigned_int_cSPUIPropertyLayout__cProperty_();
        ~pair_unsigned_int_cSPUIPropertyLayout__cProperty_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_cSPUIPropertyLayout__cProperty_) == 0x20, "eastl::pair_unsigned_int_cSPUIPropertyLayout__cProperty_ size mismatch vs pre-release PDB");
}
