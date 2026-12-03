#pragma once
#include "eastl/binary_function_wchar_t_wchar_t_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x16bcd, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_wchar_t_ : public eastl::binary_function_wchar_t_wchar_t_bool_
    {
    public:
        bool8 operator()(const wchar_t *, const wchar_t *);
    };

    static_assert(sizeof(less_wchar_t_) == 0x1, "eastl::less_wchar_t_ size mismatch vs pre-release PDB");
}
