#pragma once
#include "SP/eSpeciesBracket.h"
#include "SP/cSPUISpace_cGlowInfo.h"
// Generated from App1.pdb TPI stream - type_index=0x1c4a9, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_const__SP__cSPUISpace__cGlowInfo_
    {
    public:
        const unsigned int first;  // 0x0
        SP::cSPUISpace_cGlowInfo second;  // 0x4
        pair_unsigned_int_const__SP__cSPUISpace__cGlowInfo_(const unsigned int *, const SP::cSPUISpace_cGlowInfo *);
        pair_unsigned_int_const__SP__cSPUISpace__cGlowInfo_();
    };

    static_assert(sizeof(pair_unsigned_int_const__SP__cSPUISpace__cGlowInfo_) == 0xc, "eastl::pair_unsigned_int_const__SP__cSPUISpace__cGlowInfo_ size mismatch vs pre-release PDB");
}
