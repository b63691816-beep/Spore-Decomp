#pragma once
#include "EA/ResourceMan/Key.h"
namespace eastl { class pair_unsigned___int64_EA__ResourceMan__Key_; }
#include "eastl/pair_unsigned___int64_EA__ResourceMan__Key_.h"
// Generated from App1.pdb TPI stream - type_index=0x3a58d, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_unsigned___int64_const__EA__ResourceMan__Key_
    {
    public:
        const uint64 first;  // 0x0
        EA::ResourceMan::Key second;  // 0x8
        pair_unsigned___int64_const__EA__ResourceMan__Key_(const eastl::pair_unsigned___int64_EA__ResourceMan__Key_ *);
        pair_unsigned___int64_const__EA__ResourceMan__Key_(const uint64 *, const EA::ResourceMan::Key *);
        pair_unsigned___int64_const__EA__ResourceMan__Key_();
    };

    static_assert(sizeof(pair_unsigned___int64_const__EA__ResourceMan__Key_) == 0x18, "eastl::pair_unsigned___int64_const__EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
