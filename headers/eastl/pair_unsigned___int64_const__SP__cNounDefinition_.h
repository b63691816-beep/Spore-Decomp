#pragma once
#include "SP/cNounDefinition.h"
// Generated from App1.pdb TPI stream - type_index=0x8d11, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNounDefinition;
}

namespace eastl {
    class pair_unsigned___int64_const__SP__cNounDefinition_
    {
    public:
        const uint64 first;  // 0x0
        SP::cNounDefinition second;  // 0x8
        pair_unsigned___int64_const__SP__cNounDefinition_(const eastl::pair_unsigned___int64_const__SP__cNounDefinition_ *);
        pair_unsigned___int64_const__SP__cNounDefinition_(const uint64 *, const SP::cNounDefinition *);
        pair_unsigned___int64_const__SP__cNounDefinition_();
        ~pair_unsigned___int64_const__SP__cNounDefinition_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_unsigned___int64_const__SP__cNounDefinition_) == 0x18, "eastl::pair_unsigned___int64_const__SP__cNounDefinition_ size mismatch vs pre-release PDB");
}
