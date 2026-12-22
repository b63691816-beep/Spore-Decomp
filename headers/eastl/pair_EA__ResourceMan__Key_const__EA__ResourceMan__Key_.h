#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0xdca3, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        EA::ResourceMan::Key second;  // 0xc
        pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key_(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
        pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key_) == 0x18, "eastl::pair_EA__ResourceMan__Key_const__EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
