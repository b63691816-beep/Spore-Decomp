#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "eastl/binary_function_EA__ResourceMan__Key_const__EA__ResourceMan__Key_const__bool_.h"
// Generated from App1.pdb TPI stream - type_index=0x19cc7, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class less_EA__ResourceMan__Key_const__ : public eastl::binary_function_EA__ResourceMan__Key_const__EA__ResourceMan__Key_const__bool_
    {
    public:
        bool8 operator()(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
    };

    static_assert(sizeof(less_EA__ResourceMan__Key_const__) == 0x1, "eastl::less_EA__ResourceMan__Key_const__ size mismatch vs pre-release PDB");
}
