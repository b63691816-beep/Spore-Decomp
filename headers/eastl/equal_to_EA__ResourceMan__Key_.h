#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "eastl/binary_function_EA__ResourceMan__Key_EA__ResourceMan__Key_bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x4271, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class equal_to_EA__ResourceMan__Key_ : public eastl::binary_function_EA__ResourceMan__Key_EA__ResourceMan__Key_bool_
    {
    public:
        bool8 operator()(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
    };

    static_assert(sizeof(equal_to_EA__ResourceMan__Key_) == 0x1, "eastl::equal_to_EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
