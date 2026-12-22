#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0xba0b, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__int_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        int second;  // 0xc
        pair_EA__ResourceMan__Key_const__int_(const EA::ResourceMan::Key *, const int *);
        pair_EA__ResourceMan__Key_const__int_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__int_) == 0x10, "eastl::pair_EA__ResourceMan__Key_const__int_ size mismatch vs pre-release PDB");
}
