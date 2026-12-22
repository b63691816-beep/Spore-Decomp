#pragma once
#include "eastl/binary_function_cSPColorRGB_cSPColorRGB_bool_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x38066, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_cSPColorRGB_ : public eastl::binary_function_cSPColorRGB_cSPColorRGB_bool_
    {
    public:
        bool8 operator()(const cSPColorRGB *, const cSPColorRGB *);
    };

    static_assert(sizeof(less_cSPColorRGB_) == 0x1, "eastl::less_cSPColorRGB_ size mismatch vs pre-release PDB");
}
