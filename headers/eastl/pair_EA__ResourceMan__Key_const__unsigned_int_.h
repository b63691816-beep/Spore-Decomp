#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x15783, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__unsigned_int_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        unsigned int second;  // 0xc
        pair_EA__ResourceMan__Key_const__unsigned_int_(const EA::ResourceMan::Key *, const unsigned int *);
        pair_EA__ResourceMan__Key_const__unsigned_int_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__unsigned_int_) == 0x10, "eastl::pair_EA__ResourceMan__Key_const__unsigned_int_ size mismatch vs pre-release PDB");
}
