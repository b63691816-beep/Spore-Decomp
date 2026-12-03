#pragma once
namespace EA { class RectT_float_; }
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x2732c, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class pair_unsigned_int_const__EA__RectT_float___
    {
    public:
        const unsigned int first;  // 0x0
        EA::RectT_float_ second;  // 0x4
        pair_unsigned_int_const__EA__RectT_float___(const eastl::pair_unsigned_int_const__EA__RectT_float___ *);
        pair_unsigned_int_const__EA__RectT_float___(const unsigned int *, const EA::RectT_float_ *);
        pair_unsigned_int_const__EA__RectT_float___();
    };

    static_assert(sizeof(pair_unsigned_int_const__EA__RectT_float___) == 0x14, "eastl::pair_unsigned_int_const__EA__RectT_float___ size mismatch vs pre-release PDB");
}
