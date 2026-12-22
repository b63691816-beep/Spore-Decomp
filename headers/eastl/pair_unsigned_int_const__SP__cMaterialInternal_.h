#pragma once
#include "SP/cMaterialInternal.h"
// Generated from App1.pdb TPI stream - type_index=0x34287, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMaterialInternal;
}

namespace eastl {
    class pair_unsigned_int_const__SP__cMaterialInternal_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cMaterialInternal second;  // 0x4
        pair_unsigned_int_const__SP__cMaterialInternal_(const eastl::pair_unsigned_int_const__SP__cMaterialInternal_ *);
        pair_unsigned_int_const__SP__cMaterialInternal_(const unsigned int *, const SP::cMaterialInternal *);
        pair_unsigned_int_const__SP__cMaterialInternal_();
        ~pair_unsigned_int_const__SP__cMaterialInternal_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cMaterialInternal_) == 0x48, "eastl::pair_unsigned_int_const__SP__cMaterialInternal_ size mismatch vs pre-release PDB");
}
