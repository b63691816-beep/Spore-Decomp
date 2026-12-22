#pragma once
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x380eb, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPColorRGB;

namespace eastl {
    class pair_cSPColorRGB_const__float_
    {
    public:
        const cSPColorRGB first;  // 0x0
        float second;  // 0xc
        pair_cSPColorRGB_const__float_(const eastl::pair_cSPColorRGB_const__float_ *);
        pair_cSPColorRGB_const__float_(const cSPColorRGB *, const float *);
        pair_cSPColorRGB_const__float_();
    };

    static_assert(sizeof(pair_cSPColorRGB_const__float_) == 0x10, "eastl::pair_cSPColorRGB_const__float_ size mismatch vs pre-release PDB");
}
