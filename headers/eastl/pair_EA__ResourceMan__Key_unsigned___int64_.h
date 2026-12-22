#pragma once
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x3a5b9, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_unsigned___int64_
    {
    public:
        EA::ResourceMan::Key first;  // 0x0
        uint64 second;  // 0x10
        pair_EA__ResourceMan__Key_unsigned___int64_(const eastl::pair_EA__ResourceMan__Key_unsigned___int64_ *);
        pair_EA__ResourceMan__Key_unsigned___int64_(const EA::ResourceMan::Key *, const uint64 *);
        pair_EA__ResourceMan__Key_unsigned___int64_();
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_unsigned___int64_) == 0x18, "eastl::pair_EA__ResourceMan__Key_unsigned___int64_ size mismatch vs pre-release PDB");
}
