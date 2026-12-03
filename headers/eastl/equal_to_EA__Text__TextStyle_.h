#pragma once
namespace EA { namespace Text { class TextStyle; }}
#include "eastl/binary_function_EA__Text__TextStyle_EA__Text__TextStyle_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ce25, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_EA__Text__TextStyle_ : public eastl::binary_function_EA__Text__TextStyle_EA__Text__TextStyle_bool_
    {
    public:
        bool8 operator()(const EA::Text::TextStyle *, const EA::Text::TextStyle *);
    };

    static_assert(sizeof(equal_to_EA__Text__TextStyle_) == 0x1, "eastl::equal_to_EA__Text__TextStyle_ size mismatch vs pre-release PDB");
}
