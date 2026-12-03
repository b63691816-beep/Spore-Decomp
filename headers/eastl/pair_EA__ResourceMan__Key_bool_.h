#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x174f9, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_bool_
    {
    public:
        EA::ResourceMan::Key first;  // 0x0
        bool8 second;  // 0xc
        pair_EA__ResourceMan__Key_bool_(const EA::ResourceMan::Key *, const bool8 *);
        pair_EA__ResourceMan__Key_bool_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_bool_) == 0x10, "eastl::pair_EA__ResourceMan__Key_bool_ size mismatch vs pre-release PDB");
}
