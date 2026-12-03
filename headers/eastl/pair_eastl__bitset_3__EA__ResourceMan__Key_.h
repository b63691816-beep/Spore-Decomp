#pragma once
#include "EA/ResourceMan/Key.h"
namespace eastl { class bitset_3_; }
#include "eastl/bitset_3_.h"
// Generated from App1.pdb TPI stream - type_index=0x40161, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_eastl__bitset_3__EA__ResourceMan__Key_
    {
    public:
        eastl::bitset_3_ first;  // 0x0
        EA::ResourceMan::Key second;  // 0x4
        pair_eastl__bitset_3__EA__ResourceMan__Key_(const eastl::pair_eastl__bitset_3__EA__ResourceMan__Key_ *);
        pair_eastl__bitset_3__EA__ResourceMan__Key_(const eastl::bitset_3_ *, const EA::ResourceMan::Key *);
        pair_eastl__bitset_3__EA__ResourceMan__Key_();
    };

    static_assert(sizeof(pair_eastl__bitset_3__EA__ResourceMan__Key_) == 0x10, "eastl::pair_eastl__bitset_3__EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
