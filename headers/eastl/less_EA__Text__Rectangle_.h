#pragma once
namespace EA { namespace Text { class Rectangle; }}
#include "eastl/binary_function_EA__Text__Rectangle_EA__Text__Rectangle_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x51799, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_EA__Text__Rectangle_ : public eastl::binary_function_EA__Text__Rectangle_EA__Text__Rectangle_bool_
    {
    public:
        bool8 operator()(const EA::Text::Rectangle *, const EA::Text::Rectangle *);
    };

    static_assert(sizeof(less_EA__Text__Rectangle_) == 0x1, "eastl::less_EA__Text__Rectangle_ size mismatch vs pre-release PDB");
}
